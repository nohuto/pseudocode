/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180012C80
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x18001E62C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 64), a2, 1);
}
