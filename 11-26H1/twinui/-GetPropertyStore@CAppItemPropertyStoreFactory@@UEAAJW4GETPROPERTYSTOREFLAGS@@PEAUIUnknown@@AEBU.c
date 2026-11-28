/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802858E0
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180285990 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x180283E80 (BindCtx_CreateWithObjectParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rdx
  CDummyUnknown *v10; // rcx
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (a2 & 0x20) == 0 )
  {
    v8 = 0LL;
    v12[0] = 0LL;
    if ( (a2 & 8) == 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
      v7 = BindCtx_CreateWithObjectParam(v10, v9, v12);
      if ( v7 < 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
        return (unsigned int)v7;
      }
      v8 = v12[0];
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, const GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 2)
                                                                                                 + 24LL))(
           *((_QWORD *)this + 2),
           v8,
           &BHID_Storage,
           a4,
           a5);
    goto LABEL_7;
  }
  return (unsigned int)-2147467259;
}
