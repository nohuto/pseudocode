/*
 * XREFs of HvlUnmapDmaRanges
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlUnmapDmaRanges(unsigned int a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  void *v8; // r12
  unsigned int v9; // ecx
  int v10; // ebp
  int v11; // r8d
  unsigned int v12; // edi
  __int64 v13; // rax
  unsigned __int16 v14; // bx
  _BYTE v16[96]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17; // [rsp+98h] [rbp+10h]

  *a3 = 0;
  memset(v16, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v16, 1, 0LL, 0LL);
  v7 = (unsigned int)*a3;
  v8 = v6;
  LODWORD(v17) = 265;
  v9 = a1;
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = v9;
    if ( v9 >= 0x100 )
    {
      v10 = v11;
      v12 = 256;
    }
    memmove(v8, (const void *)(a2 + 16 * v7), 16LL * v12);
    v10 ^= ((unsigned __int16)v12 ^ (unsigned __int16)v10) & 0xFFF;
    HIDWORD(v17) = v10;
    v13 = HvcallInitiateHypercall(v17, *(__int64 *)&v16[24], 0LL);
    v14 = v13;
    if ( (_WORD)v13 )
    {
      break;
    }
    v11 = v10;
    *a3 += WORD2(v13) & 0xFFF;
    v7 = (unsigned int)*a3;
    v9 = a1 - v7;
  }
  while ( a1 != (_DWORD)v7 );
  HvlpReleaseHypercallPage((unsigned int *)v16, v7);
  if ( v14 )
  {
    return HvlpHvToNtStatus(v14);
  }
  else
  {
    return 0LL;
  }
}
