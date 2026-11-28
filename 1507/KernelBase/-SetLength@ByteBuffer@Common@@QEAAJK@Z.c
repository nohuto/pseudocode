/*
 * XREFs of ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180031DEC
 * Callers:
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180030AB4 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180030BA4 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180033890 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 * Callees:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180031D80 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 */

int __fastcall Common::ByteBuffer::SetLength(Common::ByteBuffer *this, unsigned int a2)
{
  int result; // eax

  if ( a2 <= *((_DWORD *)this + 4) || (result = Common::ByteBuffer::SetCapacity((void **)this, a2), result >= 0) )
  {
    *(_DWORD *)this = a2;
    return 0;
  }
  return result;
}
