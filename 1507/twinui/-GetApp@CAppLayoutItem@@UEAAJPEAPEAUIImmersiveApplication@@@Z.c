/*
 * XREFs of ?GetApp@CAppLayoutItem@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x1805752D0
 * Callers:
 *     ?GetApp@CAppLayoutItem@@W7EAAJPEAPEAUIImmersiveApplication@@@Z @ 0x180160F90 (-GetApp@CAppLayoutItem@@W7EAAJPEAPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x180063404 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 */

__int64 __fastcall CAppLayoutItem::GetApp(
        CAppLayoutItem *this,
        struct IImmersiveApplication **a2,
        struct IImmersiveApplication **a3)
{
  __int64 result; // rax
  ApplicationViewHelpers *v4; // rcx

  *a2 = 0LL;
  result = 2147943568LL;
  v4 = (ApplicationViewHelpers *)*((_QWORD *)this + 4);
  if ( v4 )
    return ApplicationViewHelpers::GetApplicationFromView(v4, (struct IApplicationView *)a2, a3);
  return result;
}
