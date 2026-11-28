/*
 * XREFs of ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x1800EF82C
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x18012E920 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18048BAFC (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_RedrawItem(CListViewHost *this, struct IItem *a2)
{
  CListViewHost *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // r14d
  unsigned int *v8; // rax
  unsigned int v9; // r12d
  unsigned int v10; // edi
  __int64 v11; // r9
  CViewGroup **ItemPtr; // rax
  CViewGroup *v13; // r13
  unsigned int ItemCountCached; // eax
  unsigned int v15; // esi
  unsigned int v16; // ebx
  unsigned int v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  struct IItem *v21; // [rsp+48h] [rbp-18h] BYREF

  v3 = this;
  v4 = 0xFFFFFFFFLL;
  v18 = -1;
  v5 = *((_QWORD *)this + 117);
  if ( !v5 )
    goto LABEL_4;
  if ( (*((_DWORD *)v3 + 222) & 0x200) == 0 )
  {
    v20 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v5 + 80LL))(
           v5,
           0LL,
           a2,
           &v20);
    v4 = (unsigned int)v20;
    if ( v6 >= 0 )
      goto LABEL_4;
    goto LABEL_7;
  }
  v11 = *((_QWORD *)v3 + 140);
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v11 + 40LL))(
      *((_QWORD *)v3 + 140),
      a2,
      &v18);
LABEL_7:
    v4 = v18;
    goto LABEL_4;
  }
  v20 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, 0LL, a2, &v20) < 0 )
  {
    v7 = 0;
    v8 = (unsigned int *)*((_QWORD *)v3 + 22);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = 0;
    v4 = v18;
    while ( (_DWORD)v4 == -1 && v10 < v9 )
    {
      ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v10);
      v13 = *ItemPtr;
      ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
      v15 = 0;
      v4 = v18;
      if ( v18 == -1 )
      {
        v16 = ItemCountCached;
        do
        {
          if ( v15 >= v16 )
            break;
          v21 = 0LL;
          if ( (int)CViewGroup::GetItem(v13, v15, &v21) >= 0 )
          {
            v19 = 0;
            if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v21 + 48LL))(v21, a2, &v19) >= 0
              && !v19 )
            {
              v18 = v7;
            }
          }
          ++v7;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
          ++v15;
          v4 = v18;
        }
        while ( v18 == -1 );
        v3 = this;
      }
      ++v10;
    }
  }
  else
  {
    v4 = (unsigned int)v20;
  }
LABEL_4:
  if ( (_DWORD)v4 != -1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v3 + 114) + 408LL))(
      *((_QWORD *)v3 + 114),
      v4,
      (unsigned int)v4);
}
