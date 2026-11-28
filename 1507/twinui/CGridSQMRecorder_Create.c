/*
 * XREFs of CGridSQMRecorder_Create @ 0x18011FC9C
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??0CGridSQMRecorder@@QEAA@PEAUIAppIDMap@@@Z @ 0x180112820 (--0CGridSQMRecorder@@QEAA@PEAUIAppIDMap@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGridSQMRecorder_Create(struct IAppIDMap *a1, CGridSQMRecorder **a2)
{
  unsigned int v2; // edi
  CGridSQMRecorder *v5; // rbx
  CGridSQMRecorder *v6; // rax
  CGridSQMRecorder *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v6 = (CGridSQMRecorder *)operator new(0x2D0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = CGridSQMRecorder::CGridSQMRecorder(v6, a1);
  v8 = v5;
  if ( v5 )
  {
    v8 = 0LL;
    *a2 = v5;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease(&v8);
  return v2;
}
