/*
 * XREFs of ?_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z @ 0x1803531BC
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqqq @ 0x180330F48 (Template_zqqq.c)
 *     ?GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z @ 0x18034EDB4 (-GetImageBounds@CNotificationElement@@QEAAPEBUtagRECT@@PEAPEAVValue@DirectUI@@@Z.c)
 *     ?_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z @ 0x180352E04 (-_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_PaintFromTickleCache(
        CAppSpaceElement *this,
        struct ITileCacheTickle *a2,
        HDC a3,
        const struct tagRECT *a4,
        bool a5)
{
  __int64 v9; // rcx
  signed int Error; // ebx
  HDC v11; // rdi
  HGDIOBJ v12; // r14
  LONG bottom; // ecx
  CNotificationElement *v14; // rcx
  const struct tagRECT *ImageBounds; // rax
  LONG top; // r8d
  LONG left; // edx
  unsigned int v19; // [rsp+50h] [rbp-51h] BYREF
  int v20; // [rsp+54h] [rbp-4Dh] BYREF
  int v21; // [rsp+58h] [rbp-49h] BYREF
  struct tagRECT v22; // [rsp+60h] [rbp-41h] BYREF
  int v23; // [rsp+70h] [rbp-31h] BYREF
  void **v24; // [rsp+78h] [rbp-29h] BYREF
  HGDIOBJ h; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-19h] BYREF
  HDC hdc; // [rsp+90h] [rbp-11h]
  tagRECT rc; // [rsp+A0h] [rbp-1h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(
      (__int64)this,
      &Tickle_Cache_PaintFromCache_Start,
      *((const wchar_t **)this + 52),
      *((_DWORD *)this + 99));
  Error = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
            a2,
            *((_QWORD *)this + 52),
            &v19);
  if ( Error >= 0 )
  {
    h = 0LL;
    v21 = 0;
    v23 = 0;
    v20 = 0;
    v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, struct tagRECT *))(*(_QWORD *)a2 + 152LL))(a2, v19, &v22);
    v22.left = v22.left & 0x7800;
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
    Error = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD, int *, int *, HGDIOBJ *, int *))(*(_QWORD *)a2 + 192LL))(
              a2,
              v19,
              *((unsigned int *)this + 114),
              (unsigned int)v22.left,
              &v23,
              &v20,
              &h,
              &v21);
    if ( Error < 0 )
      goto LABEL_21;
    if ( !v21 )
      Error = -2147024883;
    if ( Error < 0 )
      goto LABEL_21;
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v26, a3);
    v11 = hdc;
    if ( !hdc )
    {
      if ( ResultFromKnownLastError() < 0 )
      {
LABEL_20:
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v26);
LABEL_21:
        v24 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v24);
        goto LABEL_22;
      }
      v11 = hdc;
    }
    v12 = SelectObject(v11, h);
    rc = *a4;
    bottom = v20 + rc.top;
    rc.bottom = v20 + rc.top;
    if ( a5 )
    {
      v14 = (CNotificationElement *)*((_QWORD *)this + 58);
      *(_QWORD *)&v22.left = 0LL;
      ImageBounds = CNotificationElement::GetImageBounds(v14, (struct DirectUI::Value **)&v22);
      if ( ImageBounds->bottom )
      {
        top = a4->top;
        left = a4->left;
        rc = *ImageBounds;
        OffsetRect(&rc, left, top);
      }
      CValuePtr::Release((DirectUI::Value **)&v22);
      bottom = rc.bottom;
    }
    if ( BitBlt(a3, rc.left, rc.top, rc.right - rc.left, bottom - rc.top, hdc, 0, 0, 0xCC0020u) )
    {
      if ( *((_BYTE *)this + 225) )
      {
        v22 = rc;
        CAppSpaceElement::_PaintDimmedBitmap(this, a3, &v22);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    SelectObject(v11, v12);
    goto LABEL_20;
  }
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqqq(
      v9,
      &Tickle_Cache_PaintFromCache_Stop,
      *((const wchar_t **)this + 52),
      *((_DWORD *)this + 99),
      v19,
      Error);
  return (unsigned int)Error;
}
