/*
 * XREFs of ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180043460 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E5790 (--1-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUITileViewInformation@@XZ @ 0x1801E87EC (--B-$ComPtrRef@V-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAP.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$$V@ExecutePinVerb@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805BCA28 (--$-0$$$V@ExecutePinVerb@OneStartTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD414 (--1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ.c)
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BD93C (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 *     ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BE5E0 (-FindLastGroupInView@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BEE5C (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BF1F4 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BFB4C (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805C14C4 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 */

__int64 __fastcall ViewPinVerb::Execute(ViewPinVerb *this, char a2)
{
  int LastGroupInView; // eax
  __int64 v4; // rbx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 *v8; // rbx
  __int64 *v9; // rax
  int NewLastGroup; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 *v13; // rsi
  __int128 v14; // xmm0
  __int64 v15; // rdi
  __int64 *v16; // rax
  int v17; // eax
  int Property; // eax
  __int64 v19; // rdx
  void *v20; // r14
  __int64 *v21; // rbx
  __int64 *v22; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  struct ITileViewInformation *v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  struct ITileViewInformation **v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v30; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h]
  _BYTE v33[176]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[320]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  OneStartTelemetry::ExecutePinVerb::ExecutePinVerb((struct wil::details::IFailureCallback *)v34, a2);
  v25 = 0LL;
  LastGroupInView = ViewPinVerb::FindLastGroupInView(this, &v25);
  if ( LastGroupInView < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)LastGroupInView);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
  }
  v28 = 0LL;
  v32 = 0LL;
  LOBYTE(SecuritySet) = 1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.StartUI.StartUISettings",
    0x2Fu,
    0x2Eu);
  v4 = v32;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
  if ( (int)RoGetActivationFactory(v4, &GUID_35cb89e1_52be_4083_b027_74aa83f61707, &v28) >= 0 )
  {
    v5 = v28;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806389F8);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, BOOL *))(*(_QWORD *)v5 + 56LL))(
           v5,
           v6[1].Reserved.Reserved1,
           &SecuritySet);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        88LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v7);
  }
  v27 = 0LL;
  if ( !SecuritySet )
  {
    if ( !v25 || !(unsigned __int8)ViewPinVerb::PinTileToGroupAllowed(this, &v25, &v27) )
    {
      v29 = (struct ITileViewInformation **)&v27;
      v26 = (struct ITileViewInformation *)&v25;
      v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileViewInformation>>::operator ITileViewInformation * *((__int64 **)&v29);
      v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileViewInformation>>::operator ITileViewInformation * *((__int64 **)&v26);
      NewLastGroup = ViewPinVerb::CreateNewLastGroup(
                       this,
                       (struct ITileViewInformation **)v22,
                       (struct IItemLayoutResolver **)v21);
      v11 = NewLastGroup;
      if ( NewLastGroup < 0 )
      {
        v12 = 117LL;
        goto LABEL_26;
      }
      NewLastGroup = ViewPinVerb::SetGroupAsLastGroup(this, &v25);
      v11 = NewLastGroup;
      if ( NewLastGroup < 0 )
      {
        v12 = 118LL;
        goto LABEL_26;
      }
    }
LABEL_24:
    NewLastGroup = ViewPinVerb::PinTileToGroup(this, &v25, &v27);
    v11 = NewLastGroup;
    if ( NewLastGroup >= 0 )
    {
      wil::ActivityBase<1,0,5>::Stop((__int64)v34, 0);
      v11 = 0;
      goto LABEL_34;
    }
    v12 = 121LL;
    goto LABEL_26;
  }
  if ( !v25 )
  {
    v26 = (struct ITileViewInformation *)&v27;
    v30 = &v25;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileViewInformation>>::operator ITileViewInformation * *((__int64 **)&v26);
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileViewInformation>>::operator ITileViewInformation * *(&v30);
    NewLastGroup = ViewPinVerb::CreateNewLastGroup(
                     this,
                     (struct ITileViewInformation **)v9,
                     (struct IItemLayoutResolver **)v8);
    v11 = NewLastGroup;
    if ( NewLastGroup < 0 )
    {
      v12 = 98LL;
LABEL_26:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)NewLastGroup);
      goto LABEL_34;
    }
    NewLastGroup = ViewPinVerb::SetGroupAsLastGroup(this, &v25);
    v11 = NewLastGroup;
    if ( NewLastGroup < 0 )
    {
      v12 = 99LL;
      goto LABEL_26;
    }
    goto LABEL_21;
  }
  v13 = (__int64 *)*((_QWORD *)this + 7);
  v14 = *(_OWORD *)((char *)this + 40);
  v26 = 0LL;
  v29 = &v26;
  v15 = *v13;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v14;
  v16 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileViewInformation>>::operator ITileViewInformation * *((__int64 **)&v29);
  v17 = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *, __int64 *))(v15 + 64))(v13, &hstringHeader, v16);
  v11 = v17;
  if ( v17 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
      v26);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v33, 3u);
    v11 = Property;
    if ( Property >= 0 )
    {
      Property = SharedStartModel::CreateLayoutResolverForGroup(v25, (unsigned int)v30, &v27);
      v11 = Property;
      if ( Property >= 0 )
      {
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v33);
        Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)&v26);
LABEL_21:
        v20 = &unk_1807143D8;
        if ( *((_DWORD *)this + 18) != 1 )
          v20 = &unk_1807143D0;
        (*(void (__fastcall **)(__int64, char *, void *))(*(_QWORD *)v27 + 56LL))(v27, (char *)this + 24, v20);
        goto LABEL_24;
      }
      v19 = 110LL;
    }
    else
    {
      v19 = 108LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)Property);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v33);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v17);
  }
  Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)&v26);
LABEL_34:
  Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v27);
  Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v28);
  Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v25);
  OneStartTelemetry::ExecutePinVerb::~ExecutePinVerb((OneStartTelemetry::ExecutePinVerb *)v34);
  return v11;
}
