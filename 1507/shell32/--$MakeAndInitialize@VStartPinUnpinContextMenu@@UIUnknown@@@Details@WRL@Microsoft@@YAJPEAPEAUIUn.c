/*
 * XREFs of ??$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180599E6C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18059A4E0 (-CreateInstance@-$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0StartPinUnpinContextMenu@@QEAA@XZ @ 0x18059A278 (--0StartPinUnpinContextMenu@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x18059B46C (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,IUnknown>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  StartPinUnpinContextMenu *started; // rax
  StartPinUnpinContextMenu *v5; // rbx
  StartPinUnpinContextMenu *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    started = StartPinUnpinContextMenu::StartPinUnpinContextMenu((StartPinUnpinContextMenu *)v2);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v7, (__int64)started);
    v5 = v7;
    v8 = 0LL;
    v3 = StartPinUnpinContextMenu::RuntimeClassInitialize(v7);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(StartPinUnpinContextMenu *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
