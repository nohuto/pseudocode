/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1400D2D68
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyFreeHeaderData @ 0x14010CAF0 (TcpTcbReassemblyFreeHeaderData.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebp
  __int64 v4; // rax
  __int64 v7; // rsi
  int v8; // ecx
  __int64 result; // rax
  int v10; // ecx
  size_t v11; // rdi
  void *Pool3; // rax
  void *v13; // r14
  __int64 *v14; // rcx
  __int64 v15; // rax
  _OWORD v16[4]; // [rsp+30h] [rbp-48h] BYREF

  *(_DWORD *)(a2 + 20) += a3;
  *(_DWORD *)(a2 + 24) -= a3;
  v3 = a3;
  v4 = *(_QWORD *)(a1 + 936);
  v16[0] = 0LL;
  *(_DWORD *)(v4 + 24) -= a3;
  _InterlockedAdd64(&ReassemblySize, -a3);
  v7 = *(_QWORD *)(a2 + 32);
  v8 = *(_DWORD *)(a2 + 28);
  result = (unsigned int)(*(_DWORD *)(v7 + 8) - v8);
  if ( a3 >= (unsigned int)result )
  {
    do
    {
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v7;
      v10 = v8 - *(_DWORD *)(v7 + 8);
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v10;
      --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      TcpTcbReassemblyFreeHeaderData((PVOID)v7);
      v7 = *(_QWORD *)(a2 + 32);
      v8 = *(_DWORD *)(a2 + 28);
      result = (unsigned int)(*(_DWORD *)(v7 + 8) - v8);
    }
    while ( v3 >= (unsigned int)result );
  }
  if ( v3 )
  {
    v16[0] = 1uLL;
    v11 = *(_DWORD *)(v7 + 8) - v8 - v3;
    Pool3 = (void *)ExAllocatePool3(66LL, v11, 1112695636LL, v16, 1);
    v13 = Pool3;
    if ( Pool3 )
    {
      result = (__int64)memmove(Pool3, (const void *)(v3 + *(_QWORD *)(v7 + 16) + *(unsigned int *)(a2 + 28)), v11);
      *(_QWORD *)(v7 + 16) = v13;
      *(_DWORD *)(v7 + 8) = v11;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v14 = *(__int64 **)(a2 + 32);
      v15 = *v14;
      *(_DWORD *)(a2 + 20) += v11;
      *(_DWORD *)(a2 + 24) -= v11;
      *(_QWORD *)(a2 + 32) = v15;
      *(_DWORD *)(a2 + 28) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v11;
      _InterlockedAdd64(&ReassemblySize, -(int)v11);
      --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      return TcpTcbReassemblyFreeHeaderData(v14);
    }
  }
  return result;
}
