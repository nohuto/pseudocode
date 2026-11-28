/*
 * XREFs of ?GetNearestExpiringTileFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z @ 0x180116B60
 * Callers:
 *     ?_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x1801148A0 (-_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetNearestExpiringTileFileTime(
        CTileController *this,
        __int64 a2,
        struct _FILETIME *a3)
{
  CTileView *v5; // rdi
  bool (__fastcall *v6)(CTileView *__hidden); // rsi
  bool v7; // al
  FILETIME v8; // rax
  LONG v10; // eax
  FILETIME v11; // rcx
  FILETIME FileTime2; // [rsp+40h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (CTileView *)*((_QWORD *)this + 6);
  v6 = *(bool (__fastcall **)(CTileView *__hidden))(*(_QWORD *)v5 + 352LL);
  if ( v6 == CTileView::InSummaryView )
    v7 = CTileView::InSummaryView(v5);
  else
    v7 = v6(*((CTileView **)this + 6));
  if ( v7 )
  {
    v8 = 0LL;
    goto LABEL_6;
  }
  FileTime1 = (FILETIME)*((_QWORD *)this + 43);
  CompareFileTime((const FILETIME *)this + 43, &stru_1805E0DF0);
  FileTime2 = (FILETIME)*((_QWORD *)this + 47);
  CompareFileTime((const FILETIME *)this + 47, &stru_1805E0DF0);
  if ( !CompareFileTime(&FileTime1, &stru_1805E0DE8) )
  {
    v8 = FileTime2;
LABEL_6:
    *a3 = v8;
    return 0LL;
  }
  if ( !CompareFileTime(&FileTime2, &stru_1805E0DE8) )
  {
    v8 = FileTime1;
    goto LABEL_6;
  }
  v10 = CompareFileTime(&FileTime1, &FileTime2);
  v11 = FileTime2;
  if ( v10 < 0 )
    v11 = FileTime1;
  *a3 = v11;
  return 0LL;
}
