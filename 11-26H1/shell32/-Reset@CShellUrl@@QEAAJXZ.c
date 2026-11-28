/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x18046B1C0
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ @ 0x180469EC8 (--1CShellUrl@@AEAA@XZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B2C0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x18046B360 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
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
