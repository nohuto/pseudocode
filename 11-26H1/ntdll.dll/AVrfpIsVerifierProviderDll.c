/*
 * XREFs of AVrfpIsVerifierProviderDll
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfDllUnloadNotification
 *     AVrfpSnapAlreadyLoadedDlls
 * Callees:
 *     <none>
 */

char __fastcall AVrfpIsVerifierProviderDll(__int64 a1)
{
  __int64 *i; // rax
  __int64 v2; // rdx

  for ( i = (__int64 *)AVrfpVerifierProvidersList; i != &AVrfpVerifierProvidersList; i = (__int64 *)*i )
  {
    v2 = i[4];
    if ( v2 && *(_QWORD *)(v2 + 48) == a1 )
    {
      return 1;
    }
  }
  return 0;
}
