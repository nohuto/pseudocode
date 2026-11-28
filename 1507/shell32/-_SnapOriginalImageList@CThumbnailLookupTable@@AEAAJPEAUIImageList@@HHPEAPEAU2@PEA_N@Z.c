/*
 * XREFs of ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x180269E90
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802689E0 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180267F4C (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802697D8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AEAAJPEAUIImageList@@@Z @ 0x180269B48 (-_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AEAAJPEAUIImageList@@@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_SnapOriginalImageList(
        CThumbnailLookupTable *this,
        struct IImageList *a2,
        signed int a3,
        int a4,
        struct IImageList **a5,
        bool *a6)
{
  signed int NextSnapUpSize; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  signed int v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[4]; // [rsp+34h] [rbp-44h] BYREF

  NextSnapUpSize = a3;
  *a6 = 1;
  *a5 = 0LL;
  if ( a3 > *((_DWORD *)this + 14)
    && ((int (__fastcall *)(struct IImageList *, signed int *, _BYTE *))a2->lpVtbl->GetIconSize)(a2, &v13, v14) >= 0
    && NextSnapUpSize > v13 )
  {
    NextSnapUpSize = GetNextSnapUpSize((unsigned int)NextSnapUpSize, v10, v11);
    if ( NextSnapUpSize > v13 )
      *a6 = 0;
  }
  if ( !*a6 )
    return CThumbnailLookupTable::_CreatePerfectImageList(
             this,
             NextSnapUpSize,
             a4,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             (void **)a5);
  result = CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL(this, a2);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IImageList *, GUID *, struct IImageList **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             a5);
  return result;
}
