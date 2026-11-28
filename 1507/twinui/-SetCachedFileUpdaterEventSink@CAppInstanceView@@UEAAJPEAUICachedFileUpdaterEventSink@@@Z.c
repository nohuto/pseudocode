/*
 * XREFs of ?SetCachedFileUpdaterEventSink@CAppInstanceView@@UEAAJPEAUICachedFileUpdaterEventSink@@@Z @ 0x1803DEFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

__int64 __fastcall CAppInstanceView::SetCachedFileUpdaterEventSink(
        CAppInstanceView *this,
        struct ICachedFileUpdaterEventSink *a2)
{
  __int64 *v3; // rax
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (__int64 *)((char *)this + 216);
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v5);
  return Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
           (Microsoft::WRL::Details::WeakReferenceImpl **)v3);
}
