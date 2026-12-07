/*
 * XREFs of AVrfpDllLoadNotificationInternal
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfpSnapAlreadyLoadedDlls
 * Callees:
 *     _wcsicmp
 *     AVrfpDetectVerifiedExports
 *     AVrfpSnapDllImports
 *     DbgPrint
 */

int __fastcall AVrfpDllLoadNotificationInternal(__int64 a1)
{
  __int64 *v2; // rbx
  _QWORD *v3; // r14
  unsigned int v4; // esi
  _QWORD *v5; // rdi

  if ( !AVrfpEnabled )
  {
    return 0;
  }
  v2 = (__int64 *)AVrfpVerifierProvidersList;
  while ( v2 != &AVrfpVerifierProvidersList )
  {
    v3 = (_QWORD *)v2[5];
    v4 = 0;
    v2 = (__int64 *)*v2;
    if ( *v3 )
    {
      do
      {
        v5 = &v3[4 * v4];
        if ( (v5[1] & 1) == 0 && !wcsicmp(*(const wchar_t **)(a1 + 96), (const wchar_t *)*v5) )
        {
          if ( (AVrfpDebug & 4) != 0 )
          {
            DbgPrint(
              "AVRF: pid 0x%X: found dll descriptor for `%ws' with verified exports \n",
              NtCurrentTeb()->ClientId.UniqueProcess,
              *(_QWORD *)(a1 + 96));
          }
          if ( AVrfpDetectVerifiedExports((__int64)&v3[4 * v4], a1) )
          {
            *((_DWORD *)v5 + 2) |= 1u;
          }
        }
        ++v4;
      }
      while ( v3[4 * v4] );
    }
  }
  return AVrfpSnapDllImports(a1);
}
