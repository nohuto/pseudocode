/*
 * XREFs of ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18006B850 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801CE5BC (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000DAA0 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18000DAA0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180102FD0 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18021A7E8 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z @ 0x1805976D8 (--$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x180598144 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1805981BC (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 *     ??1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180598248 (--1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x180598274 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805982B4 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x1805986DC (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1805987D0 (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z @ 0x180598828 (-SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z @ 0x180598958 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z.c)
 *     ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1805996CC (-_Tidy@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ.c)
 *     ?erase@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@0@Z @ 0x180599D78 (-erase@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA-AV-$_Vector_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition(LONG **this, struct IconGridItem *a2, __int64 a3)
{
  LONG *v5; // rdx
  LONG v6; // r12d
  LONG v7; // esi
  LONG v8; // r13d
  LONG *v9; // rax
  char v10; // r14
  int v11; // eax
  unsigned int v12; // edi
  int v14; // eax
  unsigned int v15; // edi
  float v16; // xmm7_4
  LONG v17; // esi
  int v18; // eax
  unsigned int v19; // edi
  float v20; // xmm6_4
  int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // ebx
  int v24; // ebx
  int v25; // edi
  int v26; // esi
  __int64 v27; // xmm10_8
  LONG v28; // r12d
  float *v29; // rcx
  struct IconGridItem *v30; // r13
  struct IconGridItem *v31; // rax
  __int64 v32; // xmm7_8
  __int64 v33; // xmm8_8
  _DWORD *v34; // xmm9_8
  __int64 v35; // xmm6_8
  void *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // r8
  char *v39; // rdx
  int v40; // eax
  unsigned int v41; // r12d
  _QWORD *v42; // rax
  __int64 v43; // rcx
  const wchar_t *v44; // rdi
  int v45; // eax
  unsigned int v46; // esi
  int v47; // eax
  unsigned int v48; // ebx
  __int64 v49; // rax
  bool v50; // [rsp+30h] [rbp-308h] BYREF
  struct tagPOINT v51; // [rsp+38h] [rbp-300h] BYREF
  LONG v52; // [rsp+40h] [rbp-2F8h]
  _DWORD *v53; // [rsp+48h] [rbp-2F0h] BYREF
  int v54; // [rsp+50h] [rbp-2E8h]
  __int64 v55; // [rsp+58h] [rbp-2E0h] BYREF
  int v56; // [rsp+60h] [rbp-2D8h]
  __int64 v57; // [rsp+68h] [rbp-2D0h] BYREF
  int v58; // [rsp+70h] [rbp-2C8h]
  __int64 v59; // [rsp+78h] [rbp-2C0h] BYREF
  __int64 v60; // [rsp+80h] [rbp-2B8h] BYREF
  int v61; // [rsp+88h] [rbp-2B0h]
  _DWORD *v62; // [rsp+90h] [rbp-2A8h] BYREF
  __int64 *v63; // [rsp+98h] [rbp-2A0h]
  _DWORD v64[3]; // [rsp+A0h] [rbp-298h] BYREF
  _DWORD *v65; // [rsp+ACh] [rbp-28Ch]
  int v66; // [rsp+B4h] [rbp-284h]
  int v67; // [rsp+B8h] [rbp-280h]
  float v68; // [rsp+BCh] [rbp-27Ch]
  int v69; // [rsp+C0h] [rbp-278h]
  __int64 v70; // [rsp+C4h] [rbp-274h]
  int v71; // [rsp+CCh] [rbp-26Ch]
  __int64 v72; // [rsp+D0h] [rbp-268h] BYREF
  int v73; // [rsp+D8h] [rbp-260h]
  int v74[2]; // [rsp+E0h] [rbp-258h] BYREF
  int v75; // [rsp+E8h] [rbp-250h]
  __int64 v76; // [rsp+F0h] [rbp-248h] BYREF
  int v77; // [rsp+F8h] [rbp-240h]
  __int64 v78; // [rsp+100h] [rbp-238h] BYREF
  char v79; // [rsp+108h] [rbp-230h] BYREF
  __int64 v80; // [rsp+110h] [rbp-228h] BYREF
  char v81; // [rsp+118h] [rbp-220h] BYREF
  __int64 v82; // [rsp+120h] [rbp-218h] BYREF
  char v83; // [rsp+128h] [rbp-210h] BYREF
  __int64 v84; // [rsp+130h] [rbp-208h] BYREF
  char v85; // [rsp+138h] [rbp-200h] BYREF
  _QWORD *v86; // [rsp+140h] [rbp-1F8h] BYREF
  _QWORD *v87; // [rsp+148h] [rbp-1F0h]
  volatile signed __int32 *v88[42]; // [rsp+160h] [rbp-1D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v59 = a3;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v88,
    (__int64)"SpotlightIconPositioning");
  v88[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::SpotlightIconPositioning::`vftable';
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::StartActivity((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v88);
  v5 = *this;
  v6 = **this;
  v7 = (*this)[1];
  v8 = (*this)[2];
  v52 = (*this)[3];
  v9 = &v5[6 * (_QWORD)this[1]];
  v10 = 1;
  while ( v5 != v9 )
  {
    if ( v5[5] == 1 )
    {
      v6 = *v5;
      v7 = v5[1];
      v8 = v5[2];
      v52 = v5[3];
      break;
    }
    v5 += 6;
  }
  v51.x = v6;
  v51.y = v7;
  v50 = 0;
  v60 = 0LL;
  v61 = 0;
  v11 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v51, (struct IconGridPosition *)&v60, &v50);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
    return v12;
  }
  v51.x = v8;
  v51.y = v7;
  v50 = 0;
  v55 = 0LL;
  v56 = 0;
  v14 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v51, (struct IconGridPosition *)&v55, &v50);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v14);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
    return v15;
  }
  v16 = *(float *)&v55 + -1.0;
  *(float *)&v55 = *(float *)&v55 + -1.0;
  v51.x = v6;
  v17 = v52;
  v51.y = v52;
  v50 = 0;
  v57 = 0LL;
  v58 = 0;
  v18 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v51, (struct IconGridPosition *)&v57, &v50);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v18);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
    return v19;
  }
  v20 = *((float *)&v57 + 1) + -1.0;
  *((float *)&v57 + 1) = *((float *)&v57 + 1) + -1.0;
  v51.x = v8;
  v51.y = v17;
  v50 = 0;
  v53 = 0LL;
  v54 = 0;
  v21 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v51, (struct IconGridPosition *)&v53, &v50);
  v23 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v21);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
    return v23;
  }
  *(float *)&v53 = *(float *)&v53 - 1.0;
  *((float *)&v53 + 1) = *((float *)&v53 + 1) - 1.0;
  *(float *)v64 = v16;
  v64[1] = HIDWORD(v55);
  v24 = v56;
  v64[2] = v56;
  v65 = v53;
  v25 = v54;
  v66 = v54;
  v67 = v57;
  v68 = v20;
  v26 = v58;
  v69 = v58;
  v27 = v60;
  v70 = v60;
  v71 = v61;
  v62 = v64;
  v63 = &v72;
  std::vector<IconGridPosition>::vector<IconGridPosition>(&v86, (__int64)&v62, v22);
  v28 = 0;
  LOBYTE(v29) = 0;
  v50 = 0;
  v52 = 0;
  v30 = a2;
  v31 = (struct IconGridItem *)((char *)a2 + 32 * v59);
  v59 = (__int64)v31;
  v32 = v55;
  v33 = v57;
  v34 = v53;
  while ( v30 != v31 )
  {
    v35 = *(_QWORD *)v30;
    v51 = *(struct tagPOINT *)v30;
    if ( lstrcmpW(*((LPCWSTR *)v30 + 2), L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      if ( operator==((float *)&v51, (float *)&v53) )
      {
        v37 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v78,
                (__int64)v86,
                (__int64)v87,
                (__int64)&v53);
        v39 = &v79;
        goto LABEL_19;
      }
      if ( operator==((float *)&v51, (float *)&v55) )
      {
        v37 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v80,
                (__int64)v86,
                (__int64)v87,
                (__int64)&v55);
        v39 = &v81;
        goto LABEL_19;
      }
      if ( operator==((float *)&v51, (float *)&v60) )
      {
        v37 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v82,
                (__int64)v86,
                (__int64)v87,
                (__int64)&v60);
        v39 = &v83;
        goto LABEL_19;
      }
      if ( operator==((float *)&v51, (float *)&v57) )
      {
        v37 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v84,
                (__int64)v86,
                (__int64)v87,
                (__int64)&v57);
        v39 = &v85;
LABEL_19:
        std::vector<IconGridPosition>::erase(&v86, v39, *v37, v38);
      }
      LOBYTE(v29) = v50;
      goto LABEL_21;
    }
    v72 = v33;
    v73 = v26;
    *(_QWORD *)v74 = v27;
    v75 = v61;
    v76 = v32;
    v77 = v24;
    v62 = v34;
    LODWORD(v63) = v25;
    v40 = IconLayoutEngine::LogSpotlightIconPreviousLocation(
            v36,
            v35,
            (float *)&v62,
            (__int64)&v76,
            (float *)v74,
            (float *)&v72);
    v41 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v40);
      std::vector<IconGridPosition>::_Tidy(&v86);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
      return v41;
    }
    v28 = v52;
    LOBYTE(v29) = 1;
    v50 = 1;
LABEL_21:
    ++v52;
    v30 = (struct IconGridItem *)((char *)v30 + 32);
    v31 = (struct IconGridItem *)v59;
  }
  if ( !(_BYTE)v29 )
  {
    v44 = L"no icon";
    goto LABEL_44;
  }
  v42 = v86;
  if ( v86 != v87 )
  {
    v43 = 32LL * v28;
    *(_QWORD *)((char *)a2 + v43) = *v86;
    *(_DWORD *)((char *)a2 + v43 + 8) = *((_DWORD *)v42 + 2);
  }
  if ( IconGridPosition::operator==((float *)a2 + 8 * v28, (float *)&v53) )
  {
    v44 = L"bottomRight";
    goto LABEL_44;
  }
  if ( IconGridPosition::operator==(v29, (float *)&v55) )
  {
    v44 = L"upperRight";
    goto LABEL_45;
  }
  if ( IconGridPosition::operator==(v29, (float *)&v60) )
  {
    v44 = L"upperLeft";
LABEL_44:
    v10 = 0;
    goto LABEL_45;
  }
  v10 = 0;
  if ( IconGridPosition::operator==(v29, (float *)&v57) )
    v44 = L"bottomLeft";
  else
    v44 = L"default";
LABEL_45:
  v59 = (__int64)v44;
  v45 = IconLayoutEngine::SetSpotlightIconInitialized((IconLayoutEngine *)v29);
  v46 = v45;
  if ( v45 >= 0 )
  {
    v51 = (struct tagPOINT)L"upperRight";
    DesktopIconLayoutTelemetry::SpotlightIconPlacementRollback<unsigned short const * &,unsigned short const * &>(
      (__int64 *)&v51,
      &v59);
    v47 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation();
    v48 = v47;
    if ( v47 >= 0 )
    {
      v49 = 32LL * v28;
      v62 = *(_DWORD **)((char *)a2 + v49);
      LODWORD(v63) = *(_DWORD *)((char *)a2 + v49 + 8);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop((__int64)v88, (__int64)&v62, (__int64)v44, v10);
      std::vector<IconGridPosition>::_Tidy(&v86);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x215,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v47);
      std::vector<IconGridPosition>::_Tidy(&v86);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
      return v48;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x211,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v45);
    std::vector<IconGridPosition>::_Tidy(&v86);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v88);
    return v46;
  }
}
