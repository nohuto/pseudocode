/*
 * XREFs of ?CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z @ 0x18052DDD0
 * Callers:
 *     ?CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z @ 0x1803243F8 (-CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000CA60 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18000CA94 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall TileBitmapHelpers::CopyBitmapPixelsUnscaled(
        HGDIOBJ h,
        int *a2,
        struct tagRECT *a3,
        int *a4,
        const struct tagSIZE *a5)
{
  HDC v9; // rdx
  signed int Error; // ebx
  HDC v11; // r14
  HGDIOBJ v12; // rax
  HDC v13; // r15
  void *v14; // r12
  HGDIOBJ v15; // r13
  _BYTE v17[8]; // [rsp+58h] [rbp-11h] BYREF
  HDC v18; // [rsp+60h] [rbp-9h]
  _BYTE v19[8]; // [rsp+68h] [rbp-1h] BYREF
  HDC hdc; // [rsp+70h] [rbp+7h]
  _BYTE v21[8]; // [rsp+78h] [rbp+Fh] BYREF
  HDC v22; // [rsp+80h] [rbp+17h]

  Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v21, 0LL);
  v9 = v22;
  if ( !v22 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_17;
    v9 = v22;
  }
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v19, v9);
  if ( hdc || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v17, v22);
    if ( v18 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = hdc;
      v12 = SelectObject(hdc, h);
      v13 = v18;
      v14 = v12;
      v15 = SelectObject(v18, a3);
      if ( *a4 != a2[2] - *a2 || a4[1] != a2[3] - a2[1] )
        BitBlt(v18, 0, 0, *a4, a4[1], hdc, 0, 0, 0x42u);
      if ( BitBlt(v18, a5->cx, a5->cy, a5[1].cx - a5->cx, a5[1].cy - a5->cy, hdc, *a2, a2[1], 0xCC0020u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      SelectObject(v13, v15);
      SelectObject(v11, v14);
    }
    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v17);
  }
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v19);
LABEL_17:
  Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v21);
  return (unsigned int)Error;
}
