/*
 * XREFs of WmipSendEnableDisableRequest
 * Callers:
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDoDisableRequest
 *     WmipEnableCollectionForNewGuid
 *     WmipSendEnableRequest
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memset_0
 *     WmipReferenceEntry
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipSendEnableDisableRequest(unsigned __int8 a1, __int64 a2, char a3)
{
  unsigned __int8 v5; // r13
  int v6; // eax
  bool v7; // r8
  __int64 v8; // rax
  int v9; // esi
  _BYTE *Pool2; // rdi
  __int64 v11; // r15
  __int64 *v12; // rbx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  ULONG_PTR v16; // rcx
  int v17; // eax
  int v18; // eax
  unsigned int v19; // esi
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  __int128 v25; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING v26[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h]
  _BYTE P[512]; // [rsp+80h] [rbp-80h] BYREF

  v5 = a1;
  memset_0(P, 0, sizeof(P));
  v6 = *(_DWORD *)(a2 + 16);
  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  if ( (v6 & 1) != 0 )
  {
    return 0LL;
  }
  v7 = ((v5 - 4) & 0xFD) == 0;
  v8 = *(unsigned int *)(a2 + 36);
  v9 = a3 != 0 ? 0x2000 : 0x4000;
  if ( (unsigned int)v8 > 0x40 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v8, 'pimW');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v7 = ((v5 - 4) & 0xFD) == 0;
  }
  else
  {
    Pool2 = P;
  }
  v11 = 0LL;
  v12 = *(__int64 **)(a2 + 56);
  if ( v12 == (__int64 *)(a2 + 56) )
  {
    goto LABEL_17;
  }
  while ( (unsigned int)v11 < *(_DWORD *)(a2 + 36) )
  {
    v13 = *((_DWORD *)v12 + 4);
    if ( (v13 & 0x1000) != 0 || !a3 && (v13 & 4) == 0 )
    {
      goto LABEL_15;
    }
    v14 = v12[8];
    if ( (*(_DWORD *)(v14 + 16) & 0x20000000) != 0 )
    {
      goto LABEL_15;
    }
    v15 = v9 & v13;
    if ( !v7 )
    {
      if ( !v15 )
      {
        v17 = *((_DWORD *)v12 + 4);
        goto LABEL_13;
      }
LABEL_11:
      v16 = v12[8];
      *(_QWORD *)&Pool2[8 * v11] = v14;
      WmipReferenceEntry(v16);
      v7 = ((v5 - 4) & 0xFD) == 0;
      v11 = (unsigned int)(v11 + 1);
      goto LABEL_12;
    }
    if ( !v15 )
    {
      goto LABEL_11;
    }
LABEL_12:
    v17 = *((_DWORD *)v12 + 4);
    if ( v7 )
    {
      v18 = v9 | v17;
      goto LABEL_14;
    }
LABEL_13:
    v18 = ~v9 & v17;
LABEL_14:
    *((_DWORD *)v12 + 4) = v18;
LABEL_15:
    v12 = (__int64 *)*v12;
    if ( v12 == (__int64 *)(a2 + 56) )
    {
      break;
    }
  }
  v5 = a1;
LABEL_17:
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( (_DWORD)v11 )
  {
    v26[1].Buffer = *(wchar_t **)(a2 + 72);
    v19 = 0;
    v20 = *(_QWORD *)(a2 + 80);
    *(_DWORD *)&v26[0].Length = 48;
    memset(&v26[0].MaximumLength + 1, 0, 20);
    v27 = v20;
    do
    {
      v21 = *(_QWORD *)&Pool2[8 * v19];
      WmipSendWmiIrp(v5, *(_DWORD *)(v21 + 56), (UNICODE_STRING *)&v26[1].Buffer, 0x30u, (__int64)v26, &v25);
      WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)v21);
      ++v19;
    }
    while ( v19 < (unsigned int)v11 );
  }
  if ( Pool2 != P )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  return 0LL;
}
