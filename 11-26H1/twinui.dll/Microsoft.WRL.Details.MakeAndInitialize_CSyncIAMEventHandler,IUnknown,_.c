/*
 * XREFs of ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CSyncIAMEventHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncIAMEventHandler,IUnknown,>(_QWORD *a1)
{
  CSyncIAMEventHandler *v2; // rax
  CSyncIAMEventHandler *v4; // rax
  CSyncIAMEventHandler *v5; // rdi
  int v6; // ebx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CSyncIAMEventHandler *)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = CSyncIAMEventHandler::CSyncIAMEventHandler(v2);
  v7 = 0LL;
  v5 = v4;
  v6 = CSyncIAMEventHandler::RuntimeClassInitialize(v4);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(CSyncIAMEventHandler *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CSyncIAMEventHandler *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(CSyncIAMEventHandler *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v7);
  }
  return (unsigned int)v6;
}
