/*
 * XREFs of RtlpSetBlockInfo
 * Callers:
 *     RtlpLeakCallbackRoutine
 *     RtlpPushPageDescriptor
 *     RtlpSetBlockInfo
 * Callees:
 *     DbgPrint
 *     RtlAllocateHeap_0
 *     RtlpInitializeMap
 *     RtlpSetBlockInfo
 */

int __fastcall RtlpSetBlockInfo(_QWORD *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r14
  _QWORD *Heap_0; // rax

  v6 = a1[1];
  v7 = a2 + a3 - 1;
  if ( v7 >= v6 && a2 <= a1[2] )
  {
    if ( a2 <= v6 )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = (a2 - v6) / *a1;
    }
    v11 = a2 + a3 - v6;
    v12 = (v11 - 1) % *a1;
    v13 = (v11 - 1) / *a1;
    LODWORD(v7) = 255;
    if ( v13 > 0xFF )
    {
      v13 = 255LL;
    }
    while ( v10 <= v13 )
    {
      if ( *a1 == 4096LL )
      {
        if ( a4 )
        {
          v7 = a1[v10 + 7];
          if ( v7 )
          {
            if ( v7 != a4 )
            {
              LODWORD(v7) = DbgPrint("Error\n", v12);
            }
          }
          a1[v10 + 7] = a4;
        }
        else
        {
          v12 = v10 >> 3;
          LODWORD(v7) = v10 & 7;
          *((_BYTE *)a1 + (v10 >> 3) + 24) |= 1 << v7;
        }
      }
      else
      {
        if ( !a1[v10 + 7] )
        {
          Heap_0 = RtlAllocateHeap_0(RtlpLeakHeap, 0, 0x840uLL);
          a1[v10 + 7] = Heap_0;
          if ( !Heap_0 )
          {
            LODWORD(v7) = DbgPrint("Not enough memory to complete\n");
            return v7;
          }
          RtlpInitializeMap(Heap_0, a1);
          *(_QWORD *)(a1[v10 + 7] + 8LL) = a1[1] + *a1 * v10;
          *(_QWORD *)(a1[v10 + 7] + 16LL) = a1[1] - 1LL + *a1 * (v10 + 1);
        }
        LODWORD(v7) = RtlpSetBlockInfo(a1[v10 + 7], a2, a3, a4);
      }
      ++v10;
    }
  }
  return v7;
}
