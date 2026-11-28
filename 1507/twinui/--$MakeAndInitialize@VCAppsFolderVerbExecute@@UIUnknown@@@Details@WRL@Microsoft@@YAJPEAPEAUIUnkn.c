/*
 * XREFs of ??$MakeAndInitialize@VCAppsFolderVerbExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180282000
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppsFolderVerbExecute@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802821D0 (-CreateInstance@-$SimpleClassFactory@VCAppsFolderVerbExecute@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppsFolderVerbExecute@@QEAA@XZ @ 0x1802820A8 (--0CAppsFolderVerbExecute@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppsFolderVerbExecute,IUnknown>(_QWORD *a1)
{
  CAppsFolderVerbExecute *v2; // rbx
  void *v3; // rax
  CAppsFolderVerbExecute *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CAppsFolderVerbExecute::CAppsFolderVerbExecute((CAppsFolderVerbExecute *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CAppsFolderVerbExecute *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CAppsFolderVerbExecute *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
