/*
 * XREFs of ?s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18024BD90
 * Callers:
 *     ?HandleCreate@AppBarInvoker@@AEAAXXZ @ 0x18024B594 (-HandleCreate@AppBarInvoker@@AEAAXXZ.c)
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x1804C5910 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x1804C5BFC (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804C5E8C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

HFONT __fastcall AppBarInvoker::s_LoadGlyphFont(enum DEVICE_SCALE_FACTOR a1)
{
  LOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  memset_0(&lf, 0, sizeof(lf));
  StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)L"Segoe MDL2 Assets");
  lf.lfWeight = 350;
  lf.lfHeight = -16 * a1 / 100;
  return CreateFontIndirectW(&lf);
}
