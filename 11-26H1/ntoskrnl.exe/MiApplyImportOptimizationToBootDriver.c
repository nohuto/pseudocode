/*
 * XREFs of MiApplyImportOptimizationToBootDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     RtlUpdateImportRelocationsInImage
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyImportOptimizationToBootDriver(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 v5; // rcx
  int updated; // eax
  _BYTE v8[8]; // [rsp+40h] [rbp-88h] BYREF
  char *v9; // [rsp+48h] [rbp-80h]

  v2 = *(char **)(a1 + 48);
  if ( v2 != PsNtosImageBase
    && v2 != PsHalImageBase
    && !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v2)
    && !_bittest16((const signed __int16 *)(a1 + 110), 9u) )
  {
    v5 = 0LL;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 48)
         + *(_DWORD *)(a1 + 64)
         + ((((_WORD)dword_140E36934 + (_WORD)dword_140E36938) & 0xFFF) != 0 ? 0x1000 : 0)
         + ((dword_140E36934 + dword_140E36938) & 0xFFFFF000);
    }
    if ( (MiFlags & 0x20000) != 0 )
    {
      memset_0(v8, 0, 0x68uLL);
      v9 = v2;
      updated = VslpEnterIumSecureMode(2u, 226, 0, (__int64)v8);
    }
    else
    {
      updated = RtlUpdateImportRelocationsInImage(
                  v2,
                  (__int64)v2,
                  *(_DWORD *)(a1 + 64),
                  a2,
                  v5,
                  (_DWORD *)(*(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL),
                  0,
                  (KiSpeculationFeatures & 0x20000000000LL) == 0);
    }
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 104) |= 0x80u;
    }
  }
  return 1LL;
}
