/*
 * XREFs of ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180415558
 * Callers:
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804154C8 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x180409C68 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180409D04 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18040A284 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckEncryptionUI(HWND *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+24h] [rbp-34h] BYREF
  void *v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  void *lpMem; // [rsp+38h] [rbp-20h]

  v7 = (void *)a2;
  v2 = 0;
  lpMem = 0LL;
  v8 = 0;
  if ( (int)CEfsUtil::CanEncrypt(&v7, &v5, &v6) >= 0
    && CEfsUtil::SmartcardCredsNeededError(v5)
    && (unsigned int)CEfsUtil::EnsureEncryptFileWillSucceed(&v7, this[105]) == -2147023673 )
  {
    v2 = -2144927744;
  }
  CZeroInitNew::operator delete(lpMem);
  return v2;
}
