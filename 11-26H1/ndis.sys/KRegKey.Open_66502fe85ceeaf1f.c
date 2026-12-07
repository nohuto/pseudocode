/*
 * XREFs of ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisIsNetSetupV1Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@NetSetupKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 *     GetModuleParameters
 *     ndisBindBuilderLoadSettings
 *     ndisBindReadFilterDriverFromV3Registry
 *     ndisIfOpenInterfaceRegistryKey
 *     ndisIsBindPathEnabled
 *     ndisLoadNamedFilterAltitudes
 *     ndisReadNicBindProperties
 *     ndisWdfOpenConfigurationKey
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 *     netsetupEnumerateObjectIds__lambda_4b6b787b7067933e1bc6a008e906fab6___
 *     netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 *     netsetupEnumerateObjectIds__lambda_7c777a259d431027593b89f579a3c058___
 *     netsetupEnumerateObjectIds__lambda_db34444a9d2aed31789eacdbaf52f617___
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 */

__int64 __fastcall KRegKey::Open(KRegKey *this, ACCESS_MASK a2, wchar_t *a3, void *a4)
{
  __int64 result; // rax
  __int64 v5; // r11
  wchar_t *v6; // rax
  __int16 v7; // r11
  struct _UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( !a3 )
  {
    return KRegKey::Open(this, a2, &v8, a4);
  }
  v5 = 0x7FFFLL;
  v6 = a3;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  result = 3221225485LL;
  if ( v5 )
  {
    result = 0LL;
    v7 = 2 * v5;
    v8.Buffer = a3;
    v8.Length = -2 - v7;
    v8.MaximumLength = -v7;
  }
  if ( (int)result >= 0 )
  {
    return KRegKey::Open(this, a2, &v8, a4);
  }
  return result;
}
