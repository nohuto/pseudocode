/*
 * XREFs of HalpBlkInitializeIdt
 * Callers:
 *     HalpBlkInitializeProcessorState
 * Callees:
 *     memset_0
 */

unsigned __int64 __fastcall HalpBlkInitializeIdt(__int64 a1, void *a2)
{
  unsigned int v3; // r10d
  unsigned __int8 *v4; // r11
  __int64 v5; // r9
  __int16 v6; // dx
  unsigned __int64 *v7; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rcx
  __int16 v10; // ax

  *(_QWORD *)(a1 + 8) = a2;
  *(_WORD *)(a1 + 6) = 4095;
  memset_0(a2, 0, 0x1000uLL);
  v3 = 0;
  v4 = (unsigned __int8 *)&HalpProcBlkInterruptInitTable;
  do
  {
    v5 = 2LL * v3;
    if ( v3 == *v4 )
    {
      v6 = *((_WORD *)a2 + 8 * v3 + 2);
      v7 = (unsigned __int64 *)(v4 + 8);
      *((_WORD *)a2 + 8 * v3) = *((_WORD *)v4 + 4);
      *((_WORD *)a2 + 8 * v3 + 1) = 16;
      *((_WORD *)a2 + 8 * v3 + 2) = v4[1] & 7 | v6 & 0x8EF8 | 0x8E00;
      result = (unsigned __int64)*((unsigned int *)v4 + 2) >> 16;
      *((_WORD *)a2 + 8 * v3 + 3) = result;
      v4 += 16;
      v9 = *v7;
    }
    else
    {
      *((_WORD *)a2 + 8 * v3 + 1) = 16;
      v9 = (unsigned __int64)HalpBlkUnexpectedInterrupt + 8 * v3;
      v10 = *((_WORD *)a2 + 8 * v3 + 2) & 0xEEF8;
      *((_WORD *)a2 + 8 * v3) = v9;
      *((_WORD *)a2 + 8 * v3 + 2) = v10 & 0x11FF | 0x8E00;
      result = v9 >> 16;
      *((_WORD *)a2 + 8 * v3 + 3) = WORD1(v9);
    }
    ++v3;
    *((_DWORD *)a2 + 2 * v5 + 2) = HIDWORD(v9);
  }
  while ( v3 < 0x100 );
  return result;
}
