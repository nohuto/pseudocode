/*
 * XREFs of ??0CloudImageRequest@@AEAA@XZ @ 0x180337920
 * Callers:
 *     ?CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@PEAPEAV1@@Z @ 0x18033799C (-CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYO.c)
 * Callees:
 *     <none>
 */

CloudImageRequest *__fastcall CloudImageRequest::CloudImageRequest(CloudImageRequest *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 3;
  *((_DWORD *)this + 13) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 44));
  return this;
}
