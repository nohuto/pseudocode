/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r14
  int updated; // esi
  __int64 v6; // rdx
  int v7; // ebp
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+38h] [rbp-30h] BYREF

  v2 = a2;
  v4 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v13, (__int64 *)(a1 + 8 * (a2 + 2 * (a2 + 34LL))));
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 464) + 24LL))(
              *(_QWORD *)(a1 + 464),
              *(_QWORD *)(a1 + 24 * v2 + 552));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 408) = *(_DWORD *)(56 * v4 + a1 + 616);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        (IndividualConflictsDialogHWNDElement *)a1,
        v6);
      v14 = a1;
      v15 = 0;
      DirectUI::Element::StartDefer(a1, (__int64)&v15);
      updated = IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(a1, v2);
      if ( updated >= 0 )
      {
        *(_DWORD *)(a1 + 512) = v2;
        *(_BYTE *)(a1 + 516) = 1;
        updated = IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(a1, v2);
        if ( updated >= 0 )
        {
          if ( *(_DWORD *)(a1 + 408) )
          {
            v7 = *(_DWORD *)(a1 + 416);
            v8 = *(_DWORD *)(a1 + 420);
            ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
              &v12,
              (__int64 *)(a1 + 8 * (*(int *)(a1 + 512) + 2LL * *(int *)(a1 + 512) + 67)));
            updated = 0;
            v9 = v8 + v7;
            if ( v8 < v9 )
            {
              v10 = v12;
              do
              {
                if ( updated < 0 )
                {
                  break;
                }
                updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v8++);
              }
              while ( v8 < v9 );
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
            if ( updated >= 0 )
            {
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)a1,
                          *(_DWORD *)(a1 + 420));
            }
          }
        }
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return (unsigned int)updated;
}
