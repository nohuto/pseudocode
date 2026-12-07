/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 * Callers:
 *     ??1DesktopDictionary@@QEAA@XZ
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure
 * Callees:
 *     ??_GDesktopData@@QEAAPEAXI@Z
 */

void __fastcall SimpleList<DesktopData>::Clear(__int64 a1)
{
  unsigned __int64 i; // rdi
  DesktopData *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(DesktopData **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        DesktopData::`scalar deleting destructor'(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
