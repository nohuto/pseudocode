/*
 * XREFs of ??$MakeAndInitialize@VObservableObjectArrayEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChanged@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChanged@@@Z @ 0x1800AEC9C
 * Callers:
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AED84 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE96C (-InternalRelease@-$ComPtr@VObservableObjectArrayBeginEndEventRegistration@-A0xe41eed3e@@@WRL@Mic.c)
 *     ??0ObservableObjectArrayEventRegistration@?A0xf66ff79d@@QEAA@XZ @ 0x1800AEFB8 (--0ObservableObjectArrayEventRegistration@-A0xf66ff79d@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::ObservableObjectArrayEventRegistration,A0xf66ff79d::ObservableObjectArrayEventRegistration,IObservableObjectArrayChanged * &>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  _anonymous_namespace_::ObservableObjectArrayEventRegistration *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (_anonymous_namespace_::ObservableObjectArrayEventRegistration *)operator new(
                                                                          0x28uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = `anonymous namespace'::ObservableObjectArrayEventRegistration::ObservableObjectArrayEventRegistration(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *(_QWORD *)(v6 + 16) = v7;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease(&v10);
  return v2;
}
