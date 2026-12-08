/*
 * XREFs of WindowHasShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     NtUserSetLayeredWindowAttributes
 * Callees:
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 */

__int64 __fastcall WindowHasShadow(struct tagWND *a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx

  v1 = *((_QWORD *)a1 + 5);
  v2 = 0;
  if ( (*(_BYTE *)(v1 + 31) & 0x10) != 0 )
  {
    return FindShadow(a1, v1) != 0LL;
  }
  return v2;
}
