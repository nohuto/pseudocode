/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x18029183C
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x18038794C (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x1802791E4 (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x180384820 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
        _QWORD *a1,
        struct IConflictInterrupt **a2)
{
  void *v4; // rax
  int v5; // edi
  CByValueSingleConflictInterrupt *v6; // rax
  struct IConflictInterrupt *v7; // rdx
  CByValueSingleConflictInterrupt *v8; // rbx
  CByValueSingleConflictInterrupt *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt((CByValueSingleConflictInterrupt *)v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v10, (__int64)v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueSingleConflictInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(CByValueSingleConflictInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
             a1);
      if ( v8 )
        (*(void (__fastcall **)(CByValueSingleConflictInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else if ( v8 )
    {
      (*(void (__fastcall **)(CByValueSingleConflictInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
  return (unsigned int)v5;
}
