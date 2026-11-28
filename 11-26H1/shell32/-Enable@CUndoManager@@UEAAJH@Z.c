/*
 * XREFs of ?Enable@CUndoManager@@UEAAJH@Z @ 0x180358A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::Enable(CUndoManager *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 52) || *((_QWORD *)this + 27) )
    return 2147549183LL;
  *((_DWORD *)this + 48) = a2;
  return result;
}
