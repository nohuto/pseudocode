/*
 * XREFs of ?xxxEnableWindowGDIScaledDpiMessageX@@YA_NPEAUtagWND@@H@Z
 * Callers:
 *     NtUserEnableWindowGDIScaledDpiMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall xxxEnableWindowGDIScaledDpiMessageX(struct tagWND *a1, int a2)
{
  char v4; // bl
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax

  v4 = 0;
  if ( PtiCurrent()
    && *((_QWORD *)PtiCurrent() + 61)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
    && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0x4000000F) == 0x40000000 )
  {
    v4 = 1;
    v5 = *((_DWORD *)a1 + 95);
    v6 = v5 | 0x100000;
    v7 = v5 & 0xFFEFFFFF;
    if ( !a2 )
    {
      v6 = v7;
    }
    *((_DWORD *)a1 + 95) = v6;
  }
  return v4;
}
