/*
 * XREFs of ApplyPathModalityToCdsRegistryStore
 * Callers:
 *     ApplyPathsModality
 * Callees:
 *     DrvUpdateDisplayDriverParameters
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall ApplyPathModalityToCdsRegistryStore(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rsi
  __int64 result; // rax
  unsigned int v5; // r15d
  __int64 v6; // rcx
  __int64 i; // rbx
  int updated; // ebp
  struct _devicemodeW *v9; // r14
  unsigned int j; // edx
  __int64 k; // rcx

  v3 = (char *)PALLOCMEM(0xDCuLL, 0x73726447u);
  if ( v3 )
  {
    v5 = 0;
    v6 = *(_QWORD *)(W32GetSessionState(v2) + 88);
    for ( i = *(_QWORD *)(v6 + 1184); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
      {
        v9 = (struct _devicemodeW *)v3;
        for ( j = 0; j < *(unsigned __int16 *)(a1 + 20); ++j )
        {
          v6 = 296LL * j;
          if ( *(_QWORD *)(v6 + a1 + 304)
            && !_bittest64((const signed __int64 *)(v6 + a1 + 56), 0x24u)
            && *(_DWORD *)(i + 240) == *(_DWORD *)(v6 + a1 + 72)
            && *(_DWORD *)(i + 244) == *(_DWORD *)(v6 + a1 + 76)
            && *(_DWORD *)(i + 248) == *(_DWORD *)(v6 + a1 + 80) )
          {
            v9 = *(struct _devicemodeW **)(v6 + a1 + 304);
            break;
          }
        }
        for ( k = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v6) + 88) + 1184LL); ; k = *(_QWORD *)(k + 128) )
        {
          if ( !k )
          {
            updated = -1073741811;
            goto LABEL_21;
          }
          if ( k == i )
          {
            break;
          }
        }
        updated = DrvUpdateDisplayDriverParameters(
                    (struct tagGRAPHICS_DEVICE *)k,
                    v9,
                    v9 == (struct _devicemodeW *)v3,
                    0);
        if ( updated >= 0 )
        {
          continue;
        }
LABEL_21:
        WdLogSingleEntry4(2LL, i, a1, (__int64)v9, v9 == (struct _devicemodeW *)v3);
        WdLogGlobalForLineNumber = 12349;
        v5 = updated;
      }
    }
    GreDeleteFastMutex(v3);
    return v5;
  }
  else
  {
    WdLogSingleEntry2(6LL, 220LL, a1);
    result = 3221225626LL;
    WdLogGlobalForLineNumber = 12312;
  }
  return result;
}
