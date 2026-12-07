/*
 * XREFs of WdipSemCaptureState
 * Callers:
 *     WdipSemDisableContextProvider
 * Callees:
 *     WdipSemEnableDisableTrace
 */

__int64 __fastcall WdipSemCaptureState(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  unsigned __int16 v4; // di
  int v5; // ecx
  int v7; // ecx
  __int64 v9; // rdx
  unsigned __int8 v10; // al
  char v11; // si
  __int64 v12; // r9
  unsigned __int8 v13; // r8
  unsigned int v14; // edx

  v2 = 0;
  if ( !a2 )
  {
    if ( !a1 )
    {
      return (unsigned int)-1073741811;
    }
    v4 = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId);
    v5 = *(_DWORD *)(a1 + 32);
    if ( v5 )
    {
      v7 = v5 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          return v2;
        }
        return (unsigned int)WdipSemEnableDisableTrace(v4, (__int128 *)a1, 0, 0LL, 0, 2u);
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 40);
        if ( *(_BYTE *)(v9 + 69) )
        {
          v11 = 0;
        }
        else
        {
          v10 = *(_BYTE *)(v9 + 48);
          v11 = 1;
          v12 = *(_QWORD *)(v9 + 56);
          v13 = *(_BYTE *)(a1 + 18);
          v14 = *(_DWORD *)(v9 + 64);
          if ( v13 <= v10 )
          {
            v13 = v10;
          }
          v2 = WdipSemEnableDisableTrace(
                 v4,
                 (__int128 *)a1,
                 v13,
                 *(_QWORD *)(a1 + 24) | v12,
                 *(_DWORD *)(a1 + 36) | v14,
                 1u);
          if ( (v2 & 0x80000000) != 0 )
          {
            return v2;
          }
        }
        v2 = WdipSemEnableDisableTrace(v4, (__int128 *)a1, 0, 0LL, 0, 2u);
        if ( !v11 )
        {
          return v2;
        }
        return (unsigned int)WdipSemEnableDisableTrace(v4, (__int128 *)a1, 0, 0LL, 0, 0);
      }
    }
  }
  return v2;
}
