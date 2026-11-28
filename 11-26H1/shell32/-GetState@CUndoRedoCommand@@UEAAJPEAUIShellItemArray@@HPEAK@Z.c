/*
 * XREFs of ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801F5310
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x1800D2EF4 (-CanDo@@YAHH@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::GetState(CUndoRedoCommand *this, struct IShellItemArray *a2, int a3, BOOL *a4)
{
  __int64 result; // rax
  BOOL v6; // ecx

  if ( a3 )
  {
    v6 = CanDo(*((_DWORD *)this + 9)) == 0;
    result = 0LL;
    *a4 = v6;
  }
  else
  {
    *a4 = 2;
    return 2147483658LL;
  }
  return result;
}
