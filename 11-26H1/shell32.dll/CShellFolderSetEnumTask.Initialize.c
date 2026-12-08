/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        IUnknown *punk,
        unsigned int a6,
        int a7,
        int a8,
        struct IUnknown *a9)
{
  struct IBindCtx *v12; // rdx
  const struct _GUID *v13; // r8
  const struct _GUID *v14; // r9
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 result; // rax
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v18; // [rsp+28h] [rbp-18h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
  {
    *((_DWORD *)this + 24) = a6 | 0x2000;
  }
  IUnknown_Set((IUnknown **)this + 14, punk);
  ppvOut = 0LL;
  if ( (unsigned int)CanUseViewItemStore(a9)
    && IUnknown_QueryService(a9, (const GUID *const)&SID_SNavBar, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_QueryObject(
      (struct IUnknown *)ppvOut,
      &IID_IItemStore,
      &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
      (void **)this + 15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v18 = 0LL;
  if ( a8
    && !*((_QWORD *)this + 15)
    && CanUseViewItemCollection(a3, v12, v13, v14)
    && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v18) >= 0 )
  {
    if ( (int)IUnknown_QueryObject(
                v18,
                &OID_ItemCollection,
                &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                (void **)this + 16) >= 0 )
    {
      v15 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
      v19 = 0LL;
      if ( (**v15)(v15, &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5, &v19) >= 0 )
      {
        SafeRelease<IUpdatableItemSet>((IUnknown *)this + 16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
  }
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
    }
  }
  return result;
}
