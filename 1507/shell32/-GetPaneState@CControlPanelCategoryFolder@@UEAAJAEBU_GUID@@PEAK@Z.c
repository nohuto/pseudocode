/*
 * XREFs of ?GetPaneState@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180106E10
 * Callers:
 *     IUnknown_GetExplorerPaneState @ 0x1800648A0 (IUnknown_GetExplorerPaneState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetPaneState(
        CControlPanelCategoryFolder *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  *a3 = 0;
  v3 = *(_QWORD *)&EP_NavPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_NavPane.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_NavPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v3 )
    goto LABEL_8;
  v4 = *(_QWORD *)&EP_QueryPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_QueryPane.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)EP_QueryPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v4 )
LABEL_8:
    *a3 = 131074;
  return 0LL;
}
