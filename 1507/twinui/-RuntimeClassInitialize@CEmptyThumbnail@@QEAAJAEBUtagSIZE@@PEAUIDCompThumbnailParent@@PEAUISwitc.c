/*
 * XREFs of ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180094340
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x18008A9C0 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093700 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchThumbnailFactory@@PEAUISwitchItem@@PEAUIObservableObjectArray@@W4ContextMenuOptions@@@Z @ 0x180094580 (-RuntimeClassInitialize@SwitchItemThumbnailElement@@QEAAJAEBUThumbnailSizeMetrics@@PEAUISwitchTh.c)
 * Callees:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEmptyThumbnail::RuntimeClassInitialize(
        CEmptyThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // r15
  __int64 result; // rax
  __int64 (__fastcall *v15)(__int64, int *, unsigned int, __int64); // rbx
  struct ISwitchThumbnailFactory *v16; // [rsp+30h] [rbp-58h] BYREF
  LONG cx; // [rsp+38h] [rbp-50h]
  LONG cy; // [rsp+3Ch] [rbp-4Ch]

  v16 = a5;
  v9 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 72LL))(a4);
  v10 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v11 = *((_QWORD *)this + 57);
  *((_QWORD *)this + 57) = v10;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = *((_QWORD *)this + 16);
  v13 = *((_QWORD *)this + 57);
  if ( v12 )
  {
    *((_QWORD *)this + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL))(v13, (char *)this + 128);
  if ( (int)result >= 0 )
  {
    result = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a2, a3, a4, v16);
    if ( (int)result >= 0 )
    {
      v16 = 0LL;
      cx = a2->cx;
      cy = a2->cy;
      v15 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*((_QWORD *)this + 2) + 24LL);
      if ( v15 == CDCompAbstractThumbnail::SetRect )
        return CDCompAbstractThumbnail::SetRect((__int64)this + 16, (int *)&v16, 0, 0LL);
      else
        return v15((__int64)this + 16, (int *)&v16, 0, 0LL);
    }
  }
  return result;
}
