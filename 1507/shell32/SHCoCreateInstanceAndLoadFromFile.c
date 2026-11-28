/*
 * XREFs of SHCoCreateInstanceAndLoadFromFile @ 0x1804E8C94
 * Callers:
 *     GetPathFromLinkFile @ 0x18020BD18 (GetPathFromLinkFile.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180350250 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18050A840 (-_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 SHCoCreateInstanceAndLoadFromFile(__int64 a1, const unsigned __int16 *a2, __int64 a3, ...)
{
  void **v3; // rbx
  HRESULT Instance; // esi
  unsigned int v6; // r8d
  struct IUnknown *v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  void **v10; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, struct IUnknown *);
  v10 = va_arg(va1, void **);
  v3 = v10;
  *v10 = 0LL;
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)va);
  if ( Instance >= 0 )
  {
    Instance = _AndLoadFromFile(v8, a2, v6, &GUID_000214f9_0000_0000_c000_000000000046, v3);
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
