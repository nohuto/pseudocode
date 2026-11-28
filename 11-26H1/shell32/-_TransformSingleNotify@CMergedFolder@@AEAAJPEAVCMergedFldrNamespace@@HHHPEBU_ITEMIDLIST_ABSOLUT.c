/*
 * XREFs of ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180418584
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180416990 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 * Callees:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180416F18 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x180418728 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_TransformSingleNotify(
        CMergedFolder *this,
        struct CMergedFldrNamespace *a2,
        unsigned int a3,
        int a4,
        int a5,
        const struct _ITEMIDLIST_ABSOLUTE *a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v9; // rdi
  __int64 result; // rax
  bool v14; // zf
  struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v16; // r9
  int v17; // [rsp+88h] [rbp+20h] BYREF

  v9 = a8;
  v17 = 0;
  result = CMergedFolder::_AbsPidlToAbsWrap(this, a2, (const ITEMIDLIST *)a6, a5 == 0, a4, &v17, a8);
  if ( (int)result >= 0 )
  {
    if ( v17 )
    {
      v14 = a5 == 0;
      *a7 = a4 != 0 ? 0x20000 : 1;
      v15 = *v9;
      if ( v14 )
      {
        v16 = a9;
      }
      else
      {
        v16 = v9;
        *a9 = v15;
      }
      return CMergedFolder::_WrapRemoveIDListAbs(this, (LPCITEMIDLIST)v15, a3, v16);
    }
    else
    {
      *a9 = 0LL;
    }
  }
  return result;
}
