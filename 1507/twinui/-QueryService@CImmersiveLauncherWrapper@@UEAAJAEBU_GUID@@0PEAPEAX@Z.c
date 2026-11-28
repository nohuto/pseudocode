/*
 * XREFs of ?QueryService@CImmersiveLauncherWrapper@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18028C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::QueryService(
        CAgileObjectContainer **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  void **v8; // [rsp+50h] [rbp-18h]

  v4 = (__int128)*a2;
  v8 = a4;
  v5 = (__int128)*a3;
  v7[0] = v4;
  v7[1] = v5;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 3,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_90efaf93a432ae73d9c7f40d0d4bb5f4_,IServiceProvider>,
           v7,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           3u);
}
