/*
 * XREFs of ?FinalizeWindowPlacement@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18025EEA4
 * Callers:
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262200 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$ExperienceManager_FinalizeWindowPlacement_Prefered@AEAW4Placement@Popups@UI@Windows@@@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAAXAEAW4Placement@Popups@UI@Windows@@@Z @ 0x18025C904 (--$ExperienceManager_FinalizeWindowPlacement_Prefered@AEAW4Placement@Popups@UI@Windows@@@Experie.c)
 *     ??$Start@$$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D674 (--$Start@$$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DD44 (--1ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?ValidateBoundary@CQuickConnectExperienceManager@@AEAAJW4Placement@Popups@UI@Windows@@HHAEBUtagRECT@@AEA_N@Z @ 0x180262550 (-ValidateBoundary@CQuickConnectExperienceManager@@AEAAJW4Placement@Popups@UI@Windows@@HHAEBUtagR.c)
 */

__int64 __fastcall CQuickConnectExperienceManager::FinalizeWindowPlacement(
        CQuickConnectExperienceManager *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagRECT *a4)
{
  unsigned int v7; // ebx
  int *v8; // rdi
  int v9; // r15d
  int v10; // r11d
  __int64 v11; // r8
  volatile signed __int32 *v12; // r10
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  unsigned int v15; // r9d
  __int64 v16; // r10
  _BYTE v18[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  volatile signed __int32 *v20[40]; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+188h] [rbp+80h] BYREF
  __m128i si128; // [rsp+18Ch] [rbp+84h]
  _BYTE pData[32]; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int *v24; // [rsp+1C0h] [rbp+B8h]
  __int64 v25; // [rsp+1C8h] [rbp+C0h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v19 = a2;
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::Start<>(
    (QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement *)v20,
    a2);
  v7 = 0;
  if ( !*((_BYTE *)this + 348) )
  {
    QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::ExperienceManager_FinalizeWindowPlacement_Prefered<enum Windows::UI::Popups::Placement &>((__int64)v20);
    v8 = &v21;
    v9 = *((_DWORD *)this + 80);
    v10 = 0;
    v11 = v19;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v21 = v9;
    v18[0] = 0;
    while ( 1 )
    {
      if ( !v10 || *v8 != v9 )
      {
        CQuickConnectExperienceManager::ValidateBoundary(this, (unsigned int)*v8, v11, a3, a4, v18);
        if ( v18[0] )
          break;
      }
      ++v10;
      ++v8;
      if ( (unsigned __int64)v10 >= 5 )
      {
        v7 = -2147467259;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2D8,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)0x80004005LL);
        goto LABEL_12;
      }
    }
    v12 = v20[6];
    *((_DWORD *)this + 80) = *(&v21 + v10);
    v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 5);
    if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x200000000000uLL) )
    {
      v19 = v15;
      v24 = &v19;
      v25 = 4LL;
      TlgWrite(v14, &unk_1806203D0, (LPCGUID)(v16 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
  }
LABEL_12:
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::~ExperienceManager_FinalizeWindowPlacement(v20);
  return v7;
}
