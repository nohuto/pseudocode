/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x18031A6C0
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x18031F39C (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     GetSettingsEnvironmentInstance @ 0x1801B11C0 (GetSettingsEnvironmentInstance.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSettingsEnum@@QEAA@XZ @ 0x18031AAD0 (--0CPCSettingsEnum@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
        CPCSettingsEnum **a1,
        int *a2,
        char *a3,
        _DWORD *a4)
{
  void *v8; // rax
  unsigned int v9; // ebx
  CPCSettingsEnum *v10; // rdi
  char v11; // r8
  int v12; // edx
  CPCSettingsEnum *v14; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  if ( v8 )
  {
    v10 = CPCSettingsEnum::CPCSettingsEnum((CPCSettingsEnum *)v8);
    v14 = v10;
    v15 = 0LL;
    v11 = *a3;
    v12 = *a2;
    *((_DWORD *)v10 + 16) = *a4;
    *((_DWORD *)v10 + 15) = v12;
    *((_BYTE *)v10 + 68) = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10 + 9);
    GetSettingsEnvironmentInstance((_QWORD *)v10 + 9);
    (*(void (__fastcall **)(CPCSettingsEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v9 = 0;
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v15);
  return v9;
}
