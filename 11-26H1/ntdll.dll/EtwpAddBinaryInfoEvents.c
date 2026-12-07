/*
 * XREFs of EtwpAddBinaryInfoEvents
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpAddProviderTrackingInfo
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall EtwpAddBinaryInfoEvents(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebp
  __int64 *v4; // rbx
  __int64 *v5; // rax
  unsigned int v6; // r9d
  unsigned int v9; // edx
  _DWORD *Heap_0; // rdi
  unsigned int v11; // r12d
  unsigned int v12; // esi
  __int64 *v13; // r14
  unsigned int v14; // esi
  __int64 *i; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // eax

  v3 = *(_DWORD *)(a2 + 48);
  v4 = (__int64 *)(a1 + 464);
  v5 = *(__int64 **)(a1 + 464);
  v6 = 0;
  if ( v5 != (__int64 *)(a1 + 464) )
  {
    do
    {
      v9 = *((_DWORD *)v5 + 10) + ((16 * *((_DWORD *)v5 + 4)) | 4);
      v5 = (__int64 *)*v5;
      if ( v6 > v9 )
      {
        v9 = v6;
      }
      v6 = v9;
    }
    while ( v5 != v4 );
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v6);
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  v11 = a3 - v3;
  v12 = 0;
  v13 = (__int64 *)*v4;
  if ( (__int64 *)*v4 != v4 )
  {
    while ( 1 )
    {
      *Heap_0 = *((_DWORD *)v13 + 4);
      v14 = 1;
      for ( i = (__int64 *)v13[3]; i != v13 + 3; i = (__int64 *)*i )
      {
        v16 = v14 * 4;
        v14 += 4;
        *(_OWORD *)((char *)Heap_0 + v16) = *((_OWORD *)i + 1);
      }
      memmove(&Heap_0[v14], (char *)v13 + 44, *((unsigned int *)v13 + 10));
      v17 = *((_DWORD *)v13 + 10) + v14 * 4;
      if ( v11 < v17 + 16 )
      {
        break;
      }
      v18 = *(unsigned int *)(a2 + 48);
      *(_WORD *)(a2 + v18 + 4) = v17 + 16;
      *(_DWORD *)(a2 + v18) = -1072627710;
      *(_WORD *)(a2 + v18 + 6) = 67;
      *(_QWORD *)(a2 + v18 + 8) = *(_QWORD *)(a2 + 88);
      memmove((void *)(a2 + v18 + 16), Heap_0, v17);
      v19 = v17 + 23;
      v12 = 0;
      v20 = v19 & 0xFFFFFFF8;
      *(_DWORD *)(a2 + 48) += v20;
      v13 = (__int64 *)*v13;
      if ( v13 == v4 )
      {
        goto LABEL_11;
      }
      v11 -= v20;
    }
    v12 = -1073741789;
  }
LABEL_11:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return v12;
}
