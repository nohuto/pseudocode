/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1801AB8D0
 * Callers:
 *     IDListsDifferOnlyByFilterOrStack @ 0x180028EE8 (IDListsDifferOnlyByFilterOrStack.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18017C150 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18005A430 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801D80EC (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1805370FC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rax
  const struct _HIDDENITEMID *v7; // rdi
  __int16 v9; // r8
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx
  const struct _HIDDENITEMID *v12; // rbx
  unsigned int v13; // r8d
  int v14; // ebx
  _WORD v15[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v16; // [rsp+A8h] [rbp-40h]
  int v17; // [rsp+B0h] [rbp-38h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  v7 = v6;
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v9 = *((_WORD *)v5 + 4);
  if ( v9 == *((_WORD *)v6 + 4) )
  {
    v10 = (char *)v6 + 10;
    v11 = (char *)v5 + 10;
    if ( v9 == 2 )
      return ualstrcmpW(v11, v10);
    else
      return lstrcmpA(v11, v10);
  }
  else
  {
    v15[0] = 0;
    v16 = v15;
    v17 = 65;
    v12 = v6;
    if ( v9 == 1 )
      v12 = v5;
    ShStrW::Reset((ShStrW *)v15);
    ShStrW::_SetStr((ShStrW *)v15, (LPCCH)v12 + 10, v13);
    if ( *((_WORD *)v5 + 4) == 1 )
      v14 = ualstrcmpW(v16, (char *)v7 + 10);
    else
      v14 = ualstrcmpW((char *)v5 + 10, v16);
    ShStrW::Reset((ShStrW *)v15);
    return v14;
  }
}
