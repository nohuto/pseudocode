/*
 * XREFs of ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803CD360
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180292C60 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z @ 0x1803CE090 (-RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z.c)
 *     ?GetZoneIdentifierFlags@@YA?AW4ZONE_ID_FLAGS@@PEBGPEAPEAUIZoneIdentifier@@@Z @ 0x18040FF94 (-GetZoneIdentifierFlags@@YA-AW4ZONE_ID_FLAGS@@PEBGPEAPEAUIZoneIdentifier@@@Z.c)
 * Callees:
 *     ?_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18017D450 (-_AndLoadFromFile@@YAJPEAUIUnknown@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CoCreateInstanceAndLoadFromFile(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  __int64 v7; // r8
  struct IUnknown *v9; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_PersistentZoneIdentifier,
               0LL,
               0x4001u,
               &GUID_cd45f185_1b21_48e2_967b_ead743a8914e,
               (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    Instance = _AndLoadFromFile(v9, a2, v7, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, a4);
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Instance;
}
