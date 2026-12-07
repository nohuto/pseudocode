/*
 * XREFs of ?GetRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

void **__fastcall DxgMonitor::DisplayIdMonitorDescriptor::GetRawDescriptor(__int64 a1, void **a2, _DWORD *a3)
{
  PVOID v6; // rax

  v6 = operator new[](*(unsigned int *)(a1 + 12), 0x4D677844u, POOL_FLAG_PAGED);
  *a2 = v6;
  if ( v6 )
  {
    *a3 = *(_DWORD *)(a1 + 12);
    memmove(*a2, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 12));
  }
  else
  {
    *a3 = 0;
  }
  return a2;
}
