/*
 * XREFs of ??1?$CAutoHandle@PEAUHMENU__@@@@QEAA@XZ @ 0x180243FCC
 * Callers:
 *     _CEnumNewItemSubCommands::_CreateSubCommands_::_1_::dtor$1 @ 0x1805CD8D0 (_CEnumNewItemSubCommands--_CreateSubCommands_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HMENU__ *>::~CAutoHandle<HMENU__ *>(HMENU *a1)
{
  return CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(a1);
}
