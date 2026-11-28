/*
 * XREFs of ILCompareHiddenString @ 0x180514C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180529E7C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180529F4C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

int __fastcall ILCompareHiddenString(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int16 v8; // ax
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  const CHAR *v12; // rbp
  unsigned int v13; // r8d
  _WORD *v14; // rcx
  _WORD *v15; // rdx
  int v16; // ebx
  _WORD v17[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v18; // [rsp+A8h] [rbp-40h]
  int v19; // [rsp+B0h] [rbp-38h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  v7 = v6;
  if ( !v5 )
    return -(v6 != 0);
  if ( !v6 )
    return 1;
  v8 = *(_WORD *)(v5 + 8);
  if ( v8 == *(_WORD *)(v7 + 8) )
  {
    v9 = (const CHAR *)(v7 + 10);
    v10 = (const CHAR *)(v5 + 10);
    if ( v8 == 2 )
      return ualstrcmpW(v10, v9);
    else
      return lstrcmpA(v10, v9);
  }
  else
  {
    v17[0] = 0;
    v12 = (const CHAR *)(v5 + 10);
    v19 = 65;
    v18 = v17;
    if ( v8 != 1 )
      v12 = (const CHAR *)(v7 + 10);
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::_SetStr((ShStrW *)v17, v12, v13);
    if ( *(_WORD *)(v5 + 8) == 1 )
    {
      v14 = v18;
      v15 = (_WORD *)(v7 + 10);
    }
    else
    {
      v15 = v18;
      v14 = (_WORD *)(v5 + 10);
    }
    v16 = ualstrcmpW(v14, v15);
    ShStrW::Reset((ShStrW *)v17);
    return v16;
  }
}
