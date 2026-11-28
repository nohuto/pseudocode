/*
 * XREFs of ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180018B10
 * Callers:
 *     ?Uncloak@CCortanaExperienceManager@@UEAAJXZ @ 0x18001AB60 (-Uncloak@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x18001D550 (-Uncloak@CStartExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180257390 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ??$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x180018940 (--$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 *     ?OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019D00 (-OnViewUncloaking@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D640 (-OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D730 (-OnViewUncloaked@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18005F430 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Uncloak(CSingleViewShellExperience *this)
{
  __int64 (__fastcall *v2)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 (__fastcall *v6)(CStartExperienceManager *__hidden, struct CSingleViewShellExperience *); // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  const WCHAR *v12[3]; // [rsp+30h] [rbp-D8h] BYREF
  void **v13; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+68h] [rbp-A0h]
  int v16; // [rsp+80h] [rbp-88h]
  _BYTE v17[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-60h]
  void *Block; // [rsp+C0h] [rbp-48h]
  char v20; // [rsp+C8h] [rbp-40h]
  _BYTE v21[168]; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v22; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v12[1] = (const WCHAR *)-2LL;
  v12[0] = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  *(_QWORD *)v11 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  SingleViewExperienceTelemetry::Uncloak::Start<unsigned short const *,unsigned short const *>(
    (SingleViewExperienceTelemetry::Uncloak *)&v13,
    (const WCHAR **)v11,
    v12);
  if ( *((_DWORD *)this + 12) != 2 )
  {
    v4 = -2147024809;
    v8 = 2147942487LL;
    v9 = 1015LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)v8,
      v11[0]);
    goto LABEL_9;
  }
  v2 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 32LL);
  if ( v2 == CCortanaExperienceManager::OnViewUncloaking )
  {
    v3 = CCortanaExperienceManager::OnViewUncloaking(*((CCortanaExperienceManager **)this + 11), this);
  }
  else if ( v2 == CStartExperienceManager::OnViewUncloaking )
  {
    v3 = CStartExperienceManager::OnViewUncloaking(*((CStartExperienceManager **)this + 11), this);
  }
  else
  {
    v3 = v2(*((CCortanaExperienceManager **)this + 11), this);
  }
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 1016LL;
    goto LABEL_24;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), 0LL);
  v4 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 1017LL;
    goto LABEL_24;
  }
  v6 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, struct CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 40LL);
  if ( v6 == CStartExperienceManager::OnViewUncloaked )
    CStartExperienceManager::OnViewUncloaked(*((CStartExperienceManager **)this + 11), this);
  else
    v6(*((CStartExperienceManager **)this + 11), this);
  wil::ActivityBase<1,35184372088832,5>::Stop(&v13, 0LL);
  v4 = 0;
LABEL_9:
  v13 = &SingleViewExperienceTelemetry::Uncloak::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(&v13);
  if ( v22 )
  {
    if ( _InterlockedExchangeAdd(v22, 0xFFFFFFFF) == 1 )
    {
      v10 = v22;
      if ( v22 )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData(v22 + 2);
        operator delete((void *)v10);
      }
    }
    v22 = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v21);
  if ( v20 )
  {
    free_0(Block);
    v20 = 0;
  }
  Block = 0LL;
  if ( v16 == 1 )
  {
    v16 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v18, v17);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v4;
}
