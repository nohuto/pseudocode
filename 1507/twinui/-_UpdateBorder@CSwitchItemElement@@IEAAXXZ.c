/*
 * XREFs of ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x18008D858
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x18008BEE0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetElementState@CMultitaskingViewElementBase@@UEAA?AW4ElementStateFlags@@XZ @ 0x1800817C0 (-GetElementState@CMultitaskingViewElementBase@@UEAA-AW4ElementStateFlags@@XZ.c)
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x18008F1E0 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18008F370 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemElement::_UpdateBorder(CSwitchItemElement *this)
{
  CDCompAbstractThumbnail *v2; // rbx
  void (__fastcall *v3)(CDCompAbstractThumbnail *__hidden); // rdi
  __int64 (__fastcall *v4)(__int64); // rbx
  char ElementState; // al
  int v6; // eax
  int ColorFromPreference; // eax
  CDCompAbstractThumbnail *v8; // rbx
  int (*v9)(CDCompAbstractThumbnail *__hidden, const struct DCompThumbnailFrameInfo *, const struct DCompThumbnailFrameInfo *); // rdi
  int v10; // eax
  int v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+24h] [rbp-1Ch]
  float v13; // [rsp+28h] [rbp-18h]
  _DWORD v14[4]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v16; // [rsp+50h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 76) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)this + 296LL))(this)
      && ((v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 176LL),
           v4 != CMultitaskingViewElementBase::GetElementState)
        ? (ElementState = v4((__int64)this))
        : (ElementState = CMultitaskingViewElementBase::GetElementState((__int64)this)),
          (ElementState & 1) != 0) )
    {
      v6 = *((_DWORD *)this + 97);
      v12 = 0;
      v13 = 0.0;
      v11 = v6;
      v16 = 0LL;
      GetUserColorPreference(&v16, 0LL);
      ColorFromPreference = GetColorFromPreference(&v16, 178LL, 0LL, 1LL);
      v8 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 76);
      v14[0] = 0;
      v14[1] = 0;
      v14[2] = 0;
      v12 = ColorFromPreference;
      v13 = FLOAT_1_0;
      v9 = *(int (**)(CDCompAbstractThumbnail *__hidden, const struct DCompThumbnailFrameInfo *, const struct DCompThumbnailFrameInfo *))(*(_QWORD *)v8 + 208LL);
      if ( v9 == CDCompAbstractThumbnail::SetFrame )
        v10 = CDCompAbstractThumbnail::SetFrame(
                v8,
                (const struct DCompThumbnailFrameInfo *)&v11,
                (const struct DCompThumbnailFrameInfo *)v14);
      else
        v10 = ((__int64 (__fastcall *)(CDCompAbstractThumbnail *, int *, _DWORD *))v9)(v8, &v11, v14);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDE,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v10);
    }
    else
    {
      v2 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 76);
      v3 = *(void (__fastcall **)(CDCompAbstractThumbnail *__hidden))(*(_QWORD *)v2 + 216LL);
      if ( v3 == CDCompAbstractThumbnail::RemoveFrame )
        CDCompAbstractThumbnail::RemoveFrame(v2);
      else
        v3(v2);
    }
  }
}
