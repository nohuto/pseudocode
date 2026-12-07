/*
 * XREFs of AVrfpFindClosestThunkDuplicate
 * Callers:
 *     AVrfpChainDuplicateVerificationLayers
 * Callees:
 *     _stricmp
 *     _wcsicmp
 *     DbgPrint
 */

__int64 __fastcall AVrfpFindClosestThunkDuplicate(__int64 a1, const wchar_t *a2, const char *a3)
{
  __int64 *i; // rbx
  __int64 v6; // rdi
  unsigned int j; // r14d
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 k; // r15
  const char *v11; // rdx
  __int64 *v13; // [rsp+70h] [rbp+8h]

  for ( i = *(__int64 **)(a1 + 8); i != &AVrfpVerifierProvidersList; i = v13 )
  {
    v13 = (__int64 *)i[1];
    if ( (AVrfpDebug & 0x20) != 0 )
    {
      DbgPrint("AVRF: chain: searching in %ws\n", i[3]);
    }
    v6 = i[5];
    for ( j = 0; ; ++j )
    {
      v8 = 32LL * j;
      if ( !*(_QWORD *)(v8 + v6) )
      {
        break;
      }
      if ( (AVrfpDebug & 0x20) != 0 )
      {
        DbgPrint("AVRF: chain: dll: %ws\n");
      }
      if ( !wcsicmp(*(const wchar_t **)(v8 + v6), a2) )
      {
        v9 = *(_QWORD *)(v8 + v6 + 24);
        for ( k = 0LL; ; k = (unsigned int)(k + 1) )
        {
          v11 = *(const char **)(v9 + 24 * k);
          if ( !v11 )
          {
            break;
          }
          if ( (AVrfpDebug & 0x20) != 0 )
          {
            DbgPrint("AVRF: chain: thunk: %s == %s ?\n", v11, a3);
          }
          if ( !stricmp(*(const char **)(v9 + 24 * k), a3) )
          {
            if ( (AVrfpDebug & 0x20) != 0 )
            {
              DbgPrint("AVRF: Found duplicate for (%ws: %s) in %ws\n", a2, a3, *(_QWORD *)(v8 + v6));
            }
            return *(_QWORD *)(v9 + 24 * k + 16);
          }
        }
      }
    }
  }
  return 0LL;
}
