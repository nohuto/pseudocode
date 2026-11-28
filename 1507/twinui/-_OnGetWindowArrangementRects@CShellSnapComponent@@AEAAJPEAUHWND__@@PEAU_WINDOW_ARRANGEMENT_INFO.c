/*
 * XREFs of ?_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049C414
 * Callers:
 *     ?_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18049CCA8 (-_OnShellWindowManagementCallout@CShellSnapComponent@@AEAA_JPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x18049AF38 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ @ 0x18049AF68 (--1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ @ 0x18049AF94 (--1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x18049B76C (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 *     ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ @ 0x18049BCF0 (-StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ @ 0x18049BDB4 (-StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z @ 0x18049C320 (-_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1804A0D80 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1804A12EC (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804A19C4 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1804A1A74 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1804A1D28 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x1804A2568 (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A31D4 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CShellSnapComponent::_OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        HWND a2,
        struct _WINDOW_ARRANGEMENT_INFO *a3)
{
  struct CSnapComponentTelemetry *v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  bool v12; // zf
  bool v13; // r15
  unsigned int v14; // esi
  __int64 v15; // r9
  __int64 v16; // rdx
  struct CSnapComponentTelemetry *v17; // rax
  __int64 v18; // rdi
  RECT *v19; // rcx
  int v20; // eax
  struct IImmersiveSettingsCache *v21; // rdx
  const struct _GUID *v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdi
  int RectForRegion; // eax
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // rdx
  __int64 *v31; // rcx
  unsigned __int64 j; // rdi
  __int64 *v33; // rcx
  unsigned __int64 i; // rbx
  RECT *v35; // rax
  __int64 v36; // rdi
  void *v38; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v39; // [rsp+48h] [rbp-B8h] BYREF
  struct IApplicationView *v40; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h]
  __int64 v44; // [rsp+70h] [rbp-90h]
  LPRECT lprcDst; // [rsp+78h] [rbp-88h]
  LPRECT v46; // [rsp+80h] [rbp-80h]
  RECT rcSrc; // [rsp+90h] [rbp-70h] BYREF
  tagRECT v48; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v50[2]; // [rsp+C0h] [rbp-40h] BYREF
  RECT v51; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v52[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v53; // [rsp+E4h] [rbp-1Ch] BYREF
  char v54; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v55[4]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v56; // [rsp+118h] [rbp+18h]
  __int128 v57; // [rsp+128h] [rbp+28h]
  volatile signed __int32 *v58[40]; // [rsp+140h] [rbp+40h] BYREF
  volatile signed __int32 *v59[40]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  lprcDst = (LPRECT)((char *)a3 + 20);
  SetRectEmpty((LPRECT)((char *)a3 + 20));
  v46 = (LPRECT)((char *)a3 + 36);
  SetRectEmpty((LPRECT)((char *)a3 + 36));
  v6 = CSnapComponentTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v59,
    *((_QWORD *)v6 + 1),
    (__int64)"WindowArrangementMouseProcessingCritical");
  v59[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)v59);
  v7 = *((_QWORD *)this + 14);
  v39 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  v8 = (*(__int64 (__fastcall **)(__int64, struct _WINDOW_ARRANGEMENT_INFO *, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 96LL))(
         v7,
         a3,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v39);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 346LL;
LABEL_9:
    v15 = (unsigned int)v8;
    goto LABEL_10;
  }
  v50[0] = 0LL;
  v50[1] = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)v39 + 88LL))(v39, v50);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 349LL;
    goto LABEL_9;
  }
  v12 = ((*((_DWORD *)a3 + 4) - 4) & 0xFFFFFFFB) == 0;
  v38 = *(void **)a3;
  v13 = v12;
  LOBYTE(v11) = v12;
  v14 = SnapLayoutHelpers::DetermineSnapRegionFromPoint(&v38, v39, v11);
  if ( v14 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v52);
    v8 = SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v14, v16, v39, v52);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 357LL;
      goto LABEL_9;
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v59, 0);
    v17 = CSnapComponentTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v58,
      *((_QWORD *)v17 + 1),
      (__int64)"WindowArrangementMouseProcessingRelaxed");
    v58[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::`vftable';
    CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed *)v58);
    SnapLayoutHelpers::DetermineDefaultSnapRegionRect(&rcSrc, v14, v50);
    v18 = *((_QWORD *)this + 15);
    v19 = (RECT *)&v53;
    if ( !v13 )
      v19 = (RECT *)&v54;
    v40 = 0LL;
    v51 = *v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v20 = (*(__int64 (__fastcall **)(__int64, HWND, struct IApplicationView **))(*(_QWORD *)v18 + 48LL))(v18, a2, &v40);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x171,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v20);
LABEL_46:
      CopyRect(lprcDst, &rcSrc);
      CopyRect(v46, &v51);
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v58, 0);
      v9 = 0;
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::~WindowArrangementMouseProcessingRelaxed(v58);
      goto LABEL_48;
    }
    if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(*((SnapLayoutHelpers **)this + 20), v21) )
    {
LABEL_45:
      v35 = (RECT *)SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(&v48, v40, &rcSrc);
      v36 = *((_QWORD *)this + 22);
      rcSrc = *v35;
      (*(void (__fastcall **)(__int64, struct IApplicationView *, _QWORD))(*(_QWORD *)v36 + 24LL))(
        v36,
        v40,
        2 - (unsigned int)v13);
      goto LABEL_46;
    }
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v23 = CSnappedWindow::s_CreateInstance(v39, v40, v22, &v38);
    if ( v23 < 0 )
    {
      v24 = 374LL;
LABEL_18:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v23);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      goto LABEL_45;
    }
    v23 = CShellSnapComponent::_EnsureWindowModel(this, v40);
    if ( v23 < 0 )
    {
      v24 = 375LL;
      goto LABEL_18;
    }
    v25 = *((_QWORD *)this + 16);
    pv = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    RectForRegion = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, LPVOID *))(*(_QWORD *)v25 + 24LL))(
                      v25,
                      v39,
                      &pv);
    if ( RectForRegion >= 0 )
    {
      v28 = (*((unsigned __int8 *)a3 + 8) >> 1) & 1;
      rc = 0LL;
      v48 = 0LL;
      if ( v13 )
        v28 |= 2u;
      v56 = 0LL;
      v57 = 0LL;
      RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                        v14,
                        (int)v38,
                        v28,
                        (int)v39,
                        (__int64)&pv,
                        &rc,
                        &v48,
                        (__int64)v55);
      if ( RectForRegion >= 0 )
      {
        v29 = CSnapComponentTelemetry::SendSnapFillTypeEvent(v55, v14, (__int64 *)v38);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x18D,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v29);
        if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) )
        {
          v30 = 399LL;
        }
        else
        {
          if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v48) )
          {
            rcSrc = rc;
            v51 = v48;
LABEL_40:
            v33 = (__int64 *)pv;
            if ( pv )
            {
              for ( i = 0LL; i < v42; ++i )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33[i]);
                v33 = (__int64 *)pv;
              }
              CoTaskMemFree(v33);
            }
            goto LABEL_44;
          }
          v30 = 400LL;
        }
        v9 = -2147418113;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v30,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)0x8000FFFFLL);
        v31 = (__int64 *)pv;
        if ( pv )
        {
          for ( j = 0LL; j < v42; ++j )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31[j]);
            v31 = (__int64 *)pv;
          }
          CoTaskMemFree(v31);
          pv = 0LL;
        }
        v42 = 0LL;
        v44 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        goto LABEL_47;
      }
      v27 = 394LL;
    }
    else
    {
      v27 = 378LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)RectForRegion);
    goto LABEL_40;
  }
  v9 = -2147418113;
  v10 = 354LL;
  v15 = 2147549183LL;
LABEL_10:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)v15);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::~WindowArrangementMouseProcessingCritical(v59);
  return v9;
}
