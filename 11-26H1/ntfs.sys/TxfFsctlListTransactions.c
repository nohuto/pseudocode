/*
 * XREFs of TxfFsctlListTransactions
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall TxfFsctlListTransactions(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  char v8; // si
  char v9; // r15
  __int64 v10; // r15
  __int64 i; // rax
  unsigned __int64 v12; // r12
  unsigned int v13; // ebx
  _QWORD *v14; // r14
  __int64 j; // rbx
  int v16; // eax
  int v17; // eax

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 320);
  v8 = 0;
  v9 = 0;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290D1Fu);
  }
  if ( a4 && (unsigned int)v6 >= 0x10 )
  {
    *a4 = 0LL;
    a4[1] = 0LL;
    v8 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
    v10 = 0LL;
    for ( i = *(_QWORD *)(v7 + 152); i; i = *(_QWORD *)(i + 104) )
    {
      if ( *(_QWORD *)(i + 232) )
      {
        ++v10;
      }
    }
    v12 = 40 * v10 + 16;
    if ( v6 >= v12 )
    {
      v14 = a4 + 2;
      for ( j = *(_QWORD *)(v7 + 152); j; j = *(_QWORD *)(j + 104) )
      {
        if ( *(_QWORD *)(j + 232) )
        {
          *(_QWORD *)((char *)v14 + 20) = 0LL;
          v14[4] = 0LL;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(j + 24) + 80LL), 1u);
          v16 = *(_DWORD *)(j + 16);
          if ( (v16 & 2) != 0 )
          {
            v17 = 3;
          }
          else
          {
            v17 = ((v16 & 1) != 0) + 1;
          }
          *((_DWORD *)v14 + 4) = v17;
          *(_OWORD *)v14 = *(_OWORD *)(j + 256);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(j + 24) + 80LL));
          v14 += 5;
        }
      }
      *a4 = v10;
      a4[1] = v12;
      v13 = 0;
      *a5 = v12;
    }
    else
    {
      *a4 = v10;
      a4[1] = v12;
      *a5 = 16;
      v13 = -2147483643;
    }
    v9 = 1;
  }
  else
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290D28u);
    }
  }
  if ( v9 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  }
  if ( v8 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  }
  return v13;
}
