/*
 * XREFs of ??$MakeAndInitialize@VCLinguisticAlternativeGenerator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18038B63C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18038BD10 (-CreateInstance@-$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLinguisticAlternativeGenerator@@QEAA@XZ @ 0x18038B848 (--0CLinguisticAlternativeGenerator@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLinguisticAlternativeGenerator,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CLinguisticAlternativeGenerator *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CLinguisticAlternativeGenerator::CLinguisticAlternativeGenerator((CLinguisticAlternativeGenerator *)v2);
    v6 = 0LL;
    v3 = (**(__int64 (__fastcall ***)(CLinguisticAlternativeGenerator *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CLinguisticAlternativeGenerator *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v6);
  return v3;
}
