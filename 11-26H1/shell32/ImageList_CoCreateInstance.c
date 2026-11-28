/*
 * XREFs of ImageList_CoCreateInstance @ 0x1800B0324
 * Callers:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1800B01A8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803DFFF0 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1805B93F4 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  FARPROC ProcAddress; // rax
  HMODULE v8; // rcx

  ProcAddress = (FARPROC)qword_180724270;
  if ( qword_180724270 == -1 )
  {
    v8 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(0LL, punkOuter, riid), (v8 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v8, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    qword_180724270 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(const IID *const, _QWORD, GUID *, void **))ProcAddress)(
             rclsid,
             0LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             ppv);
  else
    return -2147467259;
}
