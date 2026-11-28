/*
 * XREFs of USBPORT_MakeSplitTransfer @ 0x180031698
 * Callers:
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x18003181C (USBPORT_Split_iBulkInterruptTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MakeSplitTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        unsigned int *a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v9; // rcx
  unsigned int v11; // esi
  signed __int32 v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbp
  int v19; // r12d
  __int64 v21; // r14
  __int64 v22; // rcx
  unsigned int v23; // edx
  unsigned int v24; // r10d
  unsigned int v25; // r9d
  unsigned int v26; // eax
  bool v27; // r8

  v9 = *(_QWORD *)(a1 + 64);
  v11 = a4;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v14 = *(_DWORD *)(v9 + 32);
    v15 = *(_QWORD *)(v9 + 40);
    v16 = 32LL * ((v13 - 1) & v14);
    *(_QWORD *)(v16 + v15 + 16) = (unsigned int)*a6;
    *(_QWORD *)(v16 + v15 + 24) = *a7;
    *(_DWORD *)(v16 + v15) = 1953263731;
    *(_QWORD *)(v16 + v15 + 8) = a3;
  }
  v17 = (unsigned int)*a6;
  v18 = a3 + 928;
  v19 = 0;
  *(_DWORD *)(a3 + 920) = 0;
  v21 = a2 + 8 * (v17 + 2 * (v17 + 2));
  *(_QWORD *)(a3 + 904) = a9 + *(_QWORD *)(a2 + 8);
  v22 = a9 + *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 948) = 0;
  *(_QWORD *)(a3 + 912) = v22;
  *(_DWORD *)(a3 + 356) = 0;
  *(_DWORD *)(a3 + 364) = 1;
  if ( a4 )
  {
    do
    {
      if ( !a8 )
        break;
      v23 = v11;
      v24 = *a7;
      v25 = a8;
      v26 = *(_DWORD *)(v21 + 16) - *a7;
      if ( v26 <= v11 )
        v23 = *(_DWORD *)(v21 + 16) - *a7;
      if ( v23 <= a8 )
        v25 = v23;
      v27 = 0;
      if ( v23 <= a8 )
        v27 = v26 <= v11;
      ++*(_DWORD *)(a3 + 920);
      a8 -= v25;
      *(_QWORD *)v18 = *(_QWORD *)v21;
      v11 -= v25;
      *(_DWORD *)v18 += v24;
      *(_QWORD *)(v18 + 8) = *(_QWORD *)(v21 + 8) + v24;
      *(_DWORD *)(v18 + 20) = v19;
      v19 += v25;
      *(_DWORD *)(v18 + 16) = v25;
      v18 += 24LL;
      *(_DWORD *)(a3 + 356) += v25;
      *a7 = v25 + v24;
      if ( v27 )
      {
        ++*a6;
        v21 += 24LL;
        *a7 = 0;
      }
    }
    while ( v11 );
  }
  return a8;
}
