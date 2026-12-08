/*
 * XREFs of WmipDereferenceEvent
 * Callers:
 *     WmipProcessEvent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     WmipAlign
 *     WmipDeliverWnodeToDS
 *     WmipReferenceEntry
 *     WmipUnreferenceEntry
 */

char *__fastcall WmipDereferenceEvent(__int64 a1)
{
  int v1; // ebp
  __int64 v3; // rdi
  ULONG_PTR i; // rbx
  int v5; // r14d
  int v6; // r14d
  int v7; // ecx
  unsigned int v8; // ebp
  unsigned int v9; // r12d
  unsigned int v10; // ecx
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  unsigned int v13; // eax
  unsigned int j; // ecx
  PVOID Pool2; // rax
  int v16; // r13d
  int v17; // edx
  unsigned int v19; // [rsp+80h] [rbp+8h] BYREF
  size_t Size; // [rsp+88h] [rbp+10h]
  unsigned int v21; // [rsp+90h] [rbp+18h]
  int v22; // [rsp+98h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 4);
  v3 = 0LL;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)WmipDSHeadPtr; i != WmipDSHeadPtr; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 56) == v1 )
    {
      WmipReferenceEntry(i);
      goto LABEL_7;
    }
  }
  i = 0LL;
LABEL_7:
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( i )
  {
    v5 = *(_DWORD *)(a1 + 44);
    v19 = 64;
    v6 = v5 & 0x80;
    if ( v6 )
    {
      v9 = 0;
      v8 = 0;
    }
    else
    {
      if ( !WmipAlign(2, &v19) || (v7 = *(unsigned __int16 *)(a1 + 68), v8 = v19, v9 = v7 + 2, v7 + 2 > ~v19) )
      {
LABEL_28:
        WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)i);
        return (char *)v3;
      }
      v19 += v7 + 2;
    }
    if ( WmipAlign(8, &v19) )
    {
      v10 = *(_DWORD *)(a1 + 64);
      if ( v10 <= ~v19 )
      {
        v11 = v10 + v19;
        v12 = 0;
        v13 = 0;
        v22 = v6 | 2;
        for ( j = v10 + v19; ; j = v12 )
        {
          v3 = 0LL;
          LODWORD(Size) = j;
          v21 = v13;
          if ( v13 >= 2 )
          {
            break;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, j, 'pimW');
          v3 = (__int64)Pool2;
          if ( !Pool2 )
          {
            break;
          }
          memset_0(Pool2, 0, (unsigned int)Size);
          *(_DWORD *)v3 = v11;
          *(_DWORD *)(v3 + 4) = *(_DWORD *)(a1 + 4);
          *(_OWORD *)(v3 + 24) = *(_OWORD *)(a1 + 48);
          *(_DWORD *)(v3 + 8) = *(_DWORD *)(a1 + 8);
          *(_DWORD *)(v3 + 44) = v22;
          *(_DWORD *)(v3 + 56) = v19;
          if ( v6 )
          {
            *(_DWORD *)(v3 + 52) = *(_DWORD *)(a1 + 68);
          }
          else
          {
            v9 -= 2;
            *(_DWORD *)(v3 + 48) = v8;
            *(_WORD *)(v8 + v3) = v9;
            memmove((void *)(v3 + v8 + 2LL), (const void *)(a1 + 70), v9);
          }
          v16 = WmipDeliverWnodeToDS(1u, i, v3, v11);
          if ( v16 >= 0 )
          {
            v17 = *(_DWORD *)(v3 + 44);
            if ( (v17 & 0x20) == 0 )
            {
              *(_DWORD *)(v3 + 44) = v17 | *(_DWORD *)(a1 + 44) & 0xFF000008 | 8;
              goto LABEL_28;
            }
            v12 = *(_DWORD *)(v3 + 48);
          }
          ExFreePoolWithTag((PVOID)v3, 0);
          v3 = 0LL;
          if ( v16 < 0 || v12 <= (unsigned int)Size )
          {
            goto LABEL_28;
          }
          v11 = v12;
          v13 = v21 + 1;
        }
      }
    }
    goto LABEL_28;
  }
  return (char *)v3;
}
