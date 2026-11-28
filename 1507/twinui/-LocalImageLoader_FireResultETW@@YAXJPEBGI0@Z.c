/*
 * XREFs of ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x18012EBD4
 * Callers:
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x18012EAB0 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 *     ?_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEAUISharedBitmap@@@Z @ 0x1803382F4 (-_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEA.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     EncodeRelativePath @ 0x18051F024 (EncodeRelativePath.c)
 */

void __fastcall LocalImageLoader_FireResultETW(__int64 a1, const unsigned __int16 *a2, int a3, unsigned __int16 *a4)
{
  int v7; // ebx
  int v8; // eax
  const EVENT_DESCRIPTOR *v9; // rdx
  int v10; // edx
  int v11[132]; // [rsp+70h] [rbp+0h] BYREF

  v7 = a1;
  if ( !dword_18072A1E4
    || (unsigned __int8)(byte_18072A1E8 - 1) <= 2u
    || (qword_18072A1D0 & 0x4000000000000004LL) == 0
    || (qword_18072A1D8 & 0x4000000000000004LL) != qword_18072A1D8
    || (int)a1 >= 0 )
  {
    goto LABEL_6;
  }
  memset_0((void *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL), 0, 0x208uLL);
  EncodeRelativePath((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL, v10, (int)&FOLDERID_Profile, 1, a4);
  v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000000) != 0 )
  {
    Template_zz(a1, &Tile_ImageLoad_FileName, a2, (const wchar_t *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL));
LABEL_6:
    v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  switch ( v7 )
  {
    case 0:
      if ( (v8 & 0x100) == 0 )
        return;
      v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_Success;
      goto LABEL_10;
    case -2147024673:
      if ( (v8 & 0x10000000) != 0 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_BadSize;
LABEL_10:
        Template_zq(a1, v9, a2, a3);
      }
      break;
    case -2147023266:
      if ( (v8 & 0x10000000) != 0 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_WrongFormat;
        goto LABEL_10;
      }
      break;
    default:
      a1 = (unsigned int)(v7 + 2147024894);
      if ( (unsigned int)a1 <= 1 && (v8 & 0x10000000) != 0 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&Tile_ImageLoad_BadPath;
        goto LABEL_10;
      }
      break;
  }
}
