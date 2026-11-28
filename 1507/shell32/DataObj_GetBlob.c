/*
 * XREFs of DataObj_GetBlob @ 0x1804ED6AC
 * Callers:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1802090E4 (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 *     SHGetAttributesFromDataObject @ 0x18020E360 (SHGetAttributesFromDataObject.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18028090C (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 *     Stub_GetPosition @ 0x1804EF96C (Stub_GetPosition.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18054E728 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall DataObj_GetBlob(__int64 *a1, __int16 a2, void *a3, unsigned int a4)
{
  __int64 v5; // rax
  SIZE_T v6; // rsi
  int v7; // ebx
  const void *v8; // rdi
  STGMEDIUM v10; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+50h] [rbp-10h]

  v10.tymed = 0;
  v12 = 0LL;
  v14 = -1;
  v10.hBitmap = 0LL;
  v10.pUnkForRelease = 0LL;
  v13 = 1;
  v15 = 1;
  v5 = *a1;
  v6 = a4;
  v11 = a2;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v5 + 24))(a1, &v11, &v10);
  if ( v7 >= 0 )
  {
    v8 = GlobalLock(v10.hBitmap);
    if ( v8 )
    {
      if ( GlobalSize(v10.hBitmap) >= v6 )
        memcpy_0(a3, v8, v6);
      else
        v7 = -2147418113;
      GlobalUnlock(v10.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&v10);
  }
  return (unsigned int)v7;
}
