/*
 * XREFs of AVrfpDllUnloadNotificationInternal
 * Callers:
 *     AVrfDllUnloadNotification
 * Callees:
 *     _wcsicmp
 *     AVrfpClearVerifiedExports
 *     DbgPrint
 */

__int64 __fastcall AVrfpDllUnloadNotificationInternal(__int64 a1)
{
  __int64 *v2; // rsi
  _QWORD *v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rdi

  if ( AVrfpEnabled )
  {
    v2 = (__int64 *)AVrfpVerifierProvidersList;
    while ( v2 != &AVrfpVerifierProvidersList )
    {
      v4 = (_QWORD *)v2[5];
      v5 = 0;
      v2 = (__int64 *)*v2;
      if ( *v4 )
      {
        do
        {
          v6 = 4LL * v5;
          if ( (v4[v6 + 1] & 1) != 0 && !wcsicmp(*(const wchar_t **)(a1 + 96), (const wchar_t *)v4[4 * v5]) )
          {
            if ( (AVrfpDebug & 4) != 0 )
            {
              DbgPrint(
                "AVRF: pid 0x%X: found dll descriptor for `%ws' with verified exports \n",
                NtCurrentTeb()->ClientId.UniqueProcess,
                *(_QWORD *)(a1 + 96));
            }
            if ( AVrfpClearVerifiedExports((_QWORD *)v4[v6 + 3], a1) )
            {
              LODWORD(v4[v6 + 1]) &= ~1u;
            }
          }
          ++v5;
        }
        while ( v4[4 * v5] );
      }
    }
  }
  return 0LL;
}
