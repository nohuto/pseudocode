/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A8610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801AFEB0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18037A81C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18037A8F8 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rbx
  _WORD *v7; // r12
  __int16 v8; // r15
  char *v9; // r14
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx
  unsigned int v13; // r8d
  int v14; // ebx
  _WORD v15[68]; // [rsp+20h] [rbp-E8h] BYREF
  _WORD *v16; // [rsp+A8h] [rbp-60h]
  int v17; // [rsp+B0h] [rbp-58h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v7 = (_WORD *)((char *)v5 + 8);
  v8 = *((_WORD *)v5 + 4);
  v9 = (char *)v5 + 10;
  if ( v8 == *((_WORD *)v6 + 4) )
  {
    v10 = (char *)v6 + 10;
    v11 = (char *)v5 + 10;
    if ( v8 == 2 )
      return ualstrcmpW(v11, v10);
    else
      return lstrcmpA(v11, v10);
  }
  else
  {
    v15[0] = 0;
    v16 = v15;
    v17 = 65;
    ShStrW::Reset((ShStrW *)v15);
    if ( v8 != 1 )
      v5 = v6;
    ShStrW::_SetStr((ShStrW *)v15, (LPCCH)v5 + 10, v13);
    if ( *v7 == 1 )
      v14 = ualstrcmpW(v16, (char *)v6 + 10);
    else
      v14 = ualstrcmpW(v9, v16);
    ShStrW::Reset((ShStrW *)v15);
    return v14;
  }
}
