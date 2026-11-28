/*
 * XREFs of ?_OnLayoutSizeChanged@CTileController@@AEAAXXZ @ 0x180115384
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?GetTotalHeight@CTileLayout@@UEAAIXZ @ 0x180063240 (-GetTotalHeight@CTileLayout@@UEAAIXZ.c)
 *     ?GetActualWidth@CTileLayout@@UEAAHXZ @ 0x180063260 (-GetActualWidth@CTileLayout@@UEAAHXZ.c)
 *     ?GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180117DF0 (-GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?OnResized@CStartMenuHost@@UEAAXXZ @ 0x1801215E0 (-OnResized@CStartMenuHost@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::_OnLayoutSizeChanged(CTileController *this)
{
  CTileLayout *v2; // rdi
  __int64 (__fastcall *v3)(CTileLayout *__hidden, struct CTileLayoutSize1D *, struct CTileLayoutSize1D *); // rsi
  CTileLayout *v4; // rdi
  __int64 (__fastcall *v5)(CTileLayout *); // rsi
  int ActualWidth; // eax
  CTileLayout *v7; // rsi
  int v8; // edi
  __int64 (__fastcall *v9)(CTileLayout *); // r14
  int TotalHeight; // eax
  int v11; // eax
  bool v12; // cl
  bool v13; // al
  CStartMenuHost *v14; // rdi
  void (__fastcall *v15)(CStartMenuHost *__hidden); // rsi
  __int64 v16; // [rsp+40h] [rbp+20h] BYREF
  __int64 v17; // [rsp+48h] [rbp+28h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v2 = (CTileLayout *)*((_QWORD *)this + 18);
  v3 = *(__int64 (__fastcall **)(CTileLayout *__hidden, struct CTileLayoutSize1D *, struct CTileLayoutSize1D *))(*(_QWORD *)v2 + 240LL);
  if ( v3 == CTileLayout::GetSize )
    CTileLayout::GetSize(v2, (struct CTileLayoutSize1D *)&v16, (struct CTileLayoutSize1D *)&v17);
  else
    v3(*((CTileLayout **)this + 18), (struct CTileLayoutSize1D *)&v16, (struct CTileLayoutSize1D *)&v17);
  v4 = (CTileLayout *)*((_QWORD *)this + 18);
  v5 = *(__int64 (__fastcall **)(CTileLayout *))(*(_QWORD *)v4 + 384LL);
  if ( v5 == CTileLayout::GetActualWidth )
    ActualWidth = CTileLayout::GetActualWidth(v4);
  else
    ActualWidth = v5(*((CTileLayout **)this + 18));
  v7 = (CTileLayout *)*((_QWORD *)this + 18);
  v8 = ActualWidth;
  HIDWORD(v16) = ActualWidth;
  v9 = *(__int64 (__fastcall **)(CTileLayout *))(*(_QWORD *)v7 + 496LL);
  if ( v9 == CTileLayout::GetTotalHeight )
  {
    TotalHeight = CTileLayout::GetTotalHeight(v7);
  }
  else
  {
    TotalHeight = v9(v7);
    v8 = HIDWORD(v16);
  }
  HIDWORD(v17) = TotalHeight;
  if ( *((_DWORD *)this + 154) != (_DWORD)v16
    || *((_DWORD *)this + 155) != v8
    || *((_DWORD *)this + 156) != (_DWORD)v17
    || *((_DWORD *)this + 157) != TotalHeight )
  {
    v11 = *((_DWORD *)this + 155);
    v12 = v11 > v8 && *((_DWORD *)this + 68) != -1;
    v13 = v11 <= v8 && *((_DWORD *)this + 68) != -1;
    if ( v12 || v13 && !*((_BYTE *)this + 633) )
      *((_BYTE *)this + 632) = 1;
    if ( !*((_BYTE *)this + 632) )
    {
      v14 = (CStartMenuHost *)*((_QWORD *)this + 11);
      v15 = *(void (__fastcall **)(CStartMenuHost *__hidden))(*(_QWORD *)v14 + 80LL);
      if ( v15 == CStartMenuHost::OnResized )
        CStartMenuHost::OnResized(v14);
      else
        ((void (__fastcall *)(_QWORD, __int64))v15)(*((_QWORD *)this + 11), 0xFFFFFFFFLL);
    }
    *((_QWORD *)this + 77) = v16;
    *((_QWORD *)this + 78) = v17;
  }
}
