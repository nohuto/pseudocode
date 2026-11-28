/*
 * XREFs of ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18040A284
 * Callers:
 *     SHEncryptFile @ 0x180329884 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180409D04 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180409FF8 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180415558 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEfsUtil::SmartcardCredsNeededError(int a1)
{
  return a1 == -2146893790 || a1 == -2146435024;
}
