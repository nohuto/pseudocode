/*
 * XREFs of ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18047AE64
 * Callers:
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18047B094 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetMultiplexPropertyStore(
        CFSPropertyStoreFactory *this,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned __int8 v7; // r15
  HRESULT v8; // esi
  HRESULT v9; // eax
  __int64 (__fastcall **v10)(struct CFSPropertyStoreFactory *, struct IUnknown *, enum GETPROPERTYSTOREFLAGS, const struct _tagpropertykey *, struct IUnknown **); // r12
  CFSPropertyStoreFactory *v11; // rdi
  __int64 v12; // r14
  bool v13; // r15
  int v14; // r13d
  int v15; // eax
  IUnknown **v16; // r15
  char v18; // [rsp+30h] [rbp-69h]
  __int64 v23; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *prgpunkStores[4]; // [rsp+70h] [rbp-29h] BYREF

  v7 = a2;
  v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v23);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 64LL))(
           v23,
           *((_QWORD *)this + 4),
           &v24);
    memset(prgpunkStores, 0, sizeof(prgpunkStores));
    v10 = &off_18067AB78;
    v11 = this;
    v8 = v9;
    v12 = 0LL;
    LOBYTE(v9) = v7 >> 6;
    v13 = 0;
    v18 = v9 & 1;
    v14 = 0;
    while ( v8 >= 0 )
    {
      if ( ((unsigned __int8 (__fastcall *)(CFSPropertyStoreFactory *, __int64, _QWORD))*(v10 - 1))(v11, v24, a2) )
      {
        v15 = (*v10)(this, a4, (enum GETPROPERTYSTOREFLAGS)a2, a3, &prgpunkStores[v12]);
        v8 = v15;
        if ( v15 < 0 )
        {
          if ( v18 || v15 == -2147467263 || v15 == -2147024891 )
          {
            v13 = v15 == -2147024891;
            v8 = 0;
          }
        }
        else
        {
          v12 = (unsigned int)(v12 + 1);
        }
        v11 = this;
      }
      ++v14;
      v10 += 2;
      if ( (unsigned __int64)v14 >= 4 )
      {
        if ( v8 >= 0 )
        {
          if ( !(_DWORD)v12 )
          {
            v8 = v13 ? -2147024891 : -2147467259;
            goto LABEL_22;
          }
          if ( (_DWORD)v12 == 1 )
          {
            v8 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))prgpunkStores[0]->lpVtbl->QueryInterface)(
                   prgpunkStores[0],
                   a5,
                   a6);
            goto LABEL_20;
          }
          v8 = PSCreateMultiplexPropertyStore(prgpunkStores, v12, a5, a6);
        }
        break;
      }
    }
    if ( !(_DWORD)v12 )
      goto LABEL_22;
LABEL_20:
    v16 = prgpunkStores;
    do
    {
      ((void (__fastcall *)(IUnknown *))(*v16)->lpVtbl->Release)(*v16);
      ++v16;
      --v12;
    }
    while ( v12 );
LABEL_22:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)v8;
}
