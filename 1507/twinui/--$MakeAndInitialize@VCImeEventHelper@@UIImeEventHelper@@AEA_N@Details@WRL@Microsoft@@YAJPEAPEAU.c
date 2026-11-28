/*
 * XREFs of ??$MakeAndInitialize@VCImeEventHelper@@UIImeEventHelper@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIImeEventHelper@@AEA_N@Z @ 0x1805656DC
 * Callers:
 *     ?_InitializeImeEventHelper@CAppsSearchBox@@AEAAJXZ @ 0x18029D76C (-_InitializeImeEventHelper@CAppsSearchBox@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImeEventHelper@@QEAA@XZ @ 0x180565998 (--0CImeEventHelper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImeEventHelper,IImeEventHelper,bool &>(
        _QWORD *a1,
        _BYTE *a2)
{
  CImeEventHelper *v4; // rbx
  void *v5; // rax
  CImeEventHelper *v6; // rax
  unsigned int v7; // esi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( v5 )
  {
    v6 = CImeEventHelper::CImeEventHelper((CImeEventHelper *)v5);
    v9 = 0LL;
    v4 = v6;
    *((_BYTE *)v6 + 284) = *a2;
    v7 = (**(__int64 (__fastcall ***)(CImeEventHelper *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_b794a047_f10d_4b23_b43a_6e78e9296068,
           a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v9);
  if ( v4 )
    (*(void (__fastcall **)(CImeEventHelper *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
