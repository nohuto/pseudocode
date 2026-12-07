/*
 * XREFs of ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     DisableImeForProcess
 *     NtUserDisableThreadIme
 * Callees:
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 */

void __fastcall UserDisableImeForProcess(struct tagPROCESSINFO *a1)
{
  int v1; // eax
  struct tagTHREADINFO *i; // rbx

  v1 = *((_DWORD *)a1 + 3);
  if ( (v1 & 0x800000) == 0 )
  {
    *((_DWORD *)a1 + 3) = v1 | 0x800000;
    for ( i = (struct tagTHREADINFO *)*((_QWORD *)a1 + 43); i; i = (struct tagTHREADINFO *)*((_QWORD *)i + 87) )
    {
      UserDisableImeForThread(i, 0);
    }
  }
}
