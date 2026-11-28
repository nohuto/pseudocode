/*
 * XREFs of ?AddRef@CHostedFlyoutHandler@@UEAAKXZ @ 0x1801057E0
 * Callers:
 *     ?AddRef@CHostedFlyoutHandler@@W7EAAKXZ @ 0x18014A6F0 (-AddRef@CHostedFlyoutHandler@@W7EAAKXZ.c)
 *     ?AddRef@CHostedFlyoutHandler@@WBA@EAAKXZ @ 0x18014A700 (-AddRef@CHostedFlyoutHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CHostedFlyoutHandler::AddRef(CHostedFlyoutHandler *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 4);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
