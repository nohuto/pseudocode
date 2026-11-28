/*
 * XREFs of IppIpsUpdateChecksumInfoForLoopbackNbl @ 0x140131084
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x14006F3A0 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppIpsUpdateChecksumInfoForLoopbackNbl(char a1, __int64 *a2)
{
  __int64 v2; // rax
  int v4; // ecx
  int v5; // r10d
  __int64 result; // rax

  v2 = *a2;
  v4 = *a2;
  *a2 = 0LL;
  v5 = a1 & 1;
  *(_DWORD *)a2 = (a1 != 0 ? 16 : 18) | v5;
  if ( (v4 & 8) != 0 )
  {
    result = (a1 != 0 ? 20 : 22) | v5 | (unsigned int)v2 & 0x3FF0000;
    *(_DWORD *)a2 = result;
  }
  else
  {
    result = (unsigned int)v2 >> 4;
    if ( (result & 1) != 0 )
    {
      result = a1 != 0 ? 24 : 26;
      *(_DWORD *)a2 = result | v5;
    }
  }
  return result;
}
