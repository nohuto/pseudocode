/*
 * XREFs of ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 * Callers:
 *     ?TdrAllowToDebugEngineTimeout@@YA_NPEAU_VIDSCH_NODE@@PEAVDXGADAPTER@@@Z
 *     ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall DXGADAPTER::GetDbgOwnerTag(DXGADAPTER *this)
{
  unsigned __int64 result; // rax

  result = *((_QWORD *)this + 75);
  if ( !result )
  {
    result = *((_QWORD *)this + 214);
    if ( !result )
    {
      return *((_QWORD *)this + 57);
    }
  }
  return result;
}
