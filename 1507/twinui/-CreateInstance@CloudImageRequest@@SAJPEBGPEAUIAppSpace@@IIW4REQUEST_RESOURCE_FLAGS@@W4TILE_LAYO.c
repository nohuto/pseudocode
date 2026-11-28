/*
 * XREFs of ?CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@PEAPEAV1@@Z @ 0x18033799C
 * Callers:
 *     ?AddCloudImageRequest@CTileItem@@UEAAJPEAUIAppSpace@@IW4REQUEST_RESOURCE_FLAGS@@@Z @ 0x180331360 (-AddCloudImageRequest@CTileItem@@UEAAJPEAUIAppSpace@@IW4REQUEST_RESOURCE_FLAGS@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCloudImageRequest@@QEAAPEAXI@Z @ 0x1803312EC (--_GCloudImageRequest@@QEAAPEAXI@Z.c)
 *     ??0CloudImageRequest@@AEAA@XZ @ 0x180337920 (--0CloudImageRequest@@AEAA@XZ.c)
 *     ?_Initialize@CloudImageRequest@@AEAAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180337E20 (-_Initialize@CloudImageRequest@@AEAAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOU.c)
 */

__int64 __fastcall CloudImageRequest::CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        CloudImageRequest **a7)
{
  CloudImageRequest *v11; // rax
  CloudImageRequest *v12; // rbx
  int v13; // edi
  unsigned int v14; // edx

  *a7 = 0LL;
  v11 = (CloudImageRequest *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v12 = CloudImageRequest::CloudImageRequest(v11);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = CloudImageRequest::_Initialize(v12, a1, a2, a3, a4, a5, a6);
    if ( v13 < 0 )
      CloudImageRequest::`scalar deleting destructor'(v12, v14);
    else
      *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
