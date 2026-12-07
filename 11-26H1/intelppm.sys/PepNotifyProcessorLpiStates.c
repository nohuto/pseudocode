/*
 * XREFs of PepNotifyProcessorLpiStates
 * Callers:
 *     QueryPepCapabilites
 * Callees:
 *     <none>
 */

__int64 __fastcall PepNotifyProcessorLpiStates(__int64 a1)
{
  unsigned int v2; // edi
  _DWORD *Pool2; // rax
  void *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 544) + 16LL);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 80 * v2 + 8, (ULONG)1919119952);
  v4 = Pool2;
  if ( Pool2 )
  {
    v6 = 0LL;
    for ( *Pool2 = v2; (unsigned int)v6 < v2; *(_QWORD *)&Pool2[2 * v8 + 20] = *(_QWORD *)(v7 + 8 * v8 + 96) )
    {
      v7 = *(_QWORD *)(a1 + 544);
      v8 = 10 * v6;
      v6 = (unsigned int)(v6 + 1);
      Pool2[2 * v8 + 2] = *(_DWORD *)(v7 + 8 * v8 + 24);
      Pool2[2 * v8 + 3] = *(_DWORD *)(v7 + 8 * v8 + 28);
      Pool2[2 * v8 + 4] = *(_DWORD *)(v7 + 8 * v8 + 32);
      Pool2[2 * v8 + 5] = *(_DWORD *)(v7 + 8 * v8 + 36);
      Pool2[2 * v8 + 6] = *(_DWORD *)(v7 + 8 * v8 + 40);
      LOBYTE(Pool2[2 * v8 + 8]) = *(_BYTE *)(v7 + 8 * v8 + 48);
      BYTE1(Pool2[2 * v8 + 8]) = *(_BYTE *)(v7 + 8 * v8 + 49);
      BYTE2(Pool2[2 * v8 + 8]) = *(_BYTE *)(v7 + 8 * v8 + 50);
      HIBYTE(Pool2[2 * v8 + 8]) = *(_BYTE *)(v7 + 8 * v8 + 51);
      *(_QWORD *)&Pool2[2 * v8 + 10] = *(_QWORD *)(v7 + 8 * v8 + 52);
      LOBYTE(Pool2[2 * v8 + 12]) = *(_BYTE *)(v7 + 8 * v8 + 60);
      BYTE1(Pool2[2 * v8 + 12]) = *(_BYTE *)(v7 + 8 * v8 + 61);
      BYTE2(Pool2[2 * v8 + 12]) = *(_BYTE *)(v7 + 8 * v8 + 62);
      HIBYTE(Pool2[2 * v8 + 12]) = *(_BYTE *)(v7 + 8 * v8 + 63);
      *(_QWORD *)&Pool2[2 * v8 + 14] = *(_QWORD *)(v7 + 8 * v8 + 64);
      LOBYTE(Pool2[2 * v8 + 16]) = *(_BYTE *)(v7 + 8 * v8 + 72);
      BYTE1(Pool2[2 * v8 + 16]) = *(_BYTE *)(v7 + 8 * v8 + 73);
      BYTE2(Pool2[2 * v8 + 16]) = *(_BYTE *)(v7 + 8 * v8 + 74);
      HIBYTE(Pool2[2 * v8 + 16]) = *(_BYTE *)(v7 + 8 * v8 + 75);
      *(_QWORD *)&Pool2[2 * v8 + 18] = *(_QWORD *)(v7 + 8 * v8 + 76);
    }
    PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), 35LL, (__int64)Pool2);
    v5 = 0;
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
