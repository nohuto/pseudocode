/*
 * XREFs of ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC
 * Callers:
 *     ?OnTileCountAvailable@CTileController@@UEAAJ_K@Z @ 0x180117010 (-OnTileCountAvailable@CTileController@@UEAAJ_K@Z.c)
 *     ?OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E890 (-OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0 (-OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_ScheduleFullRealization@CTileController@@AEAAXXZ @ 0x180115DEC (-_ScheduleFullRealization@CTileController@@AEAAXXZ.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?GetFullContentBounds@CTileLayout@@UEAAJPEAUtagRECT@@@Z @ 0x180118370 (-GetFullContentBounds@CTileLayout@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnFullyRendered@CStartMenuHost@@UEAAXXZ @ 0x180121660 (-OnFullyRendered@CStartMenuHost@@UEAAXXZ.c)
 *     ?OnVisibleRealized@CStartMenuHost@@UEAAXXZ @ 0x180121710 (-OnVisibleRealized@CStartMenuHost@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ?EndContentTransition@CTileController@@UEAAJXZ @ 0x18058BAE0 (-EndContentTransition@CTileController@@UEAAJXZ.c)
 *     ?_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z @ 0x180591C10 (-_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z.c)
 */

void __fastcall CTileController::_OnVisibleRegionRealized(CTileController *this, char a2)
{
  void (__fastcall *v4)(CTileLayout *__hidden); // rdi
  CTileLayout *v5; // rbx
  __int64 (__fastcall *v6)(CTileLayout *__hidden, struct tagRECT *); // rdi
  struct tagRECT *v7; // rdx
  __int64 v8; // rbx
  void (__fastcall *v9)(CStartMenuHost *__hidden); // rdi
  __int64 v10; // rbx
  void (__fastcall *v11)(CStartMenuHost *__hidden); // rdi
  __int64 v12; // rcx
  bool v13; // zf
  struct tagRECT v14; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 111)
    || *((_DWORD *)this + 66)
    || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10))
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10)) )
  {
    v4 = *(void (__fastcall **)(CTileLayout *__hidden))(**((_QWORD **)this + 18) + 600LL);
    if ( v4 == CTileLayout::UpdateLayout )
      CTileLayout::UpdateLayout(*((CTileLayout **)this + 18));
    else
      v4(*((CTileLayout **)this + 18));
    v5 = (CTileLayout *)*((_QWORD *)this + 18);
    v14 = 0LL;
    v6 = *(__int64 (__fastcall **)(CTileLayout *__hidden, struct tagRECT *))(*(_QWORD *)v5 + 256LL);
    if ( v6 == CTileLayout::GetFullContentBounds )
      CTileLayout::GetFullContentBounds(v5, &v14);
    else
      v6(v5, &v14);
    if ( !Geometry::operator==(&v14, (_DWORD *)this + 38) )
      *v7 = v14;
    if ( a2 )
    {
      v13 = *((_BYTE *)this + 472) == 0;
      *((_BYTE *)this + 440) = 1;
      if ( !v13 )
        CTileController::EndContentTransition((CTileController *)((char *)this + 8));
    }
    else
    {
      v8 = *((_QWORD *)this + 11);
      if ( v8 )
      {
        v9 = *(void (__fastcall **)(CStartMenuHost *__hidden))(*(_QWORD *)v8 + 48LL);
        if ( v9 == CStartMenuHost::OnFullyRendered )
          CStartMenuHost::OnFullyRendered(*((CStartMenuHost **)this + 11));
        else
          v9(*((CStartMenuHost **)this + 11));
      }
    }
    CTileController::_ScheduleFullRealization(this);
    v10 = *((_QWORD *)this + 11);
    if ( v10 )
    {
      v11 = *(void (__fastcall **)(CStartMenuHost *__hidden))(*(_QWORD *)v10 + 40LL);
      if ( v11 == CStartMenuHost::OnVisibleRealized )
        CStartMenuHost::OnVisibleRealized(*((CStartMenuHost **)this + 11));
      else
        v11(*((CStartMenuHost **)this + 11));
    }
  }
  else
  {
    v12 = *((_QWORD *)this + 28);
    if ( v12 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v12);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 104LL))(*((_QWORD *)this + 10));
    *((_DWORD *)this + 66) = 1;
    CTileController::_SetLayerOnlyVisibleForCachedContent(this, 0);
    CTileController::_PerformRealization(this, 0LL);
  }
}
