/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 * Callers:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 *     IDListsDifferOnlyByFilterOrStack
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 *     __security_check_cookie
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
  int v13; // ebx
  _WORD v14[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v15; // [rsp+A8h] [rbp-40h]
  int v16; // [rsp+B0h] [rbp-38h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  v7 = v6;
  if ( !v5 )
  {
    return -(v6 != 0LL);
  }
  if ( !v6 )
  {
    return 1;
  }
  v9 = *((_WORD *)v5 + 4);
  if ( v9 == *((_WORD *)v6 + 4) )
  {
    v10 = (char *)v6 + 10;
    v11 = (char *)v5 + 10;
    if ( v9 == 2 )
    {
      return ualstrcmpW((__int64)v11, (__int64)v10);
    }
    else
    {
      return lstrcmpA(v11, v10);
    }
  }
  else
  {
    v14[0] = 0;
    v15 = v14;
    v16 = 65;
    v12 = v6;
    if ( v9 == 1 )
    {
      v12 = v5;
    }
    ShStrW::Reset((ShStrW *)v14);
    ShStrW::_SetStr((ShStrW *)v14, (LPCCH)v12 + 10);
    if ( *((_WORD *)v5 + 4) == 1 )
    {
      v13 = ualstrcmpW((__int64)v15, (__int64)v7 + 10);
    }
    else
    {
      v13 = ualstrcmpW((__int64)v5 + 10, (__int64)v15);
    }
    ShStrW::Reset((ShStrW *)v14);
    return v13;
  }
}
