/*
 * XREFs of ?RemoveAll@CResultsFolder@@UEAAJXZ
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::RemoveAll(CResultsFolder *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v2 = *((_QWORD *)this + 13);
  v3 = -2147467259;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 80LL))(v2, 0LL, &v5);
  }
  *((_DWORD *)this + 31) = 0;
  CResultsFolder::_RemoveFolders((CResultsFolder *)((char *)this - 64));
  return v3;
}
