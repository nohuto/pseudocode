/*
 * XREFs of ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1802124A4
 * Callers:
 *     __FC_Query_System @ 0x1801F7990 (__FC_Query_System.c)
 *     __FC_Query_Config @ 0x1802E678C (__FC_Query_Config.c)
 *     __FC_Report @ 0x1802E6800 (__FC_Report.c)
 *     __FC_Unsubscribe @ 0x1802E687C (__FC_Unsubscribe.c)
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
