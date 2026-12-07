/*
 * XREFs of x86BiosReadCmosPort
 * Callers:
 *     x86BiosReadIoSpace
 * Callees:
 *     x86BiosReadCmosPortByte
 */

__int64 __fastcall x86BiosReadCmosPort(int a1, char a2)
{
  unsigned int CmosPortByte; // ebx
  unsigned int v5; // edi
  int v6; // ebx

  CmosPortByte = (unsigned __int8)x86BiosReadCmosPortByte(a2);
  if ( a1 > 0 )
  {
    v5 = CmosPortByte | ((unsigned __int8)x86BiosReadCmosPortByte(a2 + 1) << 8);
    if ( a1 <= 1 )
    {
      return v5;
    }
    else
    {
      v6 = (unsigned __int8)x86BiosReadCmosPortByte(a2 + 3) << 8;
      return v5 | (((unsigned __int8)x86BiosReadCmosPortByte(a2 + 2) | v6) << 16);
    }
  }
  return CmosPortByte;
}
