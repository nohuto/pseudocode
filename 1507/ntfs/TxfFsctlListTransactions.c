/*
 * XREFs of TxfFsctlListTransactions @ 0x1C01BAB10
 * Callers:
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfFsctlListTransactions(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 i; // rax
  unsigned __int64 v10; // r12
  unsigned __int32 v11; // ebx
  int v12; // r8d
  _QWORD *v13; // r14
  __int64 j; // rbx
  int v15; // eax
  int v16; // eax
  char v18; // [rsp+21h] [rbp-47h]
  char v19; // [rsp+22h] [rbp-46h]

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 280);
  v19 = 0;
  v18 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 2690289);
  if ( !a4 || (unsigned int)v6 < 0x10 )
  {
    v11 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_25;
    v12 = 2690298;
    goto LABEL_24;
  }
  *a4 = 0LL;
  a4[1] = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  v19 = 1;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
  v18 = 1;
  v8 = 0LL;
  for ( i = *(_QWORD *)(v7 + 152); i; i = *(_QWORD *)(i + 104) )
  {
    if ( *(_QWORD *)(i + 232) )
      ++v8;
  }
  v10 = 40 * v8 + 16;
  if ( v6 < v10 )
  {
    *a4 = v8;
    a4[1] = v10;
    *a5 = 16;
    v11 = -2147483643;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_25;
    v12 = 2690358;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    goto LABEL_25;
  }
  v13 = a4 + 2;
  for ( j = *(_QWORD *)(v7 + 152); j; j = *(_QWORD *)(j + 104) )
  {
    if ( *(_QWORD *)(j + 232) )
    {
      *(_QWORD *)((char *)v13 + 20) = 0LL;
      v13[4] = 0LL;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(j + 24) + 80LL), 1u);
      v15 = *(_DWORD *)(j + 16);
      if ( (v15 & 2) != 0 )
        v16 = 3;
      else
        v16 = ((v15 & 1) != 0) + 1;
      *((_DWORD *)v13 + 4) = v16;
      *(_OWORD *)v13 = *(_OWORD *)(j + 256);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(j + 24) + 80LL));
      v13 += 5;
    }
  }
  *a4 = v8;
  a4[1] = v10;
  v11 = 0;
  *a5 = v10;
LABEL_25:
  if ( v18 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return v11;
}
