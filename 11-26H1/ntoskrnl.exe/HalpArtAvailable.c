/*
 * XREFs of HalpArtAvailable
 * Callers:
 *     HalpArtDiscover
 *     HalpArtInitialize
 * Callees:
 *     HalpCpuID
 *     HalpGetCpuInfo
 *     HalpIsHvPresent
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

char __fastcall HalpArtAvailable(_DWORD *a1, _DWORD *a2)
{
  int v5; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v7; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-14h] BYREF
  int v9; // [rsp+40h] [rbp-10h] BYREF
  _DWORD v10[3]; // [rsp+44h] [rbp-Ch] BYREF
  unsigned __int8 v11; // [rsp+70h] [rbp+20h] BYREF
  int v12; // [rsp+78h] [rbp+28h] BYREF

  v9 = 0;
  v11 = 0;
  v5 = 0;
  v7 = 0;
  v8 = 0;
  v6 = 0;
  v10[0] = 0;
  v12 = 0;
  if ( !HalpGetCpuInfo(0LL, 0LL, 0LL, &v11) )
  {
    return 0;
  }
  HalpCpuID(0, &v7, &v12, &v12, &v12);
  HalpCpuID(0x80000000, &v8, &v12, &v12, &v12);
  if ( v11 != 2 || HalpIsHvPresent() && (!HalpHvCpuManager || !HalpIsMicrosoftCompatibleHvLoaded()) )
  {
    return 0;
  }
  if ( v7 < 0x15 )
  {
    return 0;
  }
  if ( v8 < 0x80000007 )
  {
    return 0;
  }
  HalpCpuID(0x15u, &v5, &v6, &v12, &v12);
  if ( !v6 )
  {
    return 0;
  }
  if ( !v5 )
  {
    return 0;
  }
  HalpCpuID(0x80000007, &v12, &v12, &v12, &v9);
  if ( (v9 & 0x100) == 0 )
  {
    return 0;
  }
  HalpCpuID(1u, &v12, v10, &v12, &v12);
  *a2 = HIBYTE(v10[0]);
  if ( a1 )
  {
    *a1 = v5;
    a1[1] = v6;
  }
  return 1;
}
