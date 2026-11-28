/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180455C0C
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180455EEC (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804566DC (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18044DF6C (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x18044FBD0 (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180450E90 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x180455900 (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x180455E50 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  int IsExclusiveSelection; // esi
  __int64 v9; // rbx
  _QWORD *v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rcx
  int *v13; // r13
  int v14; // r12d
  unsigned int v15; // edi
  bool v17; // [rsp+30h] [rbp-40h] BYREF
  struct IndividualConflictTileElement *v18; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-30h]
  unsigned int v20; // [rsp+44h] [rbp-2Ch]
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 Children; // [rsp+58h] [rbp-18h]
  DirectUI::Value *v24; // [rsp+60h] [rbp-10h] BYREF

  AgileGitPtr::AgileGitPtr(
    (AgileGitPtr *)&v22,
    (IndividualConflictsDialogHWNDElement *)((char *)this + 16 * *((int *)this + 124) + 8 * *((int *)this + 124) + 520));
  v6 = *((_QWORD *)this + 43);
  v24 = 0LL;
  Children = DirectUI::Element::GetChildren(v6, &v24);
  v7 = (_DWORD *)Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v20 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v9 = v22;
      v10 = (_QWORD *)(Children + 8);
      v11 = 8LL * a2;
      v21 = v11;
      do
      {
        if ( (*v7 & 0x10000000) != 0 )
          v12 = (_QWORD *)*v10;
        else
          v12 = v10;
        v13 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v12 + v11));
        v14 = 0;
        v15 = a2 + *((_DWORD *)this + 101) - 1;
        LODWORD(v18) = v13[72];
        v19 = v15;
        if ( (_DWORD)v18 == *((_DWORD *)this + 103) )
        {
          v18 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  (struct DirectUI::Element **)this,
                  (struct IndividualConflictTileElement *)v13,
                  v15,
                  &v18);
          if ( v14 >= 0 )
            v13 = (int *)v18;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, (unsigned int)v18);
          v15 = v19;
        }
        if ( v15 == *((_DWORD *)this + 103) )
        {
          v18 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v13,
                  &v18);
          if ( v14 < 0 )
            goto LABEL_17;
          v13 = (int *)v18;
        }
        else
        {
          IsExclusiveSelection = GetIsExclusiveSelection(
                                   v15,
                                   (IndividualConflictsDialogHWNDElement *)((char *)this
                                                                          + 56 * *((int *)this + 124)
                                                                          + 568),
                                   &v17);
          if ( IsExclusiveSelection >= 0 )
          {
            IndividualConflictTileElement::ResetTileContentToDiscovering(
              (IndividualConflictTileElement *)v13,
              v15,
              *((_DWORD *)this + 98),
              v17);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, v19);
          }
        }
        if ( v14 < 0 )
        {
LABEL_17:
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x35u,
              (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
              v13[72]);
          if ( IsExclusiveSelection >= 0 )
            IsExclusiveSelection = v14;
        }
        ++a2;
        v7 = (_DWORD *)Children;
        v11 = v21 + 8;
        v21 += 8LL;
        v10 = (_QWORD *)(Children + 8);
      }
      while ( a2 < v20 );
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
  CValuePtr::Release(&v24);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
  return (unsigned int)IsExclusiveSelection;
}
