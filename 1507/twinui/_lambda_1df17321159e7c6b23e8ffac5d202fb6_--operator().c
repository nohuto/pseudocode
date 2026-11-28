/*
 * XREFs of _lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator() @ 0x18004DBA8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18004DB00 (-Run@-$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180069C60 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006A598 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18006BEDC (-ContinueOnCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18006D614 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800B5560 (-OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator()(__int64 a1)
{
  __int64 v2; // r14
  int v3; // ebx
  volatile int *v4; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  CStartExperienceManager **v8; // rdi
  int (*v9)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *, int); // rbp
  int v11; // eax
  _BYTE v12[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  CActionCenterExperienceManager *v14; // [rsp+A0h] [rbp+8h] BYREF

  v2 = a1 + 32;
  wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread(a1 + 32, v12);
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x130,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v3,
      -2);
    goto LABEL_12;
  }
  ExperienceManagerUtils::AsStrong<IInspectable>((struct IInspectable **)&v14);
  if ( v14 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
    v6 = StringRawBuffer;
    v7 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v7 + 152)
      || (v11 = CSingleViewShellExperience::LaunchCore(
                  (CSingleViewShellExperience *)v7,
                  (const struct Microsoft::WRL::Wrappers::HString *)(v7 + 152),
                  StringRawBuffer),
          v3 = v11,
          v11 == -2144927148)
      || v11 == -2147009295 )
    {
      v3 = CSingleViewShellExperience::LaunchCore(
             *(CSingleViewShellExperience **)(a1 + 8),
             (const struct Microsoft::WRL::Wrappers::HString *)(*(_QWORD *)(a1 + 8) + 8LL),
             v6);
    }
    v8 = *(CStartExperienceManager ***)(a1 + 8);
    v9 = *(int (**)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *, int))(*(_QWORD *)v8[11]
                                                                                                  + 104LL);
    if ( v9 == CStartExperienceManager::OnApplicationActivatedForLaunch )
    {
      CStartExperienceManager::OnApplicationActivatedForLaunch(v8[11], (struct CSingleViewShellExperience *)v8, v3);
    }
    else if ( v9 == CCortanaExperienceManager::OnApplicationActivatedForLaunch )
    {
      CCortanaExperienceManager::OnApplicationActivatedForLaunch(v8[11], (struct CSingleViewShellExperience *)v8, v3);
    }
    else
    {
      ((void (__fastcall *)(CStartExperienceManager *, CStartExperienceManager **, _QWORD))v9)(
        v8[11],
        v8,
        (unsigned int)v3);
    }
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14B,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v3,
        -2);
      goto LABEL_11;
    }
    wil::ActivityBase<1,35184372088832,5>::Stop(v2, 0LL);
  }
  v3 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14, v4);
LABEL_12:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
  return (unsigned int)v3;
}
