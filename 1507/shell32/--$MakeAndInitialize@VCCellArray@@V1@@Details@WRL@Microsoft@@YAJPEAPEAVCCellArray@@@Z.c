/*
 * XREFs of ??$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z @ 0x1805D305C
 * Callers:
 *     ?CloneArray@CCellArray@@UEAAJPEAPEAUICellArray@@@Z @ 0x1805D34D0 (-CloneArray@CCellArray@@UEAAJPEAPEAUICellArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CCellArray@@QEAA@XZ @ 0x1805D33D8 (--0CCellArray@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCellArray@@QEAAJXZ @ 0x1805D3870 (-RuntimeClassInitialize@CCellArray@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCellArray,CCellArray>(CCellArray **a1)
{
  CCellArray *v1; // rbx
  void *v3; // rax
  int v4; // esi
  CCellArray *v5; // rax
  CCellArray *v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v5 = CCellArray::CCellArray((CCellArray *)v3);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v7, (__int64)v5);
    v8 = 0LL;
    v1 = v7;
    v4 = CCellArray::RuntimeClassInitialize(v7);
    if ( v4 >= 0 )
    {
      if ( v1 )
        (*(void (__fastcall **)(CCellArray *))(*(_QWORD *)v1 + 8LL))(v1);
      *a1 = v1;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  if ( v1 )
    (*(void (__fastcall **)(CCellArray *))(*(_QWORD *)v1 + 16LL))(v1);
  return (unsigned int)v4;
}
