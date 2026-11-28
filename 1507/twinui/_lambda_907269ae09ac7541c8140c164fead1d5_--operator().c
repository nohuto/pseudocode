/*
 * XREFs of _lambda_907269ae09ac7541c8140c164fead1d5_::operator() @ 0x1804B5334
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1804B5400 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_907269ae09ac7541c8140c164fead1d5_::operator()(__int64 a1)
{
  if ( **(int **)a1 < 0 )
    (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 64LL))(**(_QWORD **)(a1 + 8));
  wil::ActivityBase<1,35184372088832,5>::Stop(*(_QWORD *)(a1 + 16), **(_DWORD **)a1);
}
