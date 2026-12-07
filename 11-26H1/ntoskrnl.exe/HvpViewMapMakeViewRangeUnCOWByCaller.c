/*
 * XREFs of HvpViewMapMakeViewRangeUnCOWByCaller
 * Callers:
 *     HvpViewMapUnCOWAndSealRange
 * Callees:
 *     CmSiProtectViewOfSection
 */

NTSTATUS __fastcall HvpViewMapMakeViewRangeUnCOWByCaller(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  unsigned __int64 v8; // rdi
  char v9; // dl
  NTSTATUS result; // eax
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 < a4 )
  {
    LODWORD(v11) = 0;
    v5 = a3;
    do
    {
      v8 = (unsigned __int64)(v5 - *(_QWORD *)(a2 + 24)) >> 12;
      v9 = *(_BYTE *)(a2 + v8 + 72);
      if ( (v9 & 2) != 0 )
      {
        result = CmSiProtectViewOfSection(
                   (ULONG_PTR)&v11,
                   *(void ***)(a1 + 24),
                   (void *)(v5 - *(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 56)),
                   0x1000uLL,
                   (v9 & 4) != 0 ? 2 : -2147483646,
                   (ULONG *)&v11);
        *(_BYTE *)(a2 + v8 + 72) &= 0xF5u;
      }
      v5 += 4096LL;
    }
    while ( v5 < a4 );
  }
  return result;
}
