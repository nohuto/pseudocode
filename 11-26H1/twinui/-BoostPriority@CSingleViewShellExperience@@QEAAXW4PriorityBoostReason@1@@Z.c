/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z @ 0x18021116C
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1802116B0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802126F0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180063158 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x180210034 (--$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHA.c)
 *     _lambda_f62b3a71585d8e99528b898d8f489509_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__) @ 0x180210BE0 (_lambda_f62b3a71585d8e99528b898d8f489509_--operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18021112C (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x180211360 (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  PTP_TIMER *v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  HSTRING v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp+18h] BYREF
  PCWSTR v18; // [rsp+68h] [rbp+20h] BYREF

  v16 = a2;
  if ( a2 )
  {
    if ( a2 == 1 && (*(_BYTE *)(a1 + 140) & 0x20) == 0 && !*(_BYTE *)(a1 + 148) )
    {
      *(_BYTE *)(a1 + 148) = 1;
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1);
      if ( v3 < 0 )
      {
        v4 = 1275LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v4,
          (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v3);
      }
    }
  }
  else
  {
    CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1);
    if ( !*(_BYTE *)(a1 + 149) )
    {
      v5 = *(_QWORD *)(a1 + 88);
      *(_BYTE *)(a1 + 149) = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, a1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C3,
          (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v6);
    }
    v3 = CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)a1);
    if ( v3 < 0 )
    {
      v4 = 1222LL;
      goto LABEL_12;
    }
    v7 = (PTP_TIMER *)(a1 + 152);
    pftDueTime = (_FILETIME)-300000000LL;
    if ( !*(_QWORD *)(a1 + 152) )
    {
      v8 = lambda_f62b3a71585d8e99528b898d8f489509_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
      ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v8, (PVOID)a1, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(a1 + 152),
        ThreadpoolTimer);
    }
    if ( *v7 )
      SetThreadpoolTimer(*v7, &pftDueTime, 0, 0);
  }
  v10 = *(HSTRING *)(a1 + 16);
  pftDueTime.dwLowDateTime = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v10, 0LL);
  v12 = *(HSTRING *)(a1 + 8);
  v17 = StringRawBuffer;
  v18 = WindowsGetStringRawBuffer(v12, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           &v18,
           &v17,
           &v16,
           (_BYTE *)(a1 + 149),
           (int *)&pftDueTime,
           (char *)(a1 + 148));
}
