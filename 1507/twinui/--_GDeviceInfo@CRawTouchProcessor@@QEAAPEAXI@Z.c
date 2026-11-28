/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x18044AF68
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@AEBQEAXAEAPEAUDeviceInfo@CRawTouchProcessor@@@Z @ 0x18044AF44 (--$s_EnumAdaptor@V_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@@-$CSimpleHashTable@PEAXPEAUDeviceI.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x18044B420 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *this = 0LL;
  operator delete(v2);
  operator delete(this);
  return this;
}
