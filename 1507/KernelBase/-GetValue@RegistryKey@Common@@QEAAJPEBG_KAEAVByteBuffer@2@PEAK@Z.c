/*
 * XREFs of ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180033890
 * Callers:
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180032174 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180031D80 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180031DEC (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18003385C (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 */

int __fastcall Common::RegistryKey::GetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::ByteBuffer *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // esi
  BYTE *v10; // r8
  int result; // eax
  bool v12; // zf
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = v13;
  while ( 1 )
  {
    v9 = *((_DWORD *)a4 + 4);
    v10 = (BYTE *)*((_QWORD *)a4 + 1);
    v13 = v9;
    result = Common::RegistryKey::GetValue(this, a2, v10, &v13, 0LL);
    if ( !result || result == 234 )
      v4 = v13;
    v12 = result == 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v12 = result == 0;
    }
    if ( v12 && v4 <= v9 )
      break;
    if ( result != -2147024662 && (result || v4 <= v9) )
      return result;
    if ( v4 > a3 )
      return -2147016669;
    result = Common::ByteBuffer::SetCapacity((void **)a4, v4);
    if ( result < 0 )
      return result;
  }
  if ( v4 <= a3 )
    return Common::ByteBuffer::SetLength(a4, v4);
  return -2147016669;
}
