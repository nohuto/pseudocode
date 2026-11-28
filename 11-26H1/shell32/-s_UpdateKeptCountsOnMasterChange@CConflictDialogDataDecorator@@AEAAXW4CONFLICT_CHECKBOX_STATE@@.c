/*
 * XREFs of ?s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_CHECKBOX_STATE@@KKPEAK111@Z @ 0x1804C0C50
 * Callers:
 *     ?UpdateGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BCB60 (-UpdateGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONF.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CConflictDialogDataDecorator::s_UpdateKeptCountsOnMasterChange(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  _DWORD *result; // rax

  if ( a2 != 2 )
    a3 = 0;
  *a7 = a3;
  if ( a2 != 2 )
    a4 = 0;
  result = a8;
  *a8 = a4;
  if ( a2 == 2 )
  {
    if ( *a6 )
    {
      result = a5;
      *a5 -= *a6;
      *a6 = 0;
    }
  }
  return result;
}
