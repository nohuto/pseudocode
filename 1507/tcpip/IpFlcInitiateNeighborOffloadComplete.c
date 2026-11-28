/*
 * XREFs of IpFlcInitiateNeighborOffloadComplete @ 0x1C016D160
 * Callers:
 *     IppInitiateNeighborOffloadHelper @ 0x1C016DAD0 (IppInitiateNeighborOffloadHelper.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C0162BB0 (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0162E0C (IppInitiatePathOffloadComplete.c)
 *     IppCleanupNeighborOffloadState @ 0x1C016D908 (IppCleanupNeighborOffloadState.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C016DDD8 (IppProcessPendingNeighborOffloadRequests.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C016E0EC (IppUpdateNeighborOffloadHelper.c)
 */

void __fastcall IpFlcInitiateNeighborOffloadComplete(char *P)
{
  char *v1; // rbp
  _SLIST_ENTRY *v2; // r14
  _QWORD *v3; // rax
  char *Next; // r12
  __int64 v5; // rsi
  __int64 v6; // rsi
  int v7; // r8d
  signed __int32 v8; // eax
  char v9; // r9
  unsigned int v10; // ecx
  int v11; // eax
  char *v12; // rcx
  __int64 v13; // rdx
  bool v14; // dl
  __int64 v15; // r15
  __int64 v16; // r13
  signed __int32 v17; // edi
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // ebx
  char v21; // [rsp+70h] [rbp+8h]
  int v22; // [rsp+78h] [rbp+10h]
  __int64 v23; // [rsp+88h] [rbp+20h]

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = (_SLIST_ENTRY *)v1;
      v3 = v1 + 8;
      v1 = (char *)*((_QWORD *)v1 + 1);
      *v3 = 0LL;
      Next = (char *)v2[1].Next;
      v2[1].Next = 0LL;
      v5 = *((_QWORD *)&v2[3].Next + 1);
      if ( v5 )
      {
        v6 = v5 - 144;
        v7 = *((_DWORD *)&v2[1].Next + 2);
        v23 = *((_QWORD *)&v2[4].Next + 1);
        v22 = v7;
        do
        {
          v8 = *(_DWORD *)(v6 + 160);
          v9 = 0;
          v21 = 0;
          v10 = v8;
          if ( (v8 & 7) == 1 && v7 >= 0 )
          {
            if ( (v8 & 8) != 0 )
            {
              v21 = 1;
              v10 = v8 & 0xFFFFFFF0 | 4;
              v9 = 1;
            }
            else
            {
              v10 = v8 & 0xFFFFFFF8 | 2;
            }
          }
        }
        while ( v8 != _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 160), v10 + 16, v8) );
        if ( v7 < 0 || v7 == 1073872900 )
        {
          v11 = 0;
          v12 = Next;
          if ( Next )
          {
            do
            {
              v13 = *((_QWORD *)v12 + 7);
              v14 = !v13 || *(_QWORD *)(v13 + 8);
              if ( *((int *)v12 + 6) < 0 && !v14 )
                ++v11;
              v12 = (char *)*((_QWORD *)v12 + 1);
            }
            while ( v12 );
          }
          else
          {
            v11 = 1;
          }
          _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 160), -16 * v11);
        }
        v15 = *(_QWORD *)(v6 + 8);
        v16 = *(_QWORD *)(v15 + 112);
        if ( v9 )
        {
          IppUpdateNeighborOffloadHelper(v6, v2);
          goto LABEL_31;
        }
        while ( 1 )
        {
          IppProcessPendingNeighborOffloadRequests(v6, (unsigned int)v7);
          do
          {
            v17 = *(_DWORD *)(v6 + 160);
            v18 = v17 - 16;
            if ( ((v17 - 16) & 0x7FFFFFF0) == 0 )
            {
              v19 = *(_DWORD *)(v6 + 160) & 7;
              if ( v19 == 2 )
              {
                v18 = v18 & 0xFFFFFFF8 | 3;
              }
              else if ( v19 == 1 )
              {
                IppCleanupNeighborOffloadState(v6);
                v18 &= 0xFFFFFFF8;
              }
            }
          }
          while ( v17 != _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 160), v18, v17) );
          v20 = v18 & 7;
          if ( v20 == 3 )
          {
            LOBYTE(v2->Next) = 3;
            WORD1(v2->Next) = 164;
            *((_DWORD *)&v2[9].Next + 2) = 12;
            *((_QWORD *)&v2[3].Next + 1) = v6 + 144;
            (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY *))(*(_QWORD *)(v16 + 24) + 104LL))(*(_QWORD *)(v15 + 104), v2);
            goto LABEL_47;
          }
          if ( !v20 )
          {
            ExFreePoolWithTag(v2, 0);
            goto LABEL_47;
          }
          if ( v20 != 1 )
            break;
          _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 160), 0x10u);
LABEL_31:
          v7 = v22;
        }
        if ( !v21 )
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v6 + 128), v2 + 2);
LABEL_47:
        if ( !Next )
        {
          if ( v23 )
            IppChangePathOffloadMappingComplete(v23, v6, v22);
          continue;
        }
      }
      else
      {
        ExFreePoolWithTag(v2, 0);
      }
      IppInitiatePathOffloadComplete(Next);
    }
    while ( v1 );
  }
}
