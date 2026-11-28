/*
 * XREFs of ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z @ 0x1801158A8 (-_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z.c)
 *     ?_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z @ 0x180115930 (-_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z @ 0x1801170F0 (-FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsVisibleRealized@CTileController@@UEAA_NXZ @ 0x18058D210 (-IsVisibleRealized@CTileController@@UEAA_NXZ.c)
 */

__int64 __fastcall CTileController::OnTilesAdded(
        CTileController *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  CTileController *v5; // r13
  unsigned __int64 v6; // r12
  int v7; // r14d
  unsigned __int64 v8; // r13
  bool v9; // al
  int v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  unsigned __int64 v13; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+38h] [rbp-28h]
  int v15; // [rsp+3Ch] [rbp-24h]
  int v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+4Ch] [rbp-14h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  char v21; // [rsp+58h] [rbp-8h]
  char v22; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v23; // [rsp+A8h] [rbp+48h]

  v23 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 8) + 64LL))(
    *((_QWORD *)this + 8),
    1LL,
    4LL,
    &v22);
  v12 = 0LL;
  v5 = (CTileController *)((char *)this - 16);
  v13 = 0LL;
  v14 = 0;
  v18 = 0;
  v20 = 0LL;
  v11 = -1;
  v16 = -1;
  v17 = -1;
  v15 = 1;
  v19 = 1;
  v21 = 0;
  v6 = 0LL;
  v7 = CTileController::_SaveScrollPosition((CTileController *)((char *)this - 16), (struct CScrollPosition *)&v11, 0);
  if ( v7 >= 0 )
  {
    v8 = v23;
    while ( v6 < v8 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 376LL))(
             *((_QWORD *)this + 6),
             *(unsigned int *)a3,
             0LL,
             0LL) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 536LL))(
          *((_QWORD *)this + 16),
          *(unsigned int *)a3);
      (*(void (__fastcall **)(_QWORD, const struct CTileLayoutData *))(**((_QWORD **)this + 16) + 528LL))(
        *((_QWORD *)this + 16),
        a3);
      v9 = v12 != *((_QWORD *)a3 + 1) || v13 < *((_QWORD *)a3 + 2);
      v21 &= v9;
      ++v6;
      a3 = (const struct CTileLayoutData *)((char *)a3 + 56);
    }
    v5 = (CTileController *)((char *)this - 16);
  }
  if ( v7 >= 0 )
  {
    v7 = CTileController::_PerformRealization((__int64)v5, 0);
    if ( v7 >= 0 )
    {
      v7 = CTileController::_RestoreScrollPosition(v5, (const struct CScrollPosition *)&v11);
      if ( v7 >= 0 && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 304LL))(*((_QWORD *)this + 16)) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8), 0LL);
    }
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 72LL))(*((_QWORD *)this + 8), &v22);
  if ( !*((_BYTE *)this + 424) && CTileController::IsVisibleRealized((CTileController *)((char *)this - 8)) )
    CTileController::_OnVisibleRegionRealized(v5, v23 != 0);
  if ( *((_BYTE *)this + 320) || (*((_BYTE *)this + 120) & 0x20) != 0 )
  {
    *((_BYTE *)this + 320) = 0;
    CTileController::FocusTile((__int64)this - 8, 1);
  }
  return (unsigned int)v7;
}
