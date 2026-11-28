/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18048AC60
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18048AC50 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801D497C (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  int Item; // eax
  unsigned int v9; // edi
  _DWORD *v10; // rax
  int v11; // esi
  int i; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v14; // rax
  int v16; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+44h] [rbp-3Ch] BYREF
  struct IItem *v18; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-28h]

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  v6 = *((_QWORD *)this + 108);
  if ( v6 )
  {
    v17 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v6 + 88LL))(
           v6,
           0LL,
           a2,
           &v19,
           4,
           &v17);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v18 = 0LL;
    if ( v17 == 1 )
    {
      Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v19, &v18);
      v9 = v19;
    }
    else
    {
      if ( v17 != 2 )
        goto LABEL_17;
      v10 = (_DWORD *)*((_QWORD *)this + 13);
      if ( v10 )
        LODWORD(v10) = *v10;
      if ( (int)v19 >= (int)v10 )
      {
LABEL_17:
        v16 = 0;
        goto LABEL_18;
      }
      v11 = 0;
      for ( i = 0; i < (int)v19; ++i )
      {
        ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 13), i);
        v11 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      }
      v14 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 13), i);
      Item = CViewGroup::GetItem(*v14, v20, &v18);
      v9 = v11 + v20;
    }
    v7 = Item;
    v16 = 0;
    if ( Item >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v18 + 48LL))(v18, a2, &v16) >= 0
      && !v16 )
    {
      SetLCITEM(a2, v9, a3);
LABEL_19:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      return (unsigned int)v7;
    }
LABEL_18:
    v7 = -2147023728;
    goto LABEL_19;
  }
  return (unsigned int)-2147467259;
}
