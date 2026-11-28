/*
 * XREFs of ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x1804C5D3C
 * Callers:
 *     ?v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C64F0 (-v_WndProc@JointDivider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x1804C5F3C (-PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z.c)
 *     ?s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x1804C6284 (-s_HandlePaint@JointDivider@@SAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT.c)
 */

void __fastcall JointDivider::HandlePaint(JointDivider *this, HDC hdc)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT Points; // [rsp+38h] [rbp-28h] BYREF
  tagPOINT v7; // [rsp+48h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 7);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 96LL))(
         v2,
         0LL,
         2LL,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         &v5) >= 0 )
  {
    `vector constructor iterator'((Microsoft::WRL::WeakRef *)&Points, 16LL, 2, Geometry::CRect::CRect);
    (*(void (__fastcall **)(__int64, _QWORD, tagPOINT *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &Points);
    (*(void (__fastcall **)(__int64, __int64, tagPOINT *))(*(_QWORD *)v5 + 48LL))(v5, 1LL, &v7);
    MapWindowPoints(0LL, *((HWND *)this + 5), &Points, 2u);
    MapWindowPoints(0LL, *((HWND *)this + 5), &v7, 2u);
    JointDivider::s_HandlePaint(
      hdc,
      (HDC)&Points,
      (HDC)&v7,
      *((enum DEVICE_SCALE_FACTOR *)this + 18),
      *((HFONT *)this + 8));
    JointDivider::PaintFocusIndicator(this, hdc, (const struct Geometry::CRect *)&v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
}
