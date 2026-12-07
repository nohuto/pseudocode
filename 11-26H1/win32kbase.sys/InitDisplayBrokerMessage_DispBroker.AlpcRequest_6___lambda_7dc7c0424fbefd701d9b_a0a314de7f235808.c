/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcRequest_6___lambda_7dc7c0424fbefd701d9ba3d1e39eb072__&DrvSampleDisplayState_
 * Callers:
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 * Callees:
 *     _lambda_7dc7c0424fbefd701d9ba3d1e39eb072_::operator()
 *     DrvSampleDisplayState
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcRequest_6___lambda_7dc7c0424fbefd701d9ba3d1e39eb072___DrvSampleDisplayState_(
        _DWORD *a1,
        const void *a2,
        __int64 a3)
{
  __int64 result; // rax

  memset(a1, 0, 0x140uLL);
  a1[10] = 6;
  a1[11] = 1;
  result = DrvSampleDisplayState((__int64)(a1 + 12));
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 15, a2, 0x10uLL);
    }
    *a1 = 20971800;
    *((_WORD *)a1 + 2) = 0x8000;
    return lambda_7dc7c0424fbefd701d9ba3d1e39eb072_::operator()(a3, (__int64)a1);
  }
  return result;
}
