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
  struct IInspectable *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int AnchorLocationsFromRegion; // r14d
  SnapLayoutHelpers *v22; // rax
  const struct SnapLayoutHelpers::FillCandidate *v23; // r8
  const enum SnapLayoutHelpers::FillRule *v24; // r9
  char v25; // bl
  __int64 *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  __int64 *v30; // rsi
  int BorderAnchors; // eax
  char v33; // r8
  int v34; // edx
  SnapLayoutHelpers *v35; // rax
  const struct SnapLayoutHelpers::FillCandidate *v36; // r8
  const enum SnapLayoutHelpers::FillRule *v37; // r9
  bool v38; // bl
  __int64 v39; // rdx
  __int64 v40; // rcx
  SnapLayoutHelpers *v41; // rax
  const struct SnapLayoutHelpers::FillCandidate *v42; // r8
  const enum SnapLayoutHelpers::FillRule *v43; // r9
  char v44; // bl
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // [rsp+20h] [rbp-71h] BYREF
  __int64 v48; // [rsp+28h] [rbp-69h]
  __int64 v49; // [rsp+30h] [rbp-61h] BYREF
  __int64 v50; // [rsp+38h] [rbp-59h] BYREF
  __int64 v51[2]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v52[16]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v53[2]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v54[16]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v55[2]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v56[64]; // [rsp+90h] [rbp-1h] BYREF
  struct IInspectable *v57; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int8 (__fastcall *v58)(_QWORD, _QWORD, char *); // [rsp+F8h] [rbp+67h]

  v58 = a4;
  v9 = a1;
  v10 = 0;
  a6 = 0;
  v50 = 0LL;
  v49 = 0LL;
  v11 = a7;
  v12 = *a7;
  *a7 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v11[1] = 0LL;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
  v47 = 0LL;
  v48 = 0LL;
  v13 = *(__int64 **)a2;
  a5 = (__int64 *)(*(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8));
  if ( v13 == a5 )
  {
    goto LABEL_50;
  }
  v14 = v58;
  do
  {
    v15 = (struct IInspectable *)*v13;
    v57 = v15;
    if ( v15 )
    {
      ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->AddRef)(v15);
    }
    v16 = ((__int64 (__fastcall *)(struct IInspectable *))v15->lpVtbl[1].GetIids)(v15);
    AnchorLocationsFromRegion = SnapLayoutHelpers::GetAnchorLocationsFromRegion(v16, v17, v18, v19);
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v49,
      v15);
    v50 = 0LL;
    if ( (_DWORD)v9 == AnchorLocationsFromRegion )
    {
      if ( !(_DWORD)v9 || ((v9 - 1) & v9) != 0 )
      {
LABEL_13:
        if ( !v14((unsigned int)v9, AnchorLocationsFromRegion, (char *)&v50 + 4)
          || !a3(HIDWORD(v50))
          || (v22 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v49, (__int64)v55, 3),
              v10 |= 4u,
              a6 = v10,
              v25 = 1,
              !SnapLayoutHelpers::IsBetterFillCandidate(
                 v22,
                 (const struct SnapLayoutHelpers::FillCandidate *)&v47,
                 v23,
                 v24)) )
        {
          v25 = 0;
        }
        if ( (v10 & 4) != 0 )
        {
          v10 &= ~4u;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v55);
        }
        if ( v25 )
        {
          v26 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v49, (__int64)v56, 3);
          v27 = *v26;
          *v26 = 0LL;
          v28 = v47;
          v47 = v27;
          if ( v28 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
          v29 = (__int64 *)v56;
LABEL_23:
          v48 = v26[1];
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v29);
          goto LABEL_24;
        }
        goto LABEL_24;
      }
    }
    else
    {
      SnapLayoutHelpers::GetBorderAnchors(AnchorLocationsFromRegion);
      BorderAnchors = SnapLayoutHelpers::GetBorderAnchors(v9);
      if ( (v34 & BorderAnchors) == 0 || (v33 & 0xA) != 0 && (v33 & 5) != 0 )
      {
        goto LABEL_13;
      }
    }
    v38 = 0;
    if ( v14((unsigned int)v9, AnchorLocationsFromRegion, (char *)&v50 + 4) )
    {
      if ( a3(HIDWORD(v50)) )
      {
        v35 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v49, (__int64)v51, 1);
        v10 |= 1u;
        a6 = v10;
        if ( SnapLayoutHelpers::IsBetterFillCandidate(
               v35,
               (const struct SnapLayoutHelpers::FillCandidate *)&v47,
               v36,
               v37) )
        {
          v38 = 1;
        }
      }
    }
    if ( (v10 & 1) != 0 )
    {
      v10 &= ~1u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v51);
    }
    if ( v38 )
    {
      v26 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v49, (__int64)v52, 1);
      v39 = *v26;
      *v26 = 0LL;
      v40 = v47;
      v47 = v39;
      if ( v40 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      v29 = (__int64 *)v52;
      goto LABEL_23;
    }
    if ( !SnapLayoutHelpers::HasNonComplementaryEdge(v9, AnchorLocationsFromRegion, (int *)&v50 + 1)
      || !a3(HIDWORD(v50))
      || (v41 = (SnapLayoutHelpers *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v49, (__int64)v53, 2),
          v10 |= 2u,
          a6 = v10,
          v44 = 1,
          !SnapLayoutHelpers::IsBetterFillCandidate(
             v41,
             (const struct SnapLayoutHelpers::FillCandidate *)&v47,
             v42,
             v43)) )
    {
      v44 = 0;
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v53);
    }
    if ( v44 )
    {
      v26 = (__int64 *)SnapLayoutHelpers::FillCandidate::WithRule((__int64)&v49, (__int64)v54, 2);
      v45 = *v26;
      *v26 = 0LL;
      v46 = v47;
      v47 = v45;
      if ( v46 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
      v29 = (__int64 *)v54;
      goto LABEL_23;
    }
LABEL_24:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    ++v13;
  }
  while ( v13 != a5 );
  v30 = a7;
  if ( v47 )
  {
    wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
      a7,
      &v47);
    v30[1] = v48;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v47);
    return 0LL;
  }
LABEL_50:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v47);
  return 2147500037LL;
}
