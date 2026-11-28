/*
 * XREFs of ?OnSelectCurrentLocation@CAppInstanceView@@UEAAJXZ @ 0x1803DDB60
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6C44 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::OnSelectCurrentLocation(CAppInstanceView *this)
{
  int v1; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v2; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v1 = 0;
  if ( *((_QWORD *)this + 30) )
  {
    v4 = 0LL;
    v6 = &v5;
    v2 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v5, (_QWORD *)this + 30);
    v1 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(v2, &v4);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  return (unsigned int)v1;
}
