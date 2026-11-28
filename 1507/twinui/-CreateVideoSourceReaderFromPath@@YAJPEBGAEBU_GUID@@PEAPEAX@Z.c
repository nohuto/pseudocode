/*
 * XREFs of ?CreateVideoSourceReaderFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18053683C
 * Callers:
 *     ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C (-_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateVideoSourceReaderFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805368BC (-CreateVideoSourceReaderFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateVideoSourceReaderFromPath(LPCWSTR pszFile, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v5; // rdx
  HRESULT VideoSourceReaderFromStream; // ebx
  IStream *pStream; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  pStream = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pStream);
  VideoSourceReaderFromStream = SHCreateStreamOnFileEx(pszFile, 0x20u, 0x80u, 0, 0LL, &pStream);
  if ( VideoSourceReaderFromStream >= 0 )
    VideoSourceReaderFromStream = CreateVideoSourceReaderFromStream(pStream, v5, a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pStream);
  return (unsigned int)VideoSourceReaderFromStream;
}
