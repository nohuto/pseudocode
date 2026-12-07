/*
 * XREFs of HvpViewMapMakeViewRangeCOWByCaller
 * Callers:
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapMigrateCOWData
 * Callees:
 *     CmSiProtectViewOfSection
 *     HvcallpNoHypervisorPresent
 *     HvpViewMapReleaseChargesAndUnlockViewPages
 *     HvpViewMapTouchPages
 */

__int64 __fastcall HvpViewMapMakeViewRangeCOWByCaller(ULONG_PTR a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rdx
  ULONG_PTR v9; // rcx
  __int64 v10; // r8
  int v11; // r14d
  __int64 i; // rsi
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  __int64 v17; // rax
  _BYTE *v18; // rcx
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = a3;
  LODWORD(v19) = 0;
  v11 = CmSiProtectViewOfSection(a1, *(void ***)(a1 + 24), (void *)(a3 + a2[7] - a2[3]), a4 - a3, 8u, (ULONG *)&v19);
  if ( v11 >= 0 )
  {
    for ( i = v4; i < a4; i += 4096LL )
    {
      v9 = i - a2[3];
      if ( (*((_BYTE *)a2 + (v9 >> 12) + 72) & 2) == 0 )
      {
        v17 = HvcallpNoHypervisorPresent(a2[7] + v9, v8, v10);
        v11 = HvpViewMapTouchPages(v18, v17, 1);
        if ( v11 < 0 )
        {
          while ( v4 < a4 )
          {
            if ( (*((_BYTE *)a2 + ((unsigned __int64)(v4 - a2[3]) >> 12) + 72) & 6) == 0 )
            {
              CmSiProtectViewOfSection(
                v4 - a2[3],
                *(void ***)(a1 + 24),
                (void *)(v4 - a2[3] + a2[7]),
                0x1000uLL,
                0x80000002,
                (ULONG *)&v19);
            }
            v4 += 4096LL;
          }
          return (unsigned int)v11;
        }
      }
    }
    while ( v4 < a4 )
    {
      v13 = a2[7];
      v14 = v4 - a2[3];
      v15 = v14 >> 12;
      LOBYTE(v9) = *((_BYTE *)a2 + (v14 >> 12) + 72);
      *((_BYTE *)a2 + (v14 >> 12) + 72) = v9 | 0xA;
      if ( (v9 & 0x10) != 0 )
      {
        HvpViewMapReleaseChargesAndUnlockViewPages(v9, *(void ***)(a1 + 24), (void *)(v14 + v13), 0x1000uLL);
        *((_BYTE *)a2 + v15 + 72) &= ~0x10u;
        --a2[8];
        *((_BYTE *)a2 + v15 + 72) |= 4u;
      }
      v4 += 4096LL;
    }
    return 0;
  }
  return (unsigned int)v11;
}
