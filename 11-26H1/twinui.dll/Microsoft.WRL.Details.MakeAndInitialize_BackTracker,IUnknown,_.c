/*
 * XREFs of ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BackTracker@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // ebx
  volatile signed __int32 **v4; // rax
  volatile signed __int32 **v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(672LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = (volatile signed __int32 **)BackTracker::BackTracker((BackTracker *)v2);
    v7 = 0LL;
    v5 = v4;
    v3 = BackTracker::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(volatile signed __int32 **, GUID *, _QWORD *))*v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*((void (__fastcall **)(volatile signed __int32 **))*v5 + 2))(v5);
      return (unsigned int)v3;
    }
    if ( v5 )
    {
      (*((void (__fastcall **)(volatile signed __int32 **))*v5 + 2))(v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  return (unsigned int)v3;
}
