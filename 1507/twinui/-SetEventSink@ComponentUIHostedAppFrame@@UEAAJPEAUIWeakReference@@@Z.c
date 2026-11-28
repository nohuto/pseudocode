/*
 * XREFs of ?SetEventSink@ComponentUIHostedAppFrame@@UEAAJPEAUIWeakReference@@@Z @ 0x1803F6C10
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F5698 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedAppFrame::SetEventSink(ComponentUIHostedAppFrame *this, struct IWeakReference *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::Details::WeakReferenceImpl *v9; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v10; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v11; // [rsp+60h] [rbp+30h]

  v9 = (Microsoft::WRL::Details::WeakReferenceImpl *)a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  v9 = 0LL;
  v10 = (Microsoft::WRL::Details::WeakReferenceImpl *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = a2;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v9);
  if ( *((_QWORD *)this + 22) )
  {
    v9 = 0LL;
    v11 = &v10;
    v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v10, (_QWORD *)this + 21);
    v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           v4,
           (__int64 *)&v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x16B,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      return v6;
    }
    (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, _QWORD))(*(_QWORD *)v9 + 24LL))(
      v9,
      *((_QWORD *)this + 22));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
