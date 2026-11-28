/*
 * XREFs of ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800964A0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x180096170 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x1803A27F0 (-v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x18008F1E0 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FA0 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803A1FF4 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

void __fastcall SwitchItemThumbnailElement::UpdateThumbnailBorder(SwitchItemThumbnailElement *this)
{
  bool v2; // al
  CDCompAbstractThumbnail *v3; // rbx
  void (__fastcall *v4)(CDCompAbstractThumbnail *); // rdi
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 OuterBorderInfo; // rdi
  __int64 InnerBorderInfo; // rbx
  int v9; // eax
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+3Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 72) )
  {
    v2 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
    if ( *((_DWORD *)this + 22) == 1 && (*((_DWORD *)this + 23) == 1 && !*((_QWORD *)this + 15) || !v2)
      || (pvParam = 16, v12 = 0LL, v13 = 0, SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0)) && (v12 & 1) != 0 )
    {
      v5 = (__int64 *)*((_QWORD *)this + 72);
      v6 = *v5;
      OuterBorderInfo = SwitchItemThumbnailElement::GetOuterBorderInfo(this, v10);
      InnerBorderInfo = SwitchItemThumbnailElement::GetInnerBorderInfo(this, &pvParam);
      v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v6 + 208))(v5, InnerBorderInfo, OuterBorderInfo);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          (const char *)(unsigned int)v9);
    }
    else
    {
      v3 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 72);
      v4 = *(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v3 + 216LL);
      if ( v4 == CDCompAbstractThumbnail::RemoveFrame )
        CDCompAbstractThumbnail::RemoveFrame(v3);
      else
        v4(v3);
    }
  }
}
