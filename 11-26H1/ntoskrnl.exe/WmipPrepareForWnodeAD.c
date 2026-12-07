/*
 * XREFs of WmipPrepareForWnodeAD
 * Callers:
 *     WmipQueryAllData
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memmove
 *     WmipReferenceEntry
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipPrepareForWnodeAD(__int64 a1, _OWORD *a2, _DWORD *a3, _QWORD *a4, _BYTE *a5)
{
  __int64 v5; // rdi
  _QWORD *v6; // r15
  _DWORD *v7; // r12
  __int64 v8; // rbx
  bool v9; // zf
  unsigned int v10; // ebp
  _QWORD *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rax
  ULONG_PTR v14; // rdi
  _QWORD *v15; // r12
  _QWORD *v17; // r13
  unsigned __int64 v18; // rax
  PVOID Pool2; // rax
  _QWORD *v20; // r15
  _QWORD *v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-48h]

  v5 = *(_QWORD *)(a1 + 56);
  v6 = a4;
  v7 = a3;
  if ( !v5 || !*(_DWORD *)(v5 + 36) )
  {
    goto LABEL_14;
  }
  LODWORD(v8) = 0;
  v9 = (*(_DWORD *)(v5 + 16) & 1) == 0;
  *a2 = *(_OWORD *)(v5 + 72);
  if ( !v9 )
  {
    *a5 = 1;
    return (unsigned int)v8;
  }
  v10 = *a3;
  *a5 = 0;
  v21 = (_QWORD *)*a4;
  v11 = (_QWORD *)*a4;
  v12 = 0LL;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v13 = v5 + 56;
  v14 = *(_QWORD *)(v5 + 56);
  v22 = v13;
  if ( v14 != v13 )
  {
    do
    {
      if ( (int)v8 < 0 )
      {
        break;
      }
      if ( (*(_DWORD *)(v14 + 16) & 0x89000) == 0 )
      {
        WmipReferenceEntry(v14);
        v8 = 0LL;
        v15 = v11;
        if ( (_DWORD)v12 != v10 )
        {
          goto LABEL_8;
        }
        v17 = v11;
        v18 = 2LL * v10;
        if ( v18 <= 0xFFFFFFFF
          && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v18, 'pimW'), (v20 = Pool2) != 0LL) )
        {
          memmove(Pool2, v11, 8LL * v10);
          v10 *= 2;
          v15 = v20;
          v11 = v20;
        }
        else
        {
          if ( v10 )
          {
            do
            {
              WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v11[v8]);
              v8 = (unsigned int)(v8 + 1);
            }
            while ( (unsigned int)v8 < v10 );
          }
          WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v14);
          v11 = 0LL;
          LODWORD(v8) = -1073741670;
          v15 = v17;
        }
        if ( v17 != v21 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        if ( (int)v8 >= 0 )
        {
LABEL_8:
          v15[v12] = v14;
          v12 = (unsigned int)(v12 + 1);
        }
      }
      v14 = *(_QWORD *)v14;
    }
    while ( v14 != v22 );
    v6 = a4;
    v7 = a3;
  }
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( (_DWORD)v12 )
  {
    *v7 = v12;
    *v6 = v11;
  }
  else
  {
LABEL_14:
    LODWORD(v8) = -1073741055;
  }
  return (unsigned int)v8;
}
