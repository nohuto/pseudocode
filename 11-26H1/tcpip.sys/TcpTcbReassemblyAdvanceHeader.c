/*
 * XREFs of TcpTcbReassemblyAdvanceHeader
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments
 * Callees:
 *     memmove
 *     TcpTcbReassemblyFreeHeaderData
 */

void __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebp
  __int64 v4; // rax
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // ecx
  SIZE_T v10; // rdi
  PVOID v11; // rax
  PVOID v12; // r14
  __int64 *v13; // rcx
  __int64 v14; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF

  *(_DWORD *)(a2 + 20) += a3;
  *(_DWORD *)(a2 + 24) -= a3;
  v3 = a3;
  v4 = *(_QWORD *)(a1 + 936);
  ExtendedParameters = 0LL;
  *(_DWORD *)(v4 + 24) -= a3;
  _InterlockedAdd64(&ReassemblySize, -a3);
  v7 = *(_QWORD *)(a2 + 32);
  v8 = *(_DWORD *)(a2 + 28);
  if ( a3 >= *(_DWORD *)(v7 + 8) - v8 )
  {
    do
    {
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v7;
      v9 = v8 - *(_DWORD *)(v7 + 8);
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v9;
      --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      TcpTcbReassemblyFreeHeaderData((_QWORD *)v7, 0);
      v7 = *(_QWORD *)(a2 + 32);
      v8 = *(_DWORD *)(a2 + 28);
    }
    while ( v3 >= *(_DWORD *)(v7 + 8) - v8 );
  }
  if ( v3 )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v10 = *(_DWORD *)(v7 + 8) - v8 - v3;
    v11 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v10, 'BRcT', &ExtendedParameters, 1u);
    v12 = v11;
    if ( v11 )
    {
      memmove(v11, (const void *)(v3 + *(_QWORD *)(v7 + 16) + *(unsigned int *)(a2 + 28)), v10);
      *(_QWORD *)(v7 + 16) = v12;
      *(_DWORD *)(v7 + 8) = v10;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v13 = *(__int64 **)(a2 + 32);
      v14 = *v13;
      *(_DWORD *)(a2 + 20) += v10;
      *(_DWORD *)(a2 + 24) -= v10;
      *(_QWORD *)(a2 + 32) = v14;
      *(_DWORD *)(a2 + 28) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v10;
      _InterlockedAdd64(&ReassemblySize, -(int)v10);
      --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      TcpTcbReassemblyFreeHeaderData(v13, 0);
    }
  }
}
