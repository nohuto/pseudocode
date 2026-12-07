/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegionAnchorLocations@1@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@HPEAUFillCandidate@1@@Z
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 * Callees:
 *     ??$?4VApplicationViewEventRegistration@details@AppViewEventHelpers@@X@?$com_ptr_t@VApplicationViewEventRegistration@details@AppViewEventHelpers@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@VApplicationViewEventRegistration@details@AppViewEventHelpers@@@WRL@Microsoft@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAnchorLocationsFromRegion@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@W4SnapRegion@@@Z
 *     ?GetBorderAnchors@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@W421@@Z
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegionAnchorLocations@1@0PEAW4Edge@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NAEBUFillCandidate@1@0PEBW4FillRule@1@I@Z
 *     ?WithRule@FillCandidate@SnapLayoutHelpers@@QEAA?AU12@W4FillRule@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SnapLayoutHelpers::DetermineFillWindow(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(_QWORD),
        unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD, char *),
        __int64 *a5,
        int a6,
        __int64 *a7)
{
  __int64 v9; // r12
  int v10; // edi
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 *v13; // r15
  unsigned __int8 (__fastcall *v14)(_QWORD, _QWORD, char *); // rsi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int AnchorLocationsFromRegion; // r14d
  __int64 v21; // rdx
  SnapLayoutHelpers *v23; // rax
  const struct SnapLayoutHelpers::FillCandidate *v24; // r8
  const enum SnapLayoutHelpers::FillRule *v25; // r9
  char v26; // bl
  __int64 *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 *v30; // rcx
  __int64 *v31; // rsi
  unsigned int BorderAnchors; // eax
  __int64 v34; // r8
  int v35; // eax
  char v36; // r8
  int v37; // edx
  SnapLayoutHelpers *v38; // rax
  const struct SnapLayoutHelpers::FillCandidate *v39; // r8
  const enum SnapLayoutHelpers::FillRule *v40; // r9
  bool v41; // bl
  __int64 v42; // rdx
  __int64 v43; // rcx
  SnapLayoutHelpers *v44; // rax
  const struct SnapLayoutHelpers::FillCandidate *v45; // r8
  const enum SnapLayoutHelpers::FillRule *v46; // r9
  char v47; // bl
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // [rsp+20h] [rbp-71h] BYREF
  __int64 v51; // [rsp+28h] [rbp-69h]
  __int64 v52; // [rsp+30h] [rbp-61h] BYREF
  __int64 v53; // [rsp+38h] [rbp-59h] BYREF
  __int64 v54[2]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v55[16]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v56[2]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v57[16]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v58[2]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v59[64]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v60; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int8 (__fastcall *v61)(_QWORD, _QWORD, char *); // [rsp+F8h] [rbp+67h]

  v61 = a4;
  v9 = a1;
  v10 = 0;
  a6 = 0;
  v53 = 0LL;
  v52 = 0LL;
  v11 = a7;
  v12 = *a7;
  *a7 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v11[1] = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
  v50 = 0LL;
  v51 = 0LL;
  v13 = *(__int64 **)a2;
  a5 = (__int64 *)(*(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8));
  if ( v13 == a5 )
  {
    goto LABEL_50;
  }
  v14 = v61;
  do
  {
    v15 = *v13;
    v60 = v15;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
    AnchorLocationsFromRegion = SnapLayoutHelpers::GetAnchorLocationsFromRegion(v16, v17, v18, v19);
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v52,
      v15);
    v53 = 0LL;
    if ( (_DWORD)v9 == AnchorLocationsFromRegion )
    {
      if ( !(_DWORD)v9 || ((v9 - 1) & v9) != 0 )
      {
LABEL_13:
        if ( !v14((unsigned int)v9, AnchorLocationsFromRegion, (char *)&v53 + 4)
          || !a3(HIDWORD(v53))
          || (v23 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v52, (__int64)v58, 3),
              v10 |= 4u,
              a6 = v10,
              v26 = 1,
              !SnapLayoutHelpers::IsBetterFillCandidate(
                 v23,
                 (const struct SnapLayoutHelpers::FillCandidate *)&v50,
                 v24,
                 v25)) )
        {
          v26 = 0;
        }
        if ( (v10 & 4) != 0 )
        {
          v10 &= ~4u;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v58);
        }
        if ( v26 )
        {
          v27 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v52, (__int64)v59, 3);
          v28 = *v27;
          *v27 = 0LL;
          v29 = v50;
          v50 = v28;
          if ( v29 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          v30 = (__int64 *)v59;
LABEL_23:
          v51 = v27[1];
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v30);
          goto LABEL_24;
        }
        goto LABEL_24;
      }
    }
    else
    {
      BorderAnchors = SnapLayoutHelpers::GetBorderAnchors(
                        AnchorLocationsFromRegion,
                        v21,
                        (unsigned int)v9 & AnchorLocationsFromRegion);
      v35 = SnapLayoutHelpers::GetBorderAnchors(v9, BorderAnchors, v34);
      if ( (v37 & v35) == 0 || (v36 & 0xA) != 0 && (v36 & 5) != 0 )
      {
        goto LABEL_13;
      }
    }
    v41 = 0;
    if ( v14((unsigned int)v9, AnchorLocationsFromRegion, (char *)&v53 + 4) )
    {
      if ( a3(HIDWORD(v53)) )
      {
        v38 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v52, (__int64)v54, 1);
        v10 |= 1u;
        a6 = v10;
        if ( SnapLayoutHelpers::IsBetterFillCandidate(
               v38,
               (const struct SnapLayoutHelpers::FillCandidate *)&v50,
               v39,
               v40) )
        {
          v41 = 1;
        }
      }
    }
    if ( (v10 & 1) != 0 )
    {
      v10 &= ~1u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v54);
    }
    if ( v41 )
    {
      v27 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v52, (__int64)v55, 1);
      v42 = *v27;
      *v27 = 0LL;
      v43 = v50;
      v50 = v42;
      if ( v43 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v30 = (__int64 *)v55;
      goto LABEL_23;
    }
    if ( !SnapLayoutHelpers::HasNonComplementaryEdge(v9, AnchorLocationsFromRegion, (int *)&v53 + 1)
      || !a3(HIDWORD(v53))
      || (v44 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v52, (__int64)v56, 2),
          v10 |= 2u,
          a6 = v10,
          v47 = 1,
          !SnapLayoutHelpers::IsBetterFillCandidate(
             v44,
             (const struct SnapLayoutHelpers::FillCandidate *)&v50,
             v45,
             v46)) )
    {
      v47 = 0;
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v56);
    }
    if ( v47 )
    {
      v27 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v52, (__int64)v57, 2);
      v48 = *v27;
      *v27 = 0LL;
      v49 = v50;
      v50 = v48;
      if ( v49 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      v30 = (__int64 *)v57;
      goto LABEL_23;
    }
LABEL_24:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v52);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    ++v13;
  }
  while ( v13 != a5 );
  v31 = a7;
  if ( v50 )
  {
    wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
      a7,
      &v50);
    v31[1] = v51;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
    return 0LL;
  }
LABEL_50:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
  return 2147500037LL;
}
