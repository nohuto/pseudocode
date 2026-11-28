/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800644A4
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C1BE0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801C2070 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  int v7; // edx
  LONG cy; // eax
  __int64 result; // rax
  __int128 v10; // xmm0
  int v11; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+44h] [rbp-3Ch]
  LONG cx; // [rsp+4Ch] [rbp-34h]
  LONG v14; // [rsp+50h] [rbp-30h]
  __int128 v15; // [rsp+54h] [rbp-2Ch]
  char v16; // [rsp+64h] [rbp-1Ch]
  int v17; // [rsp+65h] [rbp-1Bh]
  BOOL v18; // [rsp+69h] [rbp-17h]

  v3 = (_QWORD *)((char *)this + 616);
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 79) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  v7 = *((_DWORD *)this + 156);
  cx = a2->cx;
  cy = a2->cy;
  v16 = 0;
  v11 = v7 | 9;
  v17 = 1;
  v12 = 0LL;
  v14 = cy;
  v15 = 0LL;
  if ( a3 )
  {
    v10 = (__int128)*a3;
    v11 = v7 | 0xB;
    v15 = v10;
  }
  v18 = (v7 & 0x10) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 76),
             *((_QWORD *)this + 75),
             2LL,
             &v11,
             *((_QWORD *)this + 59),
             (char *)this + 632,
             v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 18) + 128LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 79),
             1LL,
             0LL);
  return result;
}
