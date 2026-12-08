/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Dd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  _DWORD *Children; // rax
  int IsExclusiveSelection; // edi
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  _QWORD *v10; // rax
  int *v11; // rax
  int *v12; // r13
  unsigned int v13; // r12d
  int v14; // r14d
  __int64 v16; // [rsp+20h] [rbp-40h]
  bool v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-2Ch]
  struct IndividualConflictTileElement *v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF

  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    &v20,
    (__int64 *)this + 2 * *((int *)this + 128) + *((int *)this + 128) + 67);
  v22 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 44), (__int64)&v22);
  v21 = Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v18 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v8 = Children + 2;
      v9 = v20;
      while ( 1 )
      {
        v10 = (*Children & 0x10000000) != 0 ? (_QWORD *)*v8 : v8;
        v11 = (int *)element_cast<IndividualConflictTileElement>(v10[a2]);
        v12 = v11;
        v13 = a2 + *((_DWORD *)this + 105) - 1;
        if ( v11[74] == *((_DWORD *)this + 107) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v11,
                  v13,
                  &v19);
          if ( v14 >= 0 )
          {
            v12 = (int *)v19;
          }
        }
        else
        {
          v14 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
        }
        if ( v13 != *((_DWORD *)this + 107) )
        {
          break;
        }
        v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                (struct DirectUI::Element **)this,
                (struct IndividualConflictTileElement *)v12,
                &v19);
        if ( v14 < 0 )
        {
          goto LABEL_17;
        }
LABEL_22:
        ++a2;
        Children = v21;
        v8 = v21 + 2;
        if ( a2 >= v18 )
        {
          goto LABEL_25;
        }
      }
      v17 = 0;
      IsExclusiveSelection = GetIsExclusiveSelection(
                               v13,
                               (IndividualConflictsDialogHWNDElement *)((char *)this + 56 * *((int *)this + 128) + 584),
                               &v17);
      if ( IsExclusiveSelection >= 0 )
      {
        IndividualConflictTileElement::ResetTileContentToDiscovering(
          (IndividualConflictTileElement *)v12,
          v13,
          *((_DWORD *)this + 102),
          v17);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, v13);
      }
      if ( v14 >= 0 )
      {
        goto LABEL_22;
      }
LABEL_17:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        LODWORD(v16) = v14;
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0x35u,
          (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
          v12[74],
          v16);
      }
      if ( IsExclusiveSelection >= 0 )
      {
        IsExclusiveSelection = v14;
      }
      goto LABEL_22;
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
LABEL_25:
  CValuePtr::Release((CValuePtr *)&v22);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  return (unsigned int)IsExclusiveSelection;
}
