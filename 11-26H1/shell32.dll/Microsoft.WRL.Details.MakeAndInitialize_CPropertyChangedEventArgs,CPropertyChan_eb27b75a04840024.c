/*
 * XREFs of ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??0CPropertyChangedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  int v5; // edi
  CPropertyChangedEventArgs *v6; // rax
  __int64 v7; // rbx
  char v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v10 = 0LL;
    v6 = CPropertyChangedEventArgs::CPropertyChangedEventArgs((CPropertyChangedEventArgs *)v4);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v10, (__int64)v6);
    v11 = 0LL;
    v12 = *a2;
    v7 = v10;
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(v10 + 32), &v12, v8);
    if ( v5 >= 0 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      *a1 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
  return (unsigned int)v5;
}
