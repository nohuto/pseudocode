/*
 * XREFs of ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x18032F838
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032F580 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E1A8 (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x18032F044 (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::_GetPropertyStore(HDPA *this, int a2, struct IPropertyStore **a3)
{
  CCategoryEntry *Ptr; // rax
  _DWORD *v6; // rdx
  CCategoryEntry *v7; // rbp
  int *v8; // rcx
  int v9; // esi
  int i; // ebx
  int PropertyStore; // ebx
  const struct _GUID *v12; // r9
  struct IShellFolder *v13; // r8
  struct IItemStore *v14; // rdx
  void *v16; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  Ptr = (CCategoryEntry *)DPA_GetPtr(this[20], a2);
  LODWORD(v6) = -1;
  v7 = Ptr;
  if ( *((_DWORD *)this + 25) == -1 )
  {
    v8 = (int *)this[20];
    if ( v8 )
    {
      v9 = *v8;
      for ( i = 0; i < v9; ++i )
      {
        v6 = (_DWORD *)*((_QWORD *)DPA_GetPtr(this[20], i) + 2);
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( (int)v6 <= *((_DWORD *)this + 25) )
          LODWORD(v6) = *((_DWORD *)this + 25);
        else
          *((_DWORD *)this + 25) = (_DWORD)v6;
      }
    }
  }
  else
  {
    LODWORD(v6) = *((_DWORD *)this + 25);
  }
  PropertyStore = CCategoryEntry::SetMaxCount(v7, (int)v6);
  if ( PropertyStore >= 0 )
  {
    v13 = (struct IShellFolder *)this[17];
    v14 = this[6];
    v16 = 0LL;
    PropertyStore = CCategoryEntry::GetPropertyStore((struct _DSA **)v7, v14, v13, v12, &v16);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))v16)(
                        v16,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)PropertyStore;
}
