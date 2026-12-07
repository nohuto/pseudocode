/*
 * XREFs of DpiGetDriverFullPath
 * Callers:
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     DpiFdoValidateKmdAndPnpVersionMatch
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DpiGetDriverFullPath(__int64 a1, UNICODE_STRING *a2)
{
  NTSTATUS result; // eax

  result = IoQueryFullDriverPath(*(PDRIVER_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 32LL), a2);
  if ( result < 0 )
  {
    *a2 = 0LL;
  }
  return result;
}
