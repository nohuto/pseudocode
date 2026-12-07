/*
 * XREFs of RtlpQueryMemoryUsageInformation
 * Callers:
 *     RtlQueryHeapInformation
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpQueryExtendedHeapInformation
 */

__int64 __fastcall RtlpQueryMemoryUsageInformation(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  SIZE_T v8; // rbx
  _QWORD *Heap_0; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 i; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  _BYTE BaseAddress[96]; // [rsp+20h] [rbp-88h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp+10h] BYREF

  Size = 0LL;
  v8 = 88LL;
  memset_thunk_772440563353939046(BaseAddress, 0, 0x58uLL);
  if ( a2 && a3 >= 0x28 && *(_WORD *)a2 && (Heap_0 = BaseAddress, *(_WORD *)a2 <= 1u) )
  {
    while ( 1 )
    {
      memset_thunk_772440563353939046(Heap_0, 0, v8);
      *Heap_0 = -1LL;
      Heap_0[1] = a1;
      *((_DWORD *)Heap_0 + 4) = 2;
      v10 = RtlpQueryExtendedHeapInformation((__int64)Heap_0, v8, &Size);
      v11 = v10;
      if ( v10 >= 0 )
      {
        break;
      }
      if ( v10 != -1073741789 )
      {
        goto LABEL_21;
      }
      if ( Heap_0 != (_QWORD *)BaseAddress )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      }
      v8 = Size;
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, Size);
      if ( !Heap_0 )
      {
        v11 = -1073741670;
        goto LABEL_21;
      }
    }
    if ( a1 )
    {
      *(_OWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 16) = Heap_0[5];
      *(_QWORD *)(a2 + 24) = Heap_0[8];
      *(_QWORD *)(a2 + 32) = Heap_0[7];
      *(_QWORD *)(a2 + 8) = 1LL;
      if ( a4 )
      {
        *a4 = 40LL;
      }
    }
    else
    {
      v12 = *((unsigned int *)Heap_0 + 14);
      v13 = (unsigned int)(24 * v12 + 16);
      if ( a4 )
      {
        *a4 = v13;
      }
      if ( a3 >= v13 )
      {
        *(_QWORD *)(a2 + 8) = v12;
        v14 = 0;
        for ( i = Heap_0[8]; v14 < (unsigned int)v12; i = v16[5] )
        {
          v16 = (_QWORD *)((char *)Heap_0 + i);
          v17 = v14++;
          v18 = 3 * v17;
          *(_OWORD *)(a2 + 8 * v18 + 16) = 0LL;
          *(_QWORD *)(a2 + 8 * v18 + 32) = 0LL;
          *(_QWORD *)(a2 + 8 * v18 + 16) = *v16;
          *(_QWORD *)(a2 + 8 * v18 + 24) = v16[3];
          *(_QWORD *)(a2 + 8 * v18 + 32) = v16[2];
        }
        v11 = 0;
      }
      else
      {
        v11 = -1073741789;
      }
    }
LABEL_21:
    if ( Heap_0 != (_QWORD *)BaseAddress )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
