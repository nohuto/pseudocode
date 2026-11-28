/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180032A90
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x18002FAE4 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180031D18 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180032A44 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800B6A80 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180032B30 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180032B84 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

int __fastcall Common::StringBuffer::SetValue(Common::StringBuffer *this, const unsigned __int16 *Src, unsigned int a3)
{
  unsigned int v3; // ebp
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int i; // edx
  int result; // eax

  v3 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
    return -2147024362;
  v7 = *((_DWORD *)this + 4);
  if ( v7 )
    v8 = v7 - 1;
  else
    v8 = 0;
  if ( a3 <= v8 && (!v7 || (unsigned int)(v7 - 1) <= 0x20) )
    goto LABEL_8;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  result = Common::StringBuffer::SetCapacity(this, i);
  if ( result >= 0 )
  {
LABEL_8:
    result = Common::StringBuffer::SetLength(this, a3);
    if ( result >= 0 )
    {
      memcpy_0(*((void **)this + 1), Src, v3);
      return 0;
    }
  }
  return result;
}
