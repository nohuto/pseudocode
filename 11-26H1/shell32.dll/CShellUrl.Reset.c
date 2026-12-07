/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     Pidl_Set
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::Reset(CShellUrl *this)
{
  __int64 result; // rax

  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  result = 0LL;
  *((_DWORD *)this + 14) = 0;
  return result;
}
