/*
 * XREFs of HalpExtBuildResourceIdString
 * Callers:
 *     ExtEnvRegisterIommu
 *     HalpExtRegisterResourceDescriptor
 *     HalpInterruptRegisterController
 *     HalpRegisterDmaController
 *     HalpTimerBuildKnownResourceIdString
 * Callees:
 *     __security_check_cookie
 *     swprintf_s
 */

__int64 __fastcall HalpExtBuildResourceIdString(
        int a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        int a7,
        size_t SizeInWords,
        wchar_t *a9)
{
  int v9; // esi
  int v10; // r11d
  int v11; // edi
  int v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  wchar_t Dst; // [rsp+60h] [rbp-20h] BYREF
  __int128 v16; // [rsp+62h] [rbp-1Eh]
  int v17; // [rsp+72h] [rbp-Eh]

  v17 = 0;
  v9 = a4;
  v10 = a2;
  v11 = a3;
  v13 = a1;
  v14 = a2;
  Dst = 0;
  v16 = 0LL;
  if ( a6 )
  {
    swprintf_s(&Dst, 0xBuLL, L"INST_%04x&", a6);
    a1 = v13;
    v10 = v14;
  }
  if ( !a1 )
  {
    return 3221225473LL;
  }
  if ( v10 )
  {
    swprintf_s(
      a9,
      (unsigned int)SizeInWords,
      L"VEN_%.4hs&DEV_%04x&SUBVEN_%.4hs&SUBDEV_%04x&REV_%04x&%lsUID_%08x",
      &v13,
      v11,
      &v14,
      v9,
      a5,
      &Dst,
      a7);
  }
  else
  {
    swprintf_s(
      a9,
      (unsigned int)SizeInWords,
      L"VEN_%.4hs&DEV_%04x&SUBDEV_%04x&REV_%04x&%lsUID_%08x",
      &v13,
      v11,
      v9,
      a5,
      &Dst,
      a7);
  }
  return 0LL;
}
