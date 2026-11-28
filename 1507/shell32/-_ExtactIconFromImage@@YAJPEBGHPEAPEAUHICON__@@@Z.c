/*
 * XREFs of ?_ExtactIconFromImage@@YAJPEBGHPEAPEAUHICON__@@@Z @ 0x1800EDCCC
 * Callers:
 *     ?_ExtractIconsFromImage@@YAHPEBGHIPEAPEAUHICON__@@@Z @ 0x1800EDC34 (-_ExtractIconsFromImage@@YAHPEBGHIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     CreateIconFromBitmap @ 0x1800EDDAC (CreateIconFromBitmap.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800EE2B4 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _ExtactIconFromImage(const unsigned __int16 *a1, unsigned int a2, HICON *a3)
{
  int IconFromBitmap; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h]
  HGDIOBJ ho; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  IconFromBitmap = IsImageSizeSufficientForRequestedSize(a1, a2);
  if ( IconFromBitmap >= 0 )
  {
    v10 = 0LL;
    IconFromBitmap = SHSimpleItemFromAttributes(a1);
    if ( IconFromBitmap >= 0 )
    {
      SecuritySet[0] = a2;
      SecuritySet[1] = a2;
      IconFromBitmap = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64, HGDIOBJ *, BOOL *))(*(_QWORD *)v10 + 24LL))(
                         v10,
                         *(BOOL **)SecuritySet,
                         8LL,
                         &ho,
                         *(BOOL **)SecuritySet);
      if ( IconFromBitmap >= 0 )
      {
        IconFromBitmap = CreateIconFromBitmap(a2, ho, a3);
        DeleteObject(ho);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)IconFromBitmap;
}
