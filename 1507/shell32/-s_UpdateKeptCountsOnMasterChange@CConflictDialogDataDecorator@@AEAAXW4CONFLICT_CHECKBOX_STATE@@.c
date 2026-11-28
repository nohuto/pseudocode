/*
 * XREFs of ?s_UpdateKeptCountsOnMasterChange@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_CHECKBOX_STATE@@KKPEAK111@Z @ 0x180456D68
 * Callers:
 *     ?UpdateGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180453150 (-UpdateGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONF.c)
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
  int v8; // ecx
  int v9; // ecx
  _DWORD *result; // rax

  v8 = 0;
  if ( a2 == 2 )
    v8 = a3;
  *a7 = v8;
  v9 = 0;
  result = a8;
  if ( a2 == 2 )
    v9 = a4;
  *a8 = v9;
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
