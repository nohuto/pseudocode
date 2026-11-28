/*
 * XREFs of ??1?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD184
 * Callers:
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$0 @ 0x180494C54 (_CDesktopPositioner--ControlGained_--_1_--dtor$0.c)
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$2 @ 0x180494C6C (_CDesktopPositioner--ControlGained_--_1_--dtor$2.c)
 *     _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$0 @ 0x180496074 (_CAppLayoutOperation--_CAppLayoutOperation_--_1_--dtor$0.c)
 *     _CAppLayoutOperation::_CAppLayoutOperation_::_1_::dtor$2 @ 0x180496094 (_CAppLayoutOperation--_CAppLayoutOperation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayout>::~ComPtr<IAppLayout>(CAppLayout **a1, volatile int *a2)
{
  return Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(a1, a2);
}
