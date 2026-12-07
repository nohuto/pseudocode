/*
 * XREFs of ?GetOutputInfo@CDWMDXGIAdapter@@QEBAAEAUDXGIOutputInfo@@I@Z
 * Callers:
 *     ?EnumerateOutputs@CDWMDisplaySet@@AEAAJXZ
 * Callees:
 *     <none>
 */

struct DXGIOutputInfo *__fastcall CDWMDXGIAdapter::GetOutputInfo(CDWMDXGIAdapter *this, unsigned int a2)
{
  return (struct DXGIOutputInfo *)(*((_QWORD *)this + 44) + 312LL * a2);
}
