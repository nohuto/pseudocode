/*
 * XREFs of ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005CE20 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180145620 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180149330 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18018587C (-_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1801ACEC0 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801AF578 (-_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z @ 0x1801B02B0 (-GetDefaultColumnState@CBitBucket@@UEAAJIPEAK@Z.c)
 *     ?GetOverlayIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1801D5DE0 (-GetOverlayIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIconIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18040BE90 (-GetOverlayIconIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18040C040 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18005C158 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18005C574 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::_FolderFromIDList(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // r15d
  struct tagDELETEDITEM *v8; // rbx
  int v9; // ebx
  struct tagDELETEDITEM *v10; // rdi
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  char v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  void *v15; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v16[264]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = 0LL;
  v12 = 0LL;
  v13 = 1;
  v7 = CBitBucket::ValidateItem(a2, &v12);
  if ( v13 )
  {
    v8 = (struct tagDELETEDITEM *)v15;
    v15 = v12;
    if ( v8 )
    {
      UnInitDeletedItem(v8);
      operator delete(v8, (const struct std::nothrow_t *)0x20);
    }
  }
  if ( v7 >= 0 )
  {
    v9 = CBitBucket::_FolderFromPath(this, *((const unsigned __int16 **)v15 + 3), a3, a4);
  }
  else
  {
    v14 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 18) + 152LL))(
           *((_QWORD *)this + 18),
           0LL,
           &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
           &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v14 + 160LL))(v14, v16, 260LL);
      if ( v9 >= 0 )
        v9 = CBitBucket::_FolderFromPath(this, v16, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v10 = (struct tagDELETEDITEM *)v15;
  v15 = 0LL;
  if ( v10 )
  {
    UnInitDeletedItem(v10);
    operator delete(v10, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)v9;
}
