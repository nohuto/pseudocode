/*
 * XREFs of ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 * Callers:
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?SizeOfDibColorTable@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     Feature_2137762104__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SizeOfDib(struct tagBITMAPINFOHEADER *a1)
{
  unsigned __int64 v2; // rcx
  __int64 biHeight; // r10
  int v4; // eax
  int v5; // r10d
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  __int64 result; // rax
  int v9; // eax
  LONG v10; // edx

  if ( (unsigned int)Feature_2137762104__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (unsigned int)a1->biWidth * (unsigned __int64)a1->biBitCount;
    if ( v2 > 0xFFFFFFFF || (int)v2 + 31 < (unsigned int)v2 )
    {
      return 0LL;
    }
    biHeight = (unsigned int)-a1->biHeight;
    if ( a1->biHeight > 0 )
    {
      biHeight = (unsigned int)a1->biHeight;
    }
    if ( (((unsigned __int64)(unsigned int)(v2 + 31) >> 3) & 0x1FFFFFFC) * biHeight > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v4 = SizeOfDibColorTable(a1);
    v7 = v4 + v6;
    if ( v4 + v6 < v6 )
    {
      return 0LL;
    }
    result = v7 + v5;
    if ( (unsigned int)result < v7 )
    {
      return 0LL;
    }
  }
  else
  {
    v9 = SizeOfDibColorTable(a1);
    v10 = -a1->biHeight;
    if ( a1->biHeight > 0 )
    {
      v10 = a1->biHeight;
    }
    return a1->biSize + (((a1->biWidth * a1->biBitCount + 31) >> 3) & 0xFFFFFFFC) * v10 + v9;
  }
  return result;
}
