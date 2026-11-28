/*
 * XREFs of ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480 (-UpdateGroupBounds@CTileView@@UEAAJXZ.c)
 *     ?EndUpdate@CTileView@@WBI@EAAXPEBK@Z @ 0x180153960 (-EndUpdate@CTileView@@WBI@EAAXPEBK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x18011D0E8 (-_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_64abe7059de2eb203ffd58d58167ddcd_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_64abe7059de2eb203ffd58d58167ddcd_@@@Z @ 0x1802CAF94 (--$Enumerate@I_NV_lambda_64abe7059de2eb203ffd58d58167ddcd_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?_RemoveStaleTiles@CTileView@@AEAAXXZ @ 0x1802D91CC (-_RemoveStaleTiles@CTileView@@AEAAXXZ.c)
 *     ?_ScheduleAnimations@CTileView@@AEAAJ_N@Z @ 0x1802D9430 (-_ScheduleAnimations@CTileView@@AEAAJ_N@Z.c)
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 *     ?DeleteContent@CSubView@@QEAAXXZ @ 0x1802DC7D4 (-DeleteContent@CSubView@@QEAAXXZ.c)
 *     ?HideCachedContent@CSubView@@QEAAXXZ @ 0x1802DCC2C (-HideCachedContent@CSubView@@QEAAXXZ.c)
 *     ?SortContent@CGridContent@@QEAAXXZ @ 0x1802DE5B8 (-SortContent@CGridContent@@QEAAXXZ.c)
 *     ?ReleaseSnapshotOnEndZoomLogoUpdate@CZoom@@QEAAXXZ @ 0x1802DFEE0 (-ReleaseSnapshotOnEndZoomLogoUpdate@CZoom@@QEAAXXZ.c)
 */

void __fastcall CTileView::EndUpdate(CTileView *this, unsigned int *a2)
{
  __int64 *v2; // r14
  __int64 v4; // rdi
  char v6; // r12
  int v7; // eax
  int v8; // eax
  char *v9; // rbp
  int v10; // esi
  char v11; // al
  __int64 *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rsi
  struct DirectUI::Element *CurrentContentContainer; // rdi
  __int64 v17; // rbx
  __int64 v18; // rsi
  struct DirectUI::Element *v19; // rdi
  struct CGridContent *CurrentContent; // rbx
  unsigned int v21; // edx
  CGridContent *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  char *v25; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 224);
  v4 = *((_QWORD *)this + 28);
  if ( v4 && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 168LL))(*((_QWORD *)this + 28)) )
  {
    v6 = 0;
    if ( *((_QWORD *)this + 2 * *((int *)this + 252) + 39) && a2 )
    {
      DirectUI::Element::EndDefer(*((DirectUI::Element **)this + 2 * *((int *)this + 252) + 39), *a2);
      v6 = 1;
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = *((_DWORD *)this + 53);
  if ( v7 >= 1 )
  {
    v8 = v7 - 1;
    *((_DWORD *)this + 53) = v8;
    if ( !v8 )
    {
      v9 = (char *)this - 8;
      if ( *((_QWORD *)this + 2 * *((int *)this + 252) + 39) )
      {
        if ( *v2 )
        {
          v10 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v2 + 96LL))(*v2) )
          {
            v11 = (*(__int64 (__fastcall **)(CTileView *))(*(_QWORD *)this + 96LL))(this);
            v12 = (__int64 *)*v2;
            if ( v11 )
            {
              v13 = element_cast<CGridContent>(*(_QWORD *)(*(_QWORD *)&v9[16 * *((int *)v9 + 254) + 320] + 232LL));
              v14 = *v12;
              v15 = v13;
              CurrentContentContainer = CTileView::_GetCurrentContentContainer((CTileView *)((char *)this - 8));
              v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct DirectUI::Element *))(v14 + 72))(
                      v12,
                      v15,
                      CurrentContentContainer);
              CSubView::DeleteContent(*(CSubView **)&v9[16 * *((int *)v9 + 254) + 320]);
              v17 = *(_QWORD *)&v9[16 * *((int *)v9 + 254) + 320];
              CSafeElementPtr<DirectUI::Element>::Assign(v17 + 208, *(DirectUI::Element **)(v17 + 232));
              CSafeElementPtr<DirectUI::Element>::Unassign(v17 + 224);
            }
            else
            {
              v18 = *v12;
              v19 = CTileView::_GetCurrentContentContainer((CTileView *)((char *)this - 8));
              CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
              v10 = (*(__int64 (__fastcall **)(__int64 *, struct CGridContent *, struct DirectUI::Element *))(v18 + 72))(
                      v12,
                      CurrentContent,
                      v19);
              (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 104LL))(this);
            }
            *(_BYTE *)(*(_QWORD *)&v9[16 * *((int *)v9 + 254) + 320] + 660LL) = 0;
            if ( !*((_BYTE *)this + 1362)
              && !*((_BYTE *)this + 1345)
              && *(_QWORD *)&v9[16 * (*((_DWORD *)v9 + 254) == 0) + 320]
              && element_cast<CGridContent>(*(_QWORD *)(*(_QWORD *)&v9[16 * (*((_DWORD *)v9 + 254) == 0) + 320] + 232LL)) )
            {
              CSubView::HideCachedContent(*(CSubView **)&v9[16 * (*((_DWORD *)v9 + 254) == 0) + 320]);
            }
            CTileView::_RemoveStaleTiles((CTileView *)((char *)this - 8));
            v2 = (__int64 *)((char *)this + 224);
          }
          if ( (*((_BYTE *)this + 456) & 4) != 0 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v2 + 152LL))(*v2, 1LL, 1LL);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 24LL))(
                    *((_QWORD *)this + 27),
                    *v2);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2);
          if ( v10 >= 0 )
          {
            v10 = CTileView::_ScheduleAnimations((CTileView *)((char *)this - 8), 1);
            if ( v10 >= 0 )
            {
              v21 = *((_DWORD *)this + 94);
              if ( v21 != -1 )
              {
                CTileView::_SetTileFocus((CTileView *)((char *)this - 8), v21);
                *((_DWORD *)this + 94) = -1;
              }
            }
          }
          if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
          {
            v22 = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
            CGridContent::SortContent(v22);
          }
          if ( v10 >= 0 )
          {
            if ( !v6 && *(_QWORD *)&v9[16 * *((int *)v9 + 254) + 320] && a2 )
            {
              DirectUI::Element::EndDefer(*(DirectUI::Element **)&v9[16 * *((int *)v9 + 254) + 320], *a2);
              v6 = 1;
            }
            (*(void (__fastcall **)(CTileView *))(*(_QWORD *)this + 440LL))(this);
          }
          if ( !*(_QWORD *)(*(_QWORD *)&v9[16 * *((int *)v9 + 254) + 320] + 408LL) )
          {
            v23 = *((_QWORD *)this + 76);
            if ( v23 )
            {
              v25 = (char *)this - 8;
              SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_64abe7059de2eb203ffd58d58167ddcd_>(v23, &v25);
            }
            v24 = *((_QWORD *)this + 76);
            if ( v24 )
              CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v24);
          }
          CZoom::ReleaseSnapshotOnEndZoomLogoUpdate((CZoom *)(*(_QWORD *)&v9[16 * *((int *)v9 + 254) + 320] + 344LL));
        }
      }
    }
  }
  if ( !v6 && *((_QWORD *)this + 2 * *((int *)this + 252) + 39) )
  {
    if ( a2 )
      DirectUI::Element::EndDefer(*((DirectUI::Element **)this + 2 * *((int *)this + 252) + 39), *a2);
  }
}
