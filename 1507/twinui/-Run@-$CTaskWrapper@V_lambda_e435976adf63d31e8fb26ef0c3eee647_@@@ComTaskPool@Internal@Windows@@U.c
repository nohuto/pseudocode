/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e435976adf63d31e8fb26ef0c3eee647_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18051CE60
 * Callers:
 *     <none>
 * Callees:
 *     ??_GSetTileTaskbarPinData@@QEAAPEAXI@Z @ 0x18051C410 (--_GSetTileTaskbarPinData@@QEAAPEAXI@Z.c)
 *     ?_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z @ 0x18051CFE0 (-_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e435976adf63d31e8fb26ef0c3eee647_>::Run(
        __int64 a1)
{
  unsigned int result; // eax
  volatile int *v3; // rdx
  LPSTREAM **v4; // rcx

  result = CAppTileHelper::_s_SetTileTaskbarPinThreadProc(*(void **)(a1 + 16));
  v4 = *(LPSTREAM ***)(a1 + 16);
  if ( v4 )
    return (unsigned int)SetTileTaskbarPinData::`scalar deleting destructor'(v4, v3);
  return result;
}
