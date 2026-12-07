/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_@@QEAA@$$QEAV0@@Z
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>,_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  volatile int *v6; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    _lambda_a0954c30a2483de78b0e4cd1ea84ebb1_::_lambda_a0954c30a2483de78b0e4cd1ea84ebb1_((__int64)(v5 + 2), a2);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::`vftable';
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v6);
    }
    *a1 = (__int64)v5;
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return a1;
}
