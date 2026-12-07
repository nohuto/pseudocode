/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     __security_check_cookie
 *     _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_
 *     _lambda_4b52c297514503922703149595c959d6_::_lambda_4b52c297514503922703149595c959d6_
 *     McGenEventWrite_EventWriteTransfer
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsFlow::Show(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int Interface; // ebx
  CAgileObjectContainer *Ptr; // rbx
  const struct _GUID *v8; // rdx
  HWND *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r8
  struct IImmersiveMonitor *v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v15[40]; // [rsp+40h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+68h] [rbp-18h] BYREF
  int v17; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 *v18; // [rsp+C8h] [rbp+48h] BYREF

  v18 = a4;
  v17 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsFlow_Start, a3, 1u, &v16);
  }
  AcquireSRWLockExclusive(this + 2);
  if ( this[3].Ptr || (Interface = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)&this[-11]), Interface >= 0) )
  {
    v16.Ptr = 0LL;
    Ptr = (CAgileObjectContainer *)this[6].Ptr;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    Interface = CAgileObjectContainer::AutoQueryInterface(Ptr, v8, (void **)&v16);
    if ( Interface >= 0 )
    {
      v14 = 0LL;
      Interface = CMarshaledInterface::Marshal(
                    &v14,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (struct IUnknown *)this[-9].Ptr,
                    2);
      if ( Interface >= 0 )
      {
        v13 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
        v9 = (HWND *)this[3].Ptr;
        v10 = lambda_4b52c297514503922703149595c959d6_::_lambda_4b52c297514503922703149595c959d6_(
                (__int64)v15,
                (__int64)&this[-11],
                &v14,
                &v13,
                &v17,
                &v18);
        Interface = UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(v9, v10);
        lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_((__int64)v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  ReleaseSRWLockExclusive(this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsFlow_Stop, v11, 1u, &v16);
  }
  return (unsigned int)Interface;
}
