/*
 * XREFs of ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1444
 * Callers:
 *     ?GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A0540 (-GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GU.c)
 *     ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A05F0 (-GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOR.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800FE188 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::_AggregatePropStore(
        CDelegatePropStoreFactory *this,
        IUnknown *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rcx
  unsigned int v10; // ebx
  LPVOID v11; // rcx
  __int64 v12; // rax
  signed int v13; // r14d
  __int64 v14; // rdi
  HRESULT i; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h]

  if ( (a3 & 7) != 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  v9 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 4);
  *(_OWORD *)prgpunkStores = 0LL;
  v20 = 0LL;
  if ( v9 && (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, prgpunkStores) >= 0
    || (v10 = 0,
        (int)IUnknown_QueryObject(
               *((struct IUnknown **)this + 2),
               &OID_OverridePropStore,
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)prgpunkStores) >= 0) )
  {
    v10 = 1;
  }
  if ( *((_QWORD *)this + 5) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(
           &CLSID_PropertyStoreOverFolderFinal,
           0LL,
           1u,
           &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
           &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 5), 0LL) >= 0 )
      {
        v18 = 0LL;
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_227deb48_13be_42a1_a8ab_b241d29f4829,
               &v18) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, a3) >= 0 )
          {
            v11 = ppv;
            v12 = v10++;
            prgpunkStores[v12] = (IUnknown *)ppv;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 8LL))(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  prgpunkStores[v10] = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  v13 = v10
      + ((int)IUnknown_QueryObject(
                *((struct IUnknown **)this + 2),
                &OID_DefaultPropStore,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&prgpunkStores[v10 + 1]) >> 31)
      + 2;
  v14 = 0LL;
  for ( i = PSCreateMultiplexPropertyStore(prgpunkStores, v13, a4, a5); (int)v14 < v13; v14 = (unsigned int)(v14 + 1) )
    ((void (__fastcall *)(IUnknown *))prgpunkStores[v14]->lpVtbl->Release)(prgpunkStores[v14]);
  if ( i < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2,
             a4,
             a5);
  return (unsigned int)i;
}
