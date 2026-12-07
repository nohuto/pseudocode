/*
 * XREFs of HalpDmaCvmMakeMdlDevicePrivate
 * Callers:
 *     HalpDmaFreeChildAdapter
 * Callees:
 *     HalpDmaCvmSetPageShareability
 */

void __fastcall HalpDmaCvmMakeMdlDevicePrivate(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 40);
  v7 = 0LL;
  v3 = 0LL;
  v4 = ((v1 & 0xFFF) != 0) + (v1 >> 12);
  while ( v3 < v4 )
  {
    v5 = *(_QWORD *)(a1 + 8 * v3 + 48) << 12;
    if ( (v5 & qword_140FBBEA8) != 0 )
    {
      HalpDmaCvmSetPageShareability(v5, 1LL, 0, &v7);
      if ( v6 < 0 )
      {
        return;
      }
      *(_QWORD *)(a1 + 8 * v3 + 48) = v7 >> 12;
    }
    ++v3;
  }
}
