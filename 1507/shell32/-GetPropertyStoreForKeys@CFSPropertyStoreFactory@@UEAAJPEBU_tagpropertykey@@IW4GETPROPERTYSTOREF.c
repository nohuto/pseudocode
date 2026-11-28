/*
 * XREFs of ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804799B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18047A33C (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18047B094 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 *     ?_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18047B3A8 (-_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::GetPropertyStoreForKeys(
        CFSPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  char v12; // si
  const struct _tagpropertykey *v13; // rdx
  const struct _tagpropertykey *v14; // rbx
  GUID fmtid; // xmm0
  int PropertyStore; // eax
  __int64 *v20; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-30h] BYREF
  struct _tagpropertykey v23; // [rsp+58h] [rbp-28h] BYREF

  *a6 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v20);
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD, _BYTE *))(*v20 + 64))(v20, *((_QWORD *)this + 4), v21);
    v9 = *v20;
    v10 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v20 + 56))(v20, &IID_IPropertyStore);
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, unsigned int *))(v9 + 80))(
      v20,
      *((_QWORD *)this + 4),
      v10,
      0LL,
      &v22);
    v11 = 0LL;
    v12 = 1;
    memset(&v23, 0, sizeof(v23));
    if ( a3 )
    {
      v13 = a2;
      v14 = a2;
      while ( v12 )
      {
        if ( !(unsigned int)CFSPropertyStoreFactory::_IsInnateProperty(this, v22, &v13[v11]) )
        {
          fmtid = v14->fmtid;
          v12 = 0;
          v23.pid = v14->pid;
          v23.fmtid = fmtid;
        }
        v13 = a2;
        v11 = (unsigned int)(v11 + 1);
        ++v14;
        if ( (unsigned int)v11 >= a3 )
        {
          if ( v12 )
            goto LABEL_10;
          break;
        }
      }
      PropertyStore = CFSPropertyStoreFactory::_GetPropertyStore(this, a4, &v23, 0LL, a5, a6);
    }
    else
    {
LABEL_10:
      PropertyStore = CFSPropertyStoreFactory::_GetDelayedPropertyStore(this, a4, &v23, 0, a5, a6);
    }
    v8 = PropertyStore;
    (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
  }
  return (unsigned int)v8;
}
