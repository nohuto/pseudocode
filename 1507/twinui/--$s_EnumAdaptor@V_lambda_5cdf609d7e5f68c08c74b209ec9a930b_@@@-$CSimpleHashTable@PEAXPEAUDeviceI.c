/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@AEBQEAXAEAPEAUDeviceInfo@CRawTouchProcessor@@@Z @ 0x18044AF44
 * Callers:
 *     ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x180005DA0 (--_GCRawTouchProcessor@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x18044AF68 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5cdf609d7e5f68c08c74b209ec9a930b_>(
        __int64 a1,
        unsigned int a2,
        CRawTouchProcessor::DeviceInfo **a3)
{
  if ( *a3 )
    CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(*a3, a2);
  return 1LL;
}
