/*
 * XREFs of ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z @ 0x1800163B4
 * Callers:
 *     ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z @ 0x180015FEC (-CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z @ 0x180016480 (-RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800176FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
        PenSignalSourceAdapter **a1,
        struct IPenSignalManager **a2)
{
  PenSignalSourceAdapter *v4; // rax
  PenSignalSourceAdapter *v5; // rbx
  int v6; // edi
  __int64 v7; // rax

  *a1 = 0LL;
  v4 = (PenSignalSourceAdapter *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v4);
    *(_QWORD *)v5 = &PenSignalSourceAdapter::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    v6 = PenSignalSourceAdapter::RuntimeClassInitialize(v5, *a2);
    v7 = *(_QWORD *)v5;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(PenSignalSourceAdapter *))(v7 + 8))(v5);
      *a1 = v5;
      (*(void (__fastcall **)(PenSignalSourceAdapter *))(*(_QWORD *)v5 + 16LL))(v5);
      return 0;
    }
    else
    {
      (*(void (__fastcall **)(PenSignalSourceAdapter *))(v7 + 16))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
