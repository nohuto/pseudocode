/*
 * XREFs of ?AddRef@CActionExecutionBroker@@UEAAKXZ @ 0x180104A10
 * Callers:
 *     ?AddRef@CActionExecutionBroker@@W7EAAKXZ @ 0x18014A560 (-AddRef@CActionExecutionBroker@@W7EAAKXZ.c)
 *     ?AddRef@CActionExecutionBroker@@WBA@EAAKXZ @ 0x18014A570 (-AddRef@CActionExecutionBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CActionExecutionBroker@@WDA@EAAKXZ @ 0x18014A580 (-AddRef@CActionExecutionBroker@@WDA@EAAKXZ.c)
 *     ?AddRef@CActionExecutionBroker@@WDI@EAAKXZ @ 0x18014A590 (-AddRef@CActionExecutionBroker@@WDI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBroker::AddRef(CActionExecutionBroker *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 13);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
