/*
 * XREFs of PpmHvSetVirtualProcessorQos
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiCheckForPendingQosUpdate
 *     PoSetProcessorQos
 *     PoSetProcessorQosForBugcheck
 * Callees:
 *     HvlpSetRegister64
 */

void __fastcall PpmHvSetVirtualProcessorQos(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 36728);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 4) = a2;
    *(_DWORD *)(v2 + 12) = 1;
    HvlpSetRegister64(589851, 0xFFFFFFFEuLL);
  }
}
