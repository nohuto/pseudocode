/*
 * XREFs of ?InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CB854
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800D1A14 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x180147BA0 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CCollapsingClient::InitCollapsingClient(
        CCollapsingClient *this,
        struct CChangeNotify *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  unsigned int v6; // ebx
  HDPA v7; // rax

  *((_DWORD *)this + 9) = a4;
  *((_QWORD *)this + 6) = a2;
  v6 = -2147024882;
  *((_DWORD *)this + 18) = a4 != 0 ? 20 : 10;
  v7 = g_pfn_DPA_Create(a4 != 0 ? 21 : 11);
  *((_QWORD *)this + 7) = v7;
  if ( v7 )
    return (unsigned int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 1);
  return v6;
}
