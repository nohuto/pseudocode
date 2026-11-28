/*
 * XREFs of ?GetPrintTask@CDevicesFlow@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1804734A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDevicesFlow::GetPrintTask(CDevicesFlow *this, struct IUnknown **a2)
{
  *a2 = 0LL;
  if ( *((_QWORD *)this + 8) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))this + 8))(
             *((_QWORD *)this + 8),
             &GUID_00000000_0000_0000_c000_000000000046,
             a2);
  else
    return 2147943568LL;
}
