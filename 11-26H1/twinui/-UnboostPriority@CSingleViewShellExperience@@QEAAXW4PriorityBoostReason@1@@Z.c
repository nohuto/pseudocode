/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z @ 0x18003C768
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18003A588 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_002744b130190c758d475e5fb366b105___1_IInspectable___IInspectable___::Invoke @ 0x180211600 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_180211600.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1802116B0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x18003C884 (--$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180063158 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1800B97F8 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSingleViewShellExperience::UnboostPriority(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  HSTRING v6; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF
  PCWSTR v13; // [rsp+50h] [rbp+18h] BYREF
  PCWSTR v14; // [rsp+58h] [rbp+20h] BYREF

  v12 = a2;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( *(_BYTE *)(a1 + 148) )
      {
        *(_BYTE *)(a1 + 148) = 0;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL))(*(_QWORD *)(a1 + 88), a1);
        if ( v3 < 0 )
        {
          v4 = 1316LL;
LABEL_9:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v4,
            (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v3);
        }
      }
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      a1 + 152,
      0LL);
    CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
    if ( *(_BYTE *)(a1 + 149) )
    {
      v5 = *(_QWORD *)(a1 + 88);
      *(_BYTE *)(a1 + 149) = 0;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 128LL))(v5, a1);
      if ( v3 < 0 )
      {
        v4 = 1307LL;
        goto LABEL_9;
      }
    }
  }
  v6 = *(HSTRING *)(a1 + 16);
  v11 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = *(HSTRING *)(a1 + 8);
  v13 = StringRawBuffer;
  v14 = WindowsGetStringRawBuffer(v8, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           (unsigned int)&v14,
           (unsigned int)&v13,
           (unsigned int)&v12,
           (int)a1 + 149,
           (__int64)&v11,
           a1 + 148);
}
