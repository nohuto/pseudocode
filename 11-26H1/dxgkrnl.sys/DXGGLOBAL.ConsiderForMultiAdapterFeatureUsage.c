/*
 * XREFs of ?ConsiderForMultiAdapterFeatureUsage@DXGGLOBAL@@AEAAEPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DelayDestroyAdapterWork@DXGGLOBAL@@SAXPEAX@Z
 *     ?RecordFeatureUsageWddmVersion@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGGLOBAL::ConsiderForMultiAdapterFeatureUsage(DXGGLOBAL *this, struct DXGADAPTER *a2)
{
  int v2; // eax
  bool result; // al

  result = 0;
  if ( *((_QWORD *)a2 + 405) )
  {
    v2 = *((_DWORD *)a2 + 111);
    if ( (v2 & 4) == 0 && (v2 & 0x10) == 0 )
    {
      return 1;
    }
  }
  return result;
}
