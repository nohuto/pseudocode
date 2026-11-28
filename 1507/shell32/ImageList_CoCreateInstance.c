/*
 * XREFs of ImageList_CoCreateInstance @ 0x1800EE16C
 * Callers:
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800ED8E4 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     CreateIconFromBitmap @ 0x1800EDDAC (CreateIconFromBitmap.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18024052C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSingleIconImageList @ 0x180245074 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1802672BC (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x18026962C (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  LPWSTR v4; // rbx

  v4 = qword_1807127B8;
  if ( qword_1807127B8 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807127B8, "ImageList_CoCreateInstance");
    v4 = qword_1807127B8;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(const IID *const, const IUnknown *, const IID *const, void **))v4)(
             rclsid,
             punkOuter,
             riid,
             ppv);
  else
    return -2147467259;
}
