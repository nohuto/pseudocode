/*
 * XREFs of ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x180087E74
 * Callers:
 *     ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x180088070 (-Repaint@CGlyphButtonElement@@UEAAXXZ.c)
 *     ?v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x1803A05B0 (-v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z.c)
 * Callees:
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180087980 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800901E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGlyphButtonElement::_RenderBackground(CGlyphButtonElement *this)
{
  __int64 (__fastcall *v2)(__int64, __int64, CSwitchItemElement **); // rdi
  int v3; // eax
  __int64 v4; // rdx
  bool (__fastcall *v5)(CSwitchItemElement *__hidden); // rdi
  void (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD); // rdi
  CSwitchItemElement *v7; // rdi
  __int64 v8; // rdi
  CSwitchItemElement *v9; // [rsp+30h] [rbp+8h] BYREF
  CGlyphButtonElement *v10; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 47) )
  {
    v9 = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64, __int64, CSwitchItemElement **))(**((_QWORD **)this + 46) + 24LL);
    if ( (char *)v2 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v3 = WeakReference::CWeakReference<CSwitchItemElement>::Get(
             *((_QWORD *)this + 46),
             (__int64)&GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8,
             &v9);
    else
      v3 = v2(*((_QWORD *)this + 46), (__int64)&GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, &v9);
    if ( v3 < 0 )
      goto LABEL_10;
    if ( (*((_BYTE *)this + 348) & 1) == 0 )
    {
      v5 = *(bool (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v9 + 32LL);
      if ( v5 == CSwitchItemElement::IsHotTracked )
      {
        if ( *((_DWORD *)v9 - 32) != 1 )
          goto LABEL_8;
      }
      else if ( !v5(v9) )
      {
LABEL_8:
        v6 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 47) + 32LL);
        if ( (char *)v6 == (char *)CDCompAbstractThumbnail::SetOpacity )
          CDCompAbstractThumbnail::SetOpacity(*((_QWORD *)this + 47), v4, 0LL, 0LL);
        else
          v6(*((_QWORD *)this + 47), v4, 0LL, 0LL);
        goto LABEL_10;
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 47) + 32LL))(
      *((_QWORD *)this + 47),
      v4,
      0LL,
      0LL);
    v8 = *((_QWORD *)this + 47);
    v10 = this;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), CGlyphButtonElement **))(*(_QWORD *)v8 + 80LL))(
      v8,
      LambdaCustomPaintProc<_lambda_caeaf07e2077aeef7962ff3a264dcec9_,ID2D1DeviceContext *>,
      &v10);
LABEL_10:
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
}
