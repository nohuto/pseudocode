/*
 * XREFs of ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ
 * Callers:
 *     __FC_Query_Config
 *     __FC_Query_System
 *     __FC_Report
 *     __FC_Unsubscribe
 * Callees:
 *     <none>
 */

HINSTANCE fc_details_GetHostModuleHandle(void)
{
  HINSTANCE result; // rax

  result = g_fc_details_hostModuleHandle;
  if ( !g_fc_details_hostModuleHandle )
  {
    GetModuleHandleExW(0, L"kernelbase", &g_fc_details_hostModuleHandle);
    return g_fc_details_hostModuleHandle;
  }
  return result;
}
