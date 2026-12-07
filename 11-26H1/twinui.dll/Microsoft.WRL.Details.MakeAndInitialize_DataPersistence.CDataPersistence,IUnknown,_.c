/*
 * XREFs of ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDataPersistence@DataPersistence@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDataPersistence@DataPersistence@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CDataPersistence,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(232LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
    return (unsigned int)v3;
  }
  v4 = (RTL_SRWLOCK *)DataPersistence::CDataPersistence::CDataPersistence((DataPersistence::CDataPersistence *)v2);
  v7 = 0LL;
  v5 = v4;
  v3 = DataPersistence::CDataPersistence::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, _QWORD *))v5->Ptr)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
    goto LABEL_7;
  }
  if ( v5 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  }
  return (unsigned int)v3;
}
