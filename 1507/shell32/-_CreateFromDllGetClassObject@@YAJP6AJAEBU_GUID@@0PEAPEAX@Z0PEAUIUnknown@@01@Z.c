/*
 * XREFs of ?_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z @ 0x18025E360
 * Callers:
 *     ?_CreateFromModule@@YAJPEAUHINSTANCE__@@AEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x18025E420 (-_CreateFromModule@@YAJPEAUHINSTANCE__@@AEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x18025DED8 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall _CreateFromDllGetClassObject(
        __int64 (__fastcall *a1)(const struct _GUID *, GUID *, void **),
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _GUID *v8; // rdx
  int v9; // esi
  __int64 v10; // r9
  void *v12; // [rsp+20h] [rbp-48h] BYREF

  *a5 = 0LL;
  v9 = a1(a2, &GUID_00000001_0000_0000_c000_000000000046, &v12);
  if ( v9 >= 0 )
  {
    ApphelpHookCOM(a2, v8, &v12, v10);
    v9 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL))(
           v12,
           a3,
           a4,
           a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
