/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180067454
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?Create@?$CDSA_Base@UREGISTRY_VERB_ITEM@@@@QEAAHH@Z @ 0x1800675D4 (-Create@-$CDSA_Base@UREGISTRY_VERB_ITEM@@@@QEAAHH@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180067EC8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        struct _DSA **this,
        unsigned int a2,
        struct IUnknown *a3,
        struct IAssociationElement *a4,
        HKEY a5,
        const unsigned __int16 *a6)
{
  int i; // edi
  struct _DSA *v11; // rcx
  int v12; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v14; // rbp
  struct _DSA *v15; // rcx
  void *v16; // rcx
  struct _DSA *v17; // rax
  void *ppv; // [rsp+20h] [rbp-48h] BYREF

  if ( (unsigned int)CDSA_Base<REGISTRY_VERB_ITEM>::Create() )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v11 = *this;
        v12 = *this ? *(_DWORD *)v11 : 0;
        if ( i >= v12 )
          break;
        ItemPtr = (IUnknown **)DSA_GetItemPtr(v11, i);
        v14 = ItemPtr;
        if ( ItemPtr )
        {
          IUnknown_SetSite(ItemPtr[18], a3);
          IUnknown_SetSite(v14[22], a3);
        }
      }
      this[3] = (struct _DSA *)a3;
    }
    if ( this[1] != a4 )
    {
      if ( a4 )
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a4 + 8LL))(a4);
      v15 = this[1];
      this[1] = a4;
      if ( v15 )
        (*(void (__fastcall **)(struct _DSA *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    CRegistryVerbArray::AddKeys((CRegistryVerbArray *)this, a5, a6);
    v16 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  v17 = *this;
  if ( *this )
    LODWORD(v17) = *(_DWORD *)v17;
  return a2 >= (unsigned int)v17 ? 0x80004005 : 0;
}
