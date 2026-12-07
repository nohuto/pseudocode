/*
 * XREFs of IppCleanupMfe
 * Callers:
 *     IppDereferenceMfe
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDereferenceCompartment
 *     IppDereferenceNeighbor
 */

void __fastcall IppCleanupMfe(_QWORD *P)
{
  void *v1; // rbp
  _QWORD **v2; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  volatile signed __int64 *v6; // rcx

  v1 = (void *)P[6];
  v2 = (_QWORD **)(P + 12);
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v4[1] != v2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v2 = v5;
    v5[1] = v2;
    v6 = (volatile signed __int64 *)v4[2];
    if ( v6 )
    {
      IppDereferenceNeighbor(v6);
      v4[2] = 0LL;
    }
    ExFreePoolWithTag(v4, 'fmPI');
  }
  if ( *((_DWORD *)P + 28) )
  {
    IppCompleteAndFreePacketList((_QWORD *)P[15], 0);
    *((_DWORD *)P + 34) = 0;
  }
  ExFreePoolWithTag(P, 'fmPI');
  if ( v1 )
  {
    IppDereferenceCompartment(v1);
  }
}
