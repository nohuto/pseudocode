/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800B3020
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180019AC0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800B2E04 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800B2F30 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ??1DesktopDictionary@@QEAA@XZ @ 0x1802A4F80 (--1DesktopDictionary@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure @ 0x18059B170 (wil--details--ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___--NotifyFailure.c)
 * Callees:
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18014246C (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<DesktopData>::Clear(__int64 a1, unsigned int a2)
{
  unsigned __int64 i; // rdi
  DesktopData *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = *(DesktopData **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
        DesktopData::`scalar deleting destructor'(v4, a2);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
