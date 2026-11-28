/*
 * XREFs of ?Create@CViewPortEventHandler@CAutoScroll@@SAJPEAV2@PEAPEAV12@@Z @ 0x180132224
 * Callers:
 *     ?Initialize@CAutoScroll@@QEAAJXZ @ 0x18013217C (-Initialize@CAutoScroll@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CViewPortEventHandler@CAutoScroll@@QEAA@PEAV1@@Z @ 0x1801322A0 (--0CViewPortEventHandler@CAutoScroll@@QEAA@PEAV1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAutoScroll::CViewPortEventHandler::Create(
        struct CAutoScroll *a1,
        struct CAutoScroll::CViewPortEventHandler **a2)
{
  unsigned int v2; // ebx
  CAutoScroll::CViewPortEventHandler *v5; // rax
  struct CAutoScroll::CViewPortEventHandler *v6; // rax
  struct CAutoScroll::CViewPortEventHandler *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  v5 = (CAutoScroll::CViewPortEventHandler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = (struct CAutoScroll::CViewPortEventHandler *)CAutoScroll::CViewPortEventHandler::CViewPortEventHandler(
                                                            v5,
                                                            a1),
        (v8 = v6) != 0LL) )
  {
    v8 = 0LL;
    *a2 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v8);
  return v2;
}
