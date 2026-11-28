/*
 * XREFs of ?InternalClose@?$HandleT@UProcessTraceHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18008D1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::InternalClose(__int64 a1)
{
  DWORD v1; // eax
  char v2; // bl

  v1 = CloseTrace(*(_QWORD *)(a1 + 8));
  v2 = 0;
  if ( !v1 || v1 == 7007 )
    return 1;
  SetLastError(v1);
  return v2;
}
