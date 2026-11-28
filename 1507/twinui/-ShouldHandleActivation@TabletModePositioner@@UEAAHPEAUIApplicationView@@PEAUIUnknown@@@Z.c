/*
 * XREFs of ?ShouldHandleActivation@TabletModePositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800592E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModePositioner::ShouldHandleActivation(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  __int64 result; // rax

  LOBYTE(result) = 1;
  if ( *((_DWORD *)this + 20) != 1 || *((_DWORD *)this + 21) != 1 )
    LOBYTE(result) = 0;
  return (unsigned __int8)result;
}
