/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0
 * Callers:
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180093A70 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180093D80 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180094340 (-RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitc.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095480 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A707C (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801BA430 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18024657C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1802466EC (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1802467AC (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rbx
  struct ISwitchThumbnailFactory *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rsi
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v25; // rsi
  _QWORD *v26; // r13
  __int64 v27; // rdi
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // rdi
  __int64 v35; // r15
  int v36; // ebx
  __int64 v37; // rdi
  struct ISwitchThumbnailFactory *v38; // rax
  int v39; // eax
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdi
  int v45; // eax
  int v46; // edi
  __int64 v47; // rdx
  __int64 v48; // rdi
  __int64 v49; // rsi
  int v50; // eax
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdi
  __int64 v55; // r15
  int v56; // eax
  int v57; // eax
  struct IDCompThumbnailParent *v58; // rdi
  void (__fastcall *v59)(struct IDCompThumbnailParent *); // rbx
  __int64 v60; // rbx
  _QWORD *v61; // rsi
  __int64 (__fastcall *v62)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *); // rbx
  __int64 v63; // rax
  int v64; // eax
  __int64 v65; // rdi
  int v66; // eax
  __int64 v67; // rsi
  struct ISwitchThumbnailFactory *v68; // rsi
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // rdi
  int v72; // eax
  __int64 v73; // rsi
  __int64 v74; // rsi
  _QWORD v75[2]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v77; // [rsp+80h] [rbp+40h] BYREF
  __int64 v78; // [rsp+88h] [rbp+48h]
  struct IDCompThumbnailParent *v79; // [rsp+90h] [rbp+50h]

  v79 = a3;
  if ( *((struct ISwitchThumbnailDeviceManager **)this + 55) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 8LL))(a4);
    v8 = *((_QWORD *)this + 55);
    *((_QWORD *)this + 55) = a4;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 72LL))(a4);
  v10 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v11 = *((_QWORD *)this + 57);
  *((_QWORD *)this + 57) = v10;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  v13 = v12;
  if ( *((_QWORD *)this + 58) != v12 )
  {
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v14 = *((_QWORD *)this + 58);
    *((_QWORD *)this + 58) = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 88LL))(a4);
  v16 = v15;
  if ( *((_QWORD *)this + 59) != v15 )
  {
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v17 = *((_QWORD *)this + 59);
    *((_QWORD *)this + 59) = v16;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = a5;
  v78 = (__int64)*a2;
  *((_QWORD *)this + 4) = v78;
  if ( *((struct ISwitchThumbnailFactory **)this + 54) != v18 )
  {
    if ( v18 )
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v18 + 8LL))(v18);
    v19 = *((_QWORD *)this + 54);
    *((_QWORD *)this + 54) = v18;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = *((_QWORD *)this + 1);
  v21 = *((_QWORD *)this + 57);
  if ( v20 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v22 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 48LL))(v21, (char *)this + 8);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v22);
    return v23;
  }
  v25 = *((_QWORD *)this + 57);
  v26 = (_QWORD *)((char *)this + 144);
  v27 = *((_QWORD *)this + 18);
  if ( v27 )
  {
    *v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 48LL))(v25, (char *)this + 144);
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v28);
    return v29;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
          *((_QWORD *)this + 1),
          *v26,
          0LL,
          0LL);
  v31 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v30);
    return v31;
  }
  v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v26 + 128LL))(
          *v26,
          *((_QWORD *)this + 16),
          0LL,
          0LL);
  v33 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x78,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v32);
    return v33;
  }
  if ( !*((_QWORD *)this + 8) )
  {
    v34 = *((_QWORD *)this + 8);
    v35 = *((_QWORD *)this + 57);
    if ( v34 )
    {
      *((_QWORD *)this + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v36 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 80LL))(v35, (char *)this + 64);
    if ( v36 < 0 )
      goto LABEL_106;
  }
  v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8));
  if ( v36 < 0
    || (v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8)), v36 < 0) )
  {
LABEL_106:
    v40 = (unsigned int)v36;
    v41 = 123LL;
    goto LABEL_107;
  }
  v37 = *((_QWORD *)this + 7);
  v38 = (struct ISwitchThumbnailFactory *)*((_QWORD *)this + 57);
  a5 = v38;
  if ( v37 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    v38 = a5;
  }
  v39 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, char *))(*(_QWORD *)v38 + 88LL))(
          a5,
          (char *)this + 56);
  v36 = v39;
  if ( v39 < 0 )
  {
    v40 = (unsigned int)v39;
    v41 = 126LL;
LABEL_107:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v41,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)v40);
    return (unsigned int)v36;
  }
  *((_QWORD *)this + 68) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 69) = 0x3FF0000000000000LL;
  v42 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7));
  v36 = v42;
  if ( v42 < 0 )
  {
    v40 = (unsigned int)v42;
    v41 = 129LL;
    goto LABEL_107;
  }
  v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 48LL))(*((_QWORD *)this + 7));
  v36 = v43;
  if ( v43 < 0 )
  {
    v40 = (unsigned int)v43;
    v41 = 130LL;
    goto LABEL_107;
  }
  v44 = *((_QWORD *)this + 57);
  v75[0] = *((_QWORD *)this + 8);
  v75[1] = *((_QWORD *)this + 7);
  v77 = 0LL;
  v45 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v44 + 120LL))(v44, v75, 2LL, &v77);
  v46 = v45;
  if ( v45 >= 0 )
  {
    v45 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v26 + 56LL))(*v26, v77);
    v46 = v45;
    if ( v45 < 0 )
    {
      v47 = 136LL;
      goto LABEL_63;
    }
    v48 = *((_QWORD *)this + 22);
    v49 = *((_QWORD *)this + 57);
    if ( v48 )
    {
      *((_QWORD *)this + 22) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v45 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v49 + 168LL))(v49, (char *)this + 176);
    v46 = v45;
    if ( v45 < 0 )
    {
      v47 = 139LL;
      goto LABEL_63;
    }
    v45 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 32LL))(*((_QWORD *)this + 22));
    v46 = v45;
    if ( v45 < 0 )
    {
      v47 = 140LL;
      goto LABEL_63;
    }
    v45 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 80LL))(
            *((_QWORD *)this + 1),
            *((_QWORD *)this + 22));
    v46 = v45;
    if ( v45 < 0 )
    {
      v47 = 141LL;
      goto LABEL_63;
    }
    *((_QWORD *)this + 66) = 0LL;
    *((_QWORD *)this + 67) = 0LL;
    v50 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
    v46 = v50;
    if ( v50 < 0 )
    {
      v51 = (unsigned int)v50;
      v52 = 146LL;
      goto LABEL_102;
    }
    v53 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
    v46 = v53;
    if ( v53 < 0 )
    {
      v51 = (unsigned int)v53;
      v52 = 147LL;
      goto LABEL_102;
    }
    v54 = *((_QWORD *)this + 17);
    v55 = *((_QWORD *)this + 57);
    if ( v54 )
    {
      *((_QWORD *)this + 17) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v56 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v55 + 48LL))(v55, (char *)this + 136);
    v46 = v56;
    if ( v56 < 0 )
    {
      v51 = (unsigned int)v56;
      v52 = 152LL;
      goto LABEL_102;
    }
    v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 17) + 128LL))(
            *((_QWORD *)this + 17),
            *((_QWORD *)this + 1),
            0LL,
            0LL);
    v46 = v57;
    if ( v57 < 0 )
    {
      v51 = (unsigned int)v57;
      v52 = 153LL;
      goto LABEL_102;
    }
    v58 = v79;
    if ( *((struct IDCompThumbnailParent **)this + 56) != v79 )
    {
      if ( v79 )
      {
        v59 = *(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v79 + 8LL);
        if ( (char *)v59 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v79);
        else
          v59(v79);
      }
      v60 = *((_QWORD *)this + 56);
      *((_QWORD *)this + 56) = v58;
      if ( v60 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v61 = (_QWORD *)*((_QWORD *)this + 56);
    v62 = *(__int64 (__fastcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *))(*v61 + 24LL);
    if ( (char *)v62 == (char *)CDCompAbstractThumbnail::AddVisual )
    {
      v63 = *((_QWORD *)this + 3);
      a5 = 0LL;
      v64 = (*(__int64 (__fastcall **)(char *, struct ISwitchThumbnailFactory **))(v63 + 24))((char *)this + 24, &a5);
      v46 = v64;
      if ( v64 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA5,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v64);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&a5);
LABEL_100:
        if ( v46 >= 0 )
          goto LABEL_103;
        v51 = (unsigned int)v46;
        v52 = 158LL;
LABEL_102:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v52,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)v51);
        goto LABEL_103;
      }
      v65 = v61[18];
      v78 = 0LL;
      v66 = (*(__int64 (__fastcall **)(__int64, struct ISwitchThumbnailFactory *, _QWORD, _QWORD))(*(_QWORD *)v65 + 128LL))(
              v65,
              a5,
              0LL,
              0LL);
      v46 = v66;
      if ( v66 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xB2,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v66);
      v67 = v78;
      if ( v78 )
      {
        v78 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
      }
      v68 = a5;
      if ( !a5 )
        goto LABEL_100;
    }
    else
    {
      if ( v62 != CDCompThumbnailBase::AddVisual )
      {
        v46 = v62(*((CDCompThumbnailBase **)this + 56), (CDCompAbstractThumbnail *)((char *)this + 24), 0, 0LL);
        goto LABEL_100;
      }
      v69 = *((_QWORD *)this + 3);
      a5 = 0LL;
      v70 = (*(__int64 (__fastcall **)(char *, struct ISwitchThumbnailFactory **))(v69 + 24))((char *)this + 24, &a5);
      v46 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x29,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v70);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&a5);
        goto LABEL_100;
      }
      v71 = v61[1];
      v78 = 0LL;
      v72 = (*(__int64 (__fastcall **)(__int64, struct ISwitchThumbnailFactory *, _QWORD, _QWORD))(*(_QWORD *)v71 + 128LL))(
              v71,
              a5,
              0LL,
              0LL);
      v46 = v72;
      if ( v72 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x30,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v72);
      v73 = v78;
      if ( v78 )
      {
        v78 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      }
      v68 = a5;
      if ( !a5 )
        goto LABEL_100;
    }
    a5 = 0LL;
    (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)v68 + 16LL))(v68);
    goto LABEL_100;
  }
  v47 = 135LL;
LABEL_63:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v47,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v45);
LABEL_103:
  v74 = v77;
  if ( v77 )
  {
    v77 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
  }
  return (unsigned int)v46;
}
