/*
 * XREFs of ?_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_N@Z @ 0x180352F5C
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600 (-_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z @ 0x18034EDB4 (-GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z.c)
 *     ?_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z @ 0x180352E04 (-_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_PaintFromCache(
        CAppSpaceElement *this,
        struct ITileCacheStartView *a2,
        HDC a3,
        const struct tagRECT *a4,
        bool a5,
        bool a6,
        bool *a7)
{
  signed int Error; // edi
  HDC v12; // rbx
  HGDIOBJ v13; // r12
  LONG bottom; // ecx
  CNotificationElement *v15; // rcx
  const struct tagRECT *ImageBounds; // rax
  LONG top; // r8d
  LONG left; // edx
  unsigned int v20; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-6Dh] BYREF
  int v22; // [rsp+58h] [rbp-69h] BYREF
  int v23; // [rsp+5Ch] [rbp-65h] BYREF
  void **v24; // [rsp+60h] [rbp-61h] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-59h] BYREF
  struct tagRECT v26; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-41h] BYREF
  HDC hdc; // [rsp+88h] [rbp-39h]
  _BYTE v29[16]; // [rsp+90h] [rbp-31h] BYREF
  tagRECT rc; // [rsp+A0h] [rbp-21h] BYREF

  v20 = 0;
  *a7 = 0;
  Error = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
            a2,
            *((_QWORD *)this + 52),
            &v20);
  if ( Error >= 0 )
  {
    h = 0LL;
    v22 = 0;
    v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    (*(void (__fastcall **)(struct ITileCacheStartView *, _QWORD, unsigned int *))(*(_QWORD *)a2 + 152LL))(
      a2,
      v20,
      &v21);
    v21 &= 0x7800u;
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
    Error = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, _BYTE *, int *, HGDIOBJ *, int *))(*(_QWORD *)a2 + 192LL))(
              a2,
              v20,
              v21,
              v29,
              &v23,
              &h,
              &v22);
    if ( Error < 0 || !v22 )
      goto LABEL_18;
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v27, a3);
    v12 = hdc;
    if ( !hdc )
    {
      if ( ResultFromKnownLastError() < 0 )
      {
LABEL_17:
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v27);
LABEL_18:
        v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
        return (unsigned int)Error;
      }
      v12 = hdc;
    }
    v13 = SelectObject(v12, h);
    rc = *a4;
    bottom = v23 + rc.top;
    rc.bottom = v23 + rc.top;
    if ( a5 )
    {
      v15 = (CNotificationElement *)*((_QWORD *)this + 58);
      *(_QWORD *)&v26.left = 0LL;
      ImageBounds = CNotificationElement::GetImageBounds(v15, (struct DirectUI::Value **)&v26);
      if ( ImageBounds->bottom )
      {
        top = a4->top;
        left = a4->left;
        rc = *ImageBounds;
        OffsetRect(&rc, left, top);
      }
      CValuePtr::Release((DirectUI::Value **)&v26);
      bottom = rc.bottom;
    }
    if ( BitBlt(a3, rc.left, rc.top, rc.right - rc.left, bottom - rc.top, hdc, 0, 0, 0xCC0020u) )
    {
      *a7 = 1;
      if ( *((_BYTE *)this + 225) && a6 )
      {
        v26 = rc;
        CAppSpaceElement::_PaintDimmedBitmap(this, a3, &v26);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    SelectObject(v12, v13);
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
