/*
 * XREFs of ??0CConnectedIdentityCallback@@QEAA@XZ @ 0x18010FEE0
 * Callers:
 *     ?CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z @ 0x18010FD3C (-CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CConnectedIdentityCallback *__fastcall CConnectedIdentityCallback::CConnectedIdentityCallback(
        CConnectedIdentityCallback *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CConnectedIdentityCallback *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_QWORD *)this = &CConnectedIdentityCallback::`vftable';
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
