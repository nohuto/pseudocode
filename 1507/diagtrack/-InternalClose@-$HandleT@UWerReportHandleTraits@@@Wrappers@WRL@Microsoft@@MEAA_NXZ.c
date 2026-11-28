/*
 * XREFs of ?InternalClose@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18002C3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::InternalClose(__int64 a1)
{
  HRESULT v1; // eax
  HRESULT v2; // edi

  v1 = WerReportCloseHandle(*(HREPORT *)(a1 + 8));
  v2 = v1;
  if ( v1 )
    SetLastError(v1);
  return v2 == 0;
}
