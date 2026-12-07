/*
 * XREFs of GreDxgkRegisterDwmProcess
 * Callers:
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreDxgkRegisterDwmProcess(__int64 a1)
{
  __int64 DxgkWin32kInterface; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  return (*(__int64 (**)(void))(DxgkWin32kInterface + 464))();
}
