/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180137720
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800E8DF4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1802795C0 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x1800E84EC (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800E8598 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E899C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E8CB4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ @ 0x180137B08 (-GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z @ 0x1804FE0C0 (--$Callback@U-$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspecta.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x18050170C (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z @ 0x1805024CC (-SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInfor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v8; // r12d
  HRGN RectRgnIndirect; // rax
  HRGN v10; // rsi
  HRGN v11; // rcx
  struct tagRECT *v12; // rsi
  bool v13; // r14
  struct IDisplayInformationStaticsInterop *DisplayInfo; // rax
  __int64 v15; // rdi
  char v16; // r15
  int v17; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rdi
  unsigned __int16 *v19; // rax
  int v20; // ecx
  int v21; // edx
  int v22; // xmm0_4
  int i; // edi
  __int64 v24; // rsi
  wchar_t *v25; // rax
  wchar_t *v26; // rax
  wchar_t *v27; // rdi
  int inserted; // eax
  int v29; // xmm0_4
  __int64 v31; // [rsp+30h] [rbp-41h] BYREF
  HMONITOR v32; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-31h]
  int v34; // [rsp+48h] [rbp-29h] BYREF
  struct Windows::Graphics::Display::IDisplayInformation5 *v35; // [rsp+50h] [rbp-21h] BYREF
  __int64 v36; // [rsp+58h] [rbp-19h] BYREF
  __int64 v37; // [rsp+60h] [rbp-11h] BYREF
  wchar_t *v38; // [rsp+68h] [rbp-9h] BYREF
  EventRegistrationToken v39; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v33 = a4;
  v32 = a2;
  v8 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v10 = RectRgnIndirect;
  v11 = (HRGN)*((_QWORD *)a1 + 2);
  if ( v11 )
  {
    CombineRgn(v11, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v10);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( a3->right - a3->left >= a3->bottom - a3->top )
    ++*((_DWORD *)a1 + 11);
  else
    ++*((_DWORD *)a1 + 12);
  if ( *((_BYTE *)a1 + 24) )
  {
    v12 = (struct tagRECT *)((char *)a1 + 28);
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *v12 = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - v12->left != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  v13 = 0;
  LOBYTE(v31) = 0;
  v34 = 0;
  v35 = 0LL;
  v39.value = 0LL;
  DisplayInfo = CMultimonWallpaperState::GetDisplayInfo(*(CMultimonWallpaperState **)a1);
  if ( DisplayInfo )
  {
    v38 = 0LL;
    if ( (*(int (__fastcall **)(struct IDisplayInformationStaticsInterop *, HMONITOR, GUID *, wchar_t **))(*(_QWORD *)DisplayInfo + 56LL))(
           DisplayInfo,
           a2,
           &GUID_bed112ae_adc3_4dc9_ae65_851f4d7d4799,
           &v38) >= 0
      && (**(int (__fastcall ***)(wchar_t *, GUID *, struct Windows::Graphics::Display::IDisplayInformation5 **))v38)(
           v38,
           &GUID_3a5442dc_2cde_4a8d_80d1_21dc5adcc1aa,
           &v35) >= 0 )
    {
      v37 = 0LL;
      if ( (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64 *))(*(_QWORD *)v35 + 48LL))(
             v35,
             &v37) >= 0 )
      {
        LODWORD(v36) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 48LL))(v37, &v36) >= 0 )
          v13 = (_DWORD)v36 == 2;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 88LL))(v37, &v34);
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) )
      {
        if ( v13 )
        {
          v36 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
          Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_>(
            &v31,
            &v36);
          v15 = v31;
          LODWORD(v31) = (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64, EventRegistrationToken *))(*(_QWORD *)v35 + 56LL))(
                           v35,
                           v31,
                           &v39) >= 0;
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
  }
  v16 = 0;
  v17 = 0;
  while ( v17 < *((_DWORD *)a1 + 2) )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(**(HDPA **)a1, v17);
    v19 = v33;
    do
    {
      v20 = *(unsigned __int16 *)((char *)v19
                                + (CMultimonWallpaperState::CMultimonWallpaperEntry *)((char *)Ptr + 1196)
                                - (CMultimonWallpaperState::CMultimonWallpaperEntry *)v33);
      v21 = *v19 - v20;
      if ( v21 )
        break;
      ++v19;
    }
    while ( v20 );
    if ( !v21 )
    {
      v16 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(Ptr, v32);
      *((_DWORD *)Ptr + 686) = a5;
      v22 = v34;
      *((_BYTE *)Ptr + 2748) = v13;
      *((_DWORD *)Ptr + 688) = v22;
      if ( (_BYTE)v31 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(Ptr, v35, v39);
        goto LABEL_48;
      }
    }
    ++v17;
    if ( v16 )
      goto LABEL_48;
  }
  for ( i = 0; (unsigned int)i < 0x100; ++i )
  {
    v24 = i;
    if ( !*(_BYTE *)(*(_QWORD *)a1 + i + 72LL) )
    {
      v25 = (wchar_t *)operator new(0xAD8uLL, (const struct std::nothrow_t *)&std::nothrow);
      v38 = v25;
      if ( v25
        && (v26 = CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(v25, i, v33, v32),
            (v27 = v26) != 0LL) )
      {
        inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                     *(_QWORD *)a1,
                     *((unsigned int *)a1 + 3),
                     v26);
        v8 = inserted;
        if ( inserted >= 0 )
        {
          *((_DWORD *)v27 + 686) = a5;
          v29 = v34;
          *((_BYTE *)v27 + 2748) = v13;
          *((_DWORD *)v27 + 688) = v29;
          if ( (_BYTE)v31 )
            CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(
              (CMultimonWallpaperState::CMultimonWallpaperEntry *)v27,
              v35,
              v39);
          *(_BYTE *)(v24 + *(_QWORD *)a1 + 72) = 1;
          ++*((_DWORD *)a1 + 3);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x112D,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)inserted);
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'((CMultimonWallpaperState::CMultimonWallpaperEntry *)v27);
        }
      }
      else
      {
        v8 = wil::details::in1diag3::Log_Hr(
               retaddr,
               (void *)0x1140,
               (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)0x8007000ELL);
      }
      break;
    }
  }
LABEL_48:
  if ( v35 )
    (*(void (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *))(*(_QWORD *)v35 + 16LL))(v35);
  return v8;
}
