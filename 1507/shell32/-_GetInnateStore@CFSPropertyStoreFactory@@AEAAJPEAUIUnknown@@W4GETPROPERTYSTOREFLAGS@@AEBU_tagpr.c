/*
 * XREFs of ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18047ABB0
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18047A33C (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18047B6E0 (-_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180479148 (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetInnateStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        unsigned int a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  int Instance; // esi
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF
  BOOL v12; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetInnateStore_Start);
  *a5 = 0LL;
  Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 **, const struct _tagpropertykey *))(**((_QWORD **)this + 3) + 32LL))(
               *((_QWORD *)this + 3),
               &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
               &v11,
               a4);
  if ( Instance >= 0 )
  {
    v8 = *v11;
    v9 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v11 + 56))(v11, &IID_IPropertyStore);
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(v8 + 80))(v11, *((_QWORD *)this + 4), v9, 0LL);
    Instance = CFSFolderPropertyStore_CreateInstance(
                 *((_QWORD *)this + 3),
                 v12,
                 a3,
                 *((_QWORD *)this + 4),
                 (__int64)&v12,
                 a5);
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetInnateStore_Stop);
  return (unsigned int)Instance;
}
