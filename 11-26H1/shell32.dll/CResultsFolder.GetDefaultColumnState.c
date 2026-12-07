/*
 * XREFs of ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetDefaultColumnState(CResultsFolder *this, unsigned int a2, unsigned int *a3)
{
  _DWORD *v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v7) )
  {
    *v5 = *((_DWORD *)&unk_180624084 + 8 * v7);
    return 0LL;
  }
  else
  {
    result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
    if ( (int)result >= 0 )
    {
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 16) + 128LL))(
               *((_QWORD *)this + 16),
               v7,
               a3);
    }
  }
  return result;
}
