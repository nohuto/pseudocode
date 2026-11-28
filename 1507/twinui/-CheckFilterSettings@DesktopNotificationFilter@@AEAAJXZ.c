/*
 * XREFs of ?CheckFilterSettings@DesktopNotificationFilter@@AEAAJXZ @ 0x1800B8C74
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1800B8FD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@.c)
 *     ?RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ @ 0x1800BFBD8 (-RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DesktopNotificationFilter::CheckFilterSettings(DesktopNotificationFilter *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  char v10; // [rsp+50h] [rbp+30h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 16, (__int64)&v10);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  v2 = SHCreateLocalServer(
         &GUID_d18705be_fc2f_44c8_aeff_1cd49aea8fc1,
         1LL,
         &GUID_4a21fac3_37ad_45f0_ad17_bc4a303042d8,
         &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 69LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_5;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 32LL))(v9, 1LL, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 74LL;
    goto LABEL_9;
  }
  v4 = v9;
  *((_BYTE *)this + 88) = v8 == 1;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v4 + 32LL))(v4, 2LL, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 80LL;
    goto LABEL_9;
  }
  v3 = 0;
  *((_BYTE *)this + 89) = v8 == 1;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
  return v3;
}
