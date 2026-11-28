/*
 * XREFs of SetThreadErrorMode @ 0x180055B60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadErrorMode(DWORD dwNewMode, LPDWORD lpOldMode)
{
  __int16 v3; // r8
  DWORD v4; // ebx
  char v5; // al
  ULONG v6; // ecx
  NTSTATUS v7; // eax
  NTSTATUS v9; // ecx
  ULONG OldMode; // [rsp+30h] [rbp+8h] BYREF

  v3 = dwNewMode;
  if ( (dwNewMode & 0xFFFF7FFC) != 0 )
  {
    v9 = -1073741811;
LABEL_20:
    BaseSetLastNTError(v9);
    return 0;
  }
  v4 = 0;
  v5 = dwNewMode;
  v6 = 0;
  if ( (v5 & 1) != 0 )
    v6 = 16;
  if ( (v3 & 2) != 0 )
    v6 |= 0x20u;
  if ( v3 < 0 )
    v6 |= 0x40u;
  v7 = RtlSetThreadErrorMode(v6, &OldMode);
  if ( v7 < 0 )
  {
    v9 = v7;
    goto LABEL_20;
  }
  if ( lpOldMode )
  {
    if ( (OldMode & 0x10) != 0 )
      v4 = 1;
    if ( (OldMode & 0x20) != 0 )
      v4 |= 2u;
    if ( (OldMode & 0x40) != 0 )
      v4 |= 0x8000u;
    *lpOldMode = v4;
  }
  return 1;
}
