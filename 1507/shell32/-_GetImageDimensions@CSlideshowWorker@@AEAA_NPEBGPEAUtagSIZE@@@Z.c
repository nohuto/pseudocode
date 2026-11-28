/*
 * XREFs of ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z @ 0x180585A5C
 * Callers:
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180585918 (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1801305E8 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

char __fastcall CSlideshowWorker::_GetImageDimensions(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  char v4; // r14
  HRESULT Instance; // esi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  BOOL v8[2]; // [rsp+38h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IStream *v10; // [rsp+48h] [rbp-8h] BYREF
  CSlideshowWorker *v11; // [rsp+80h] [rbp+30h] BYREF
  LONG v12; // [rsp+98h] [rbp+48h] BYREF

  v11 = this;
  if ( (int)GetStreamFromParsingName(a2, (__int64)a2, &v10) < 0 )
    return 0;
  v4 = 1;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IStream *, _QWORD, _QWORD, BOOL *))(**(_QWORD **)SecuritySet
                                                                                           + 32LL))(
                 *(_QWORD *)SecuritySet,
                 v10,
                 0LL,
                 0LL,
                 v8);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)v8 + 104LL))(
                   *(_QWORD *)v8,
                   0LL,
                   &v7);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, CSlideshowWorker **, LONG *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     &v11,
                     &v12);
        if ( Instance >= 0 )
        {
          a3->cx = (int)v11;
          a3->cy = v12;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  ((void (__fastcall *)(struct IStream *))v10->lpVtbl->Release)(v10);
  if ( Instance < 0 )
    return 0;
  return v4;
}
