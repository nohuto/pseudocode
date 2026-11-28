/*
 * XREFs of ?Release@CActionExecutionBroker@@UEAAKXZ @ 0x180104D20
 * Callers:
 *     ?Release@CActionExecutionBroker@@W7EAAKXZ @ 0x18014A660 (-Release@CActionExecutionBroker@@W7EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WBA@EAAKXZ @ 0x18014A670 (-Release@CActionExecutionBroker@@WBA@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WDA@EAAKXZ @ 0x18014A680 (-Release@CActionExecutionBroker@@WDA@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WDI@EAAKXZ @ 0x18014A690 (-Release@CActionExecutionBroker@@WDI@EAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::Release(CActionExecutionBroker *this, volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // esi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)this + 13);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646LL;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( v4 )
    return v4;
  if ( this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 6) + 64LL))((char *)this + 48, 1LL);
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return 0LL;
}
