/*
 * XREFs of AVrfpSnapAlreadyLoadedDlls
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     AVrfpDllLoadNotificationInternal
 *     AVrfpIsVerifierProviderDll
 *     DbgPrint
 */

void AVrfpSnapAlreadyLoadedDlls()
{
  __int64 *v0; // rbx
  __int64 *v1; // r8
  __int64 v2; // rdi
  __int64 v3; // r8

  v0 = (__int64 *)qword_1801C88F0;
  while ( v0 != &qword_1801C88F0 )
  {
    v1 = v0;
    v2 = (__int64)v0;
    v0 = (__int64 *)*v0;
    if ( AVrfpIsVerifierProviderDll(v1[6]) )
    {
      if ( (AVrfpDebug & 1) != 0 )
      {
        DbgPrint("AVRF: skipped resnapping provider %ws ... \n", *(_QWORD *)(v3 + 96));
      }
    }
    else
    {
      if ( (AVrfpDebug & 1) != 0 )
      {
        DbgPrint("AVRF: resnapping %ws ... \n", *(_QWORD *)(v3 + 96));
      }
      AVrfpDllLoadNotificationInternal(v2);
    }
  }
}
