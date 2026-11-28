/*
 * XREFs of ??$MakeAndInitialize@VCUninstallFlyout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802C522C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCUninstallFlyout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C5750 (-CreateInstance@-$SimpleClassFactory@VCUninstallFlyout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CUninstallFlyout@@QEAA@XZ @ 0x1802C54D0 (--0CUninstallFlyout@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUninstallFlyout,IUnknown>(_QWORD *a1)
{
  CUninstallFlyout *v2; // rbx
  void *v3; // rax
  CUninstallFlyout *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CUninstallFlyout::CUninstallFlyout((CUninstallFlyout *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v4 + 1))(
           (__int64)v4 + 8,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v2 + 1) + 16LL))((__int64)v2 + 8);
  return v5;
}
