/*
 * XREFs of ?AddCloudImageRequest@CTileItem@@UEAAJPEAUIAppSpace@@IW4REQUEST_RESOURCE_FLAGS@@@Z @ 0x180331360
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCloudImageRequest@@QEAAPEAXI@Z @ 0x1803312EC (--_GCloudImageRequest@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@PEAPEAV1@@Z @ 0x18033799C (-CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYO.c)
 */

__int64 __fastcall CTileItem::AddCloudImageRequest(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  _QWORD *v4; // rbx
  CloudImageRequest *v6; // rcx

  v4 = (_QWORD *)(a1 + 296);
  v6 = *(CloudImageRequest **)(a1 + 296);
  if ( v6 )
  {
    CloudImageRequest::`scalar deleting destructor'(v6, a2);
    *v4 = 0LL;
  }
  return CloudImageRequest::CreateInstance(
           *(_QWORD *)(a1 + 24),
           a2,
           a3,
           *(unsigned int *)(a1 + 288),
           a4,
           *(_DWORD *)(a1 + 132),
           v4);
}
