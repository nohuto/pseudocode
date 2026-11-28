/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180327630
 * Callers:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1803244A0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800D015C (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18017C150 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180326C98 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CIDLNode::_GetKid(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  __int64 v7; // rdi
  __int64 v8; // rax
  const struct _ITEMIDLIST_RELATIVE *v9; // r14
  int v11[2]; // [rsp+30h] [rbp+0h] BYREF
  int *v12; // [rsp+38h] [rbp+8h]
  __int64 v13; // [rsp+40h] [rbp+10h] BYREF
  __int64 v14; // [rsp+48h] [rbp+18h]

  if ( *a2 >= 2u )
  {
    v3 = (unsigned __int16)*a2 + 17LL;
    if ( v3 < (unsigned __int64)(unsigned __int16)*a2 + 2 )
      v3 = 0xFFFFFFFFFFFFFF0LL;
    v4 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = alloca(v4);
    v6 = alloca(v4);
    v12 = v11;
    if ( v11 )
    {
      memcpy_0(v11, a2, (unsigned __int16)*a2);
      *(_WORD *)((char *)v11 + LOWORD(v11[0])) = 0;
      v13 = a1 + 32;
      v14 = 0LL;
      while ( CLinkedWalk<CIDLNode>::Step((__int64)&v13) )
      {
        v7 = v14;
        if ( v14 )
          v8 = v14 + 8;
        else
          v8 = 0LL;
        v9 = *(const struct _ITEMIDLIST_RELATIVE **)(v8 + 8);
        if ( ILIsHiddenEqual((__int64)v9, (__int64)v11, -10) )
        {
          v11[0] = 0;
          SHCompareIDs(
            *(struct IShellFolder **)(a1 + 16),
            0x10000000LL,
            v9,
            (const struct _ITEMIDLIST_RELATIVE *)v11,
            v11);
          if ( !v11[0] )
            return v7;
        }
      }
    }
  }
  return 0LL;
}
