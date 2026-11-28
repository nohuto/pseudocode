/*
 * XREFs of ?_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18047B3A8
 * Callers:
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804799B0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_IsInnateProperty(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v8 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
         v3,
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3, &v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
