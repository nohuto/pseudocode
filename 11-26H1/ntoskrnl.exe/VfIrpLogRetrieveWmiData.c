/*
 * XREFs of VfIrpLogRetrieveWmiData
 * Callers:
 *     ViDdiDispatchWmiQueryAllData
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObQueryNameString
 */

__int64 __fastcall VfIrpLogRetrieveWmiData(
        unsigned int a1,
        __int64 a2,
        unsigned int *a3,
        _DWORD *a4,
        _DWORD *a5,
        unsigned int *a6)
{
  __int64 v6; // rbx
  _OBJECT_NAME_INFORMATION *Pool2; // rdi
  int v10; // ecx
  _QWORD *v11; // r14
  _QWORD *v12; // rsi
  _QWORD *i; // rax
  unsigned int v14; // r15d
  unsigned int *v15; // rbp
  __int64 v16; // r12
  NTSTATUS v17; // ebx
  void *v18; // rcx
  int v19; // ebp
  __int64 v20; // rsi
  _DWORD *v21; // rcx
  unsigned int v22; // esi
  int v23; // r15d
  char *v24; // rdi
  __int64 v25; // rbp
  __int64 j; // r12
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // r14
  int v30; // eax
  char *v31; // rdi
  ULONG ReturnLength; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v33; // [rsp+24h] [rbp-64h]
  ULONG Length[2]; // [rsp+28h] [rbp-60h]
  _QWORD *v35; // [rsp+30h] [rbp-58h]
  unsigned int *v36; // [rsp+38h] [rbp-50h]
  __int64 v37; // [rsp+40h] [rbp-48h]

  v6 = a1;
  ReturnLength = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *(_QWORD *)Length = 16LL;
  Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'tIfV');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v37 = 3 * v6;
  v10 = 0;
  v11 = (_QWORD *)(ViIrpLogDatabase + 8 + 24 * v6);
  v12 = (_QWORD *)*v11;
  for ( i = v11; (_QWORD *)*i != v11; ++v10 )
  {
    i = (_QWORD *)*i;
  }
  v35 = (_QWORD *)(ViIrpLogDatabase + 8 + 24 * v6);
  v14 = 12 * v10 + 60;
  v33 = 8 * v10 + 60;
  v15 = (unsigned int *)(a2 + v33);
  v16 = a2 + v14;
  v17 = 0;
  while ( v12 != v11 )
  {
    v17 = ObQueryNameString((PVOID)*(v12 - 1), Pool2, Length[0], &ReturnLength);
    if ( v17 == STATUS_INFO_LENGTH_MISMATCH )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = (_OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, 'tIfV');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v18 = (void *)*(v12 - 1);
      *(_QWORD *)Length = ReturnLength;
      v17 = ObQueryNameString(v18, Pool2, ReturnLength, &ReturnLength);
    }
    if ( v17 < 0 )
    {
      break;
    }
    if ( Pool2->Name.Length )
    {
      if ( a2 )
      {
        *v15 = v14;
      }
      v36 = v15 + 1;
      v19 = Pool2->Name.Length;
      v20 = (unsigned int)(v19 + 18) >> 1;
      if ( a2 )
      {
        *(_WORD *)v16 = v19 + 18;
        *(_OWORD *)(v16 + 2) = *(_OWORD *)L"VERIFIER";
        memmove((void *)(v16 + 18), Pool2->Name.Buffer, Pool2->Name.Length);
        *(_WORD *)(v16 + 2LL * (unsigned int)(v20 - 1) + 2) = 0;
      }
      v16 += 2 * v20 + 2;
      v14 += v19 + 20;
      v15 = v36;
    }
    else
    {
      *((_DWORD *)v12 + 4) |= 2u;
    }
    v35 = (_QWORD *)*v35;
    v12 = (_QWORD *)*v35;
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  v21 = (_DWORD *)(a2 + 60);
  v22 = (v14 + 7) & 0xFFFFFFF8;
  v23 = 0;
  v24 = (char *)(a2 + v22);
  Length[0] = v22;
  v25 = ViIrpLogDatabase + 8 * (v37 + 1);
  for ( j = v25; *(_QWORD *)j != v25; j = *(_QWORD *)j )
  {
    v27 = *(_QWORD *)j;
    v28 = *(_DWORD *)(*(_QWORD *)j + 16LL);
    if ( (v28 & 2) == 0 )
    {
      ++v23;
      v29 = *(unsigned int *)(v27 + 4LL * !(v28 & 1) + 24);
      if ( a2 )
      {
        *v21 = v22;
        v21[1] = 40 * v29 + 8;
        v30 = *(_DWORD *)(v27 + 20);
        v37 = (__int64)(v21 + 2);
        *(_DWORD *)v24 = v30;
        *((_DWORD *)v24 + 1) = v29;
        v31 = v24 + 8;
        memmove(v31, (const void *)(v27 + 32), 40 * v29);
        v21 = (_DWORD *)v37;
        v24 = &v31[40 * v29];
      }
      v22 += 40 * v29 + 8;
    }
  }
  *a3 = v33;
  *a4 = v23;
  *a5 = Length[0];
  *a6 = v22;
  return 0LL;
}
