/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@@012@@Z
 * Callers:
 *     s_RegisterClassObjectThread
 * Callees:
 *     ??0?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,>(
        __int64 *a1)
{
  unsigned int v2; // esi
  void *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::SimpleClassFactory<TabletModeToast,0>((__int64)v3);
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    }
    *a1 = (__int64)v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
