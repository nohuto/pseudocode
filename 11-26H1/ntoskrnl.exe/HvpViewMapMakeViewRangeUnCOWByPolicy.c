/*
 * XREFs of HvpViewMapMakeViewRangeUnCOWByPolicy
 * Callers:
 *     HvpViewMapAdjustFlag
 * Callees:
 *     CmSiProtectViewOfSection
 *     HvpViewMapReleaseChargesAndUnlockViewPages
 */

char __fastcall HvpViewMapMakeViewRangeUnCOWByPolicy(ULONG_PTR a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  ULONG_PTR v7; // r15
  unsigned __int64 v8; // rbx
  void *v9; // r14
  unsigned __int64 v10; // rbx
  char result; // al
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 < a4 )
  {
    LODWORD(v12) = 0;
    v5 = a3;
    v7 = a1;
    do
    {
      v8 = v5 - a2[3];
      v9 = (void *)(v8 + a2[7]);
      v10 = v8 >> 12;
      if ( (*((_BYTE *)a2 + v10 + 72) & 0x10) != 0 )
      {
        result = HvpViewMapReleaseChargesAndUnlockViewPages(a1, *(void ***)(v7 + 24), v9, 0x1000uLL);
        *((_BYTE *)a2 + v10 + 72) &= ~0x10u;
        --a2[8];
      }
      LOBYTE(a1) = *((_BYTE *)a2 + v10 + 72);
      if ( (a1 & 4) != 0 )
      {
        result = a1 & 0xFB;
        *((_BYTE *)a2 + v10 + 72) = a1 & 0xFB;
        if ( (a1 & 2) == 0 )
        {
          result = CmSiProtectViewOfSection(a1, *(void ***)(v7 + 24), v9, 0x1000uLL, 0x80000002, (ULONG *)&v12);
        }
      }
      v5 += 4096LL;
    }
    while ( v5 < a4 );
  }
  return result;
}
