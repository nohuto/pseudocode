/*
 * XREFs of ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800DFA2C
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@@012@AEAK@Z @ 0x1800DF12C (--$MakeAndInitialize@VVirtualDesktopAnimationSyncNotifications@@V1@AEAK@Details@WRL@Microsoft@@Y.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF8C0 (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopAnimationSyncNotifications_CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  int v4; // eax
  int CanCastTo; // esi
  const GUID *v6; // rcx
  const GUID *v7; // r9
  const GUID *v8; // rcx
  const struct _GUID *v9; // r9
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  VirtualDesktopAnimationSyncNotifications *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF
  VirtualDesktopAnimationSyncNotifications *v16; // [rsp+38h] [rbp+10h] BYREF

  v15 = a1;
  *a3 = 0LL;
  v16 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAnimationSyncNotifications,VirtualDesktopAnimationSyncNotifications,unsigned long &>(
         &v16,
         &v15);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    v11 = (unsigned int)v4;
    v12 = 149LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      (const char *)v11);
    goto LABEL_8;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5c757a3f_6157_41b3_a760_926c0b131916, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v16;
    *a3 = v16;
    (*(void (__fastcall **)(VirtualDesktopAnimationSyncNotifications *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v7) || InlineIsEqualGUID(v8, &GUID_0ddaf2d8_c38f_4638_95fc_fb9c6ddae52f) )
    {
      CanCastTo = 0;
      *a3 = v16;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_7;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  (VirtualDesktopAnimationSyncNotifications *)((char *)v16 + 8),
                  v9,
                  a3);
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( CanCastTo < 0 )
  {
    v11 = (unsigned int)CanCastTo;
    v12 = 150LL;
    goto LABEL_14;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&v16);
  return (unsigned int)CanCastTo;
}
