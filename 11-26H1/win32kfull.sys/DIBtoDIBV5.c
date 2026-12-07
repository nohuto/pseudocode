/*
 * XREFs of ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@REAUtagBITMAPINFOHEADER@@K@Z
 * Callers:
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?SizeOfDibColorTable@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     Feature_2193860921__private_IsEnabledDeviceUsageNoInline
 *     Feature_3124206906__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

struct BITMAPV5HEADER *__fastcall DIBtoDIBV5(struct tagBITMAPINFOHEADER *volatile a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r8
  __int64 biHeight; // rdx
  size_t v5; // rdi
  unsigned int v6; // r9d
  unsigned int v7; // eax
  size_t v8; // r14
  _OWORD *v9; // rax
  _OWORD *v10; // rbx

  v2 = a2;
  if ( (unsigned int)Feature_3124206906__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v2 < 4 )
  {
    return 0LL;
  }
  if ( a1->biSize != 40
    || (unsigned int)Feature_2193860921__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v2 < 0x28 )
  {
    return 0LL;
  }
  v3 = a1->biBitCount * (unsigned __int64)(unsigned int)a1->biWidth;
  if ( v3 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  biHeight = (unsigned int)-a1->biHeight;
  if ( a1->biHeight > 0 )
  {
    biHeight = (unsigned int)a1->biHeight;
  }
  if ( biHeight * (unsigned __int64)(((unsigned int)(v3 + 31) >> 3) & 0x1FFFFFFC) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v5 = (unsigned int)SizeOfDibColorTable(a1);
  v7 = v6 + 124;
  if ( v6 + 124 < v6 )
  {
    return 0LL;
  }
  if ( v7 + (unsigned int)v5 < (unsigned int)v5 )
  {
    return 0LL;
  }
  v8 = v6;
  if ( v2 < v6 + v5 + 40 )
  {
    return 0LL;
  }
  v9 = (_OWORD *)Win32AllocPoolZInit(v7 + (unsigned int)v5, 1650684757LL);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  memset_0(v9, 0, 0x7CuLL);
  *v10 = *(_OWORD *)&a1->biSize;
  v10[1] = *(_OWORD *)&a1->biCompression;
  *((_QWORD *)v10 + 4) = *(_QWORD *)&a1->biClrUsed;
  *(_DWORD *)v10 = 124;
  *((_DWORD *)v10 + 14) = 1934772034;
  *((_DWORD *)v10 + 27) = 4;
  if ( a1->biCompression == 3 && (a1->biBitCount == 16 || a1->biBitCount == 32) )
  {
    *((_DWORD *)v10 + 10) = a1[1].biSize;
    *((_DWORD *)v10 + 11) = a1[1].biWidth;
    *((_DWORD *)v10 + 12) = a1[1].biHeight;
  }
  if ( (_DWORD)v5 )
  {
    memmove((char *)v10 + 124, &a1[1], v5);
  }
  memmove((char *)v10 + v5 + 124, (char *)&a1[1] + v5, v8);
  return (struct BITMAPV5HEADER *)v10;
}
