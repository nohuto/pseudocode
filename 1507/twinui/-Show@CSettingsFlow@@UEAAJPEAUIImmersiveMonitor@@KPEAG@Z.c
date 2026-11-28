/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18045D3D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x1800F55B4 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5AF0 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$InvokeAsync@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEBAJAEBV_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@Z @ 0x18045CFF0 (--$InvokeAsync@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEBAJAEBV_lambda_5a.c)
 *     _lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_ @ 0x18045D0F4 (_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_--__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_.c)
 */

__int64 __fastcall CSettingsFlow::Show(CSettingsFlow *this, struct IImmersiveMonitor *a2, int a3, unsigned __int16 *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  volatile int *v10; // rdx
  HWND *v11; // rcx
  void *v13; // [rsp+20h] [rbp-40h] BYREF
  struct IImmersiveMonitor *v14; // [rsp+28h] [rbp-38h] BYREF
  char *v15; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-28h] BYREF
  struct IImmersiveMonitor *v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h]
  unsigned __int16 *v19; // [rsp+50h] [rbp-10h]
  LPSTREAM *v20; // [rsp+90h] [rbp+30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsFlow_Start);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_QWORD *)this + 3) || (v8 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)this - 64)), v8 >= 0) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((CSettingsFlowController **)&v13);
    v8 = CAgileObjectContainer::AutoQueryInterface(
           *((CAgileObjectContainer **)this + 6),
           &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
           &v13);
    if ( v8 >= 0 )
    {
      v9 = *((_QWORD *)this - 7);
      v20 = 0LL;
      v8 = CMarshaledInterface::Marshal((__int64 *)&v20, (__int64)&GUID_00000000_0000_0000_c000_000000000046, v9, 2);
      if ( v8 >= 0 )
      {
        v14 = a2;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
        v15 = (char *)this - 64;
        AgileGitPtr::AgileGitPtr((AgileGitPtr *)v16, (const struct AgileGitPtr *)&v20);
        v17 = a2;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
        v11 = (HWND *)*((_QWORD *)this + 3);
        v18 = a3;
        v19 = a4;
        v8 = UIThreadInvoker::InvokeAsync<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>(v11, (__int64)&v15);
        lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::__lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_((__int64)&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v20, v10);
    }
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((CSettingsFlowController **)&v13);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsFlow_Stop);
  return (unsigned int)v8;
}
