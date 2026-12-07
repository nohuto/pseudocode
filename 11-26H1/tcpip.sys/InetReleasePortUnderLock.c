/*
 * XREFs of InetReleasePortUnderLock
 * Callers:
 *     InetReleasePort
 *     TcpCloseEndpointWorkQueueRoutine
 * Callees:
 *     CleanupAssignmentPerProcEndpointTable
 *     DereferenceAssignmentArray
 */

void __fastcall InetReleasePortUnderLock(RTL_BITMAP *a1, __int16 a2, __int64 *a3, __int64 a4, _BYTE *a5)
{
  unsigned __int16 v5; // bx
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // rsi
  __int64 *v14; // rax
  __int64 v15; // rcx
  char v16; // r9
  PULONG i; // rax
  int v18; // r8d
  __int64 v19; // rdx
  __int64 j; // rcx
  RTL_BITMAP *v22; // rcx
  unsigned __int64 v23; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF

  v5 = __ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *((_QWORD *)&a1[14].SizeOfBitMap + ((unsigned __int64)v5 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
  {
    ;
  }
  v10 = *(_QWORD *)(v9 + 24) + 32LL * (unsigned __int8)v5;
  v11 = (__int64 *)(v10 + 16);
  if ( *(_QWORD *)(v10 + 16) )
  {
    while ( 1 )
    {
      v12 = *v11;
      v13 = v11;
      v11 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v11 == a3 )
      {
        break;
      }
      if ( !*v11 )
      {
        goto LABEL_27;
      }
    }
    if ( v12 )
    {
      if ( (*(_DWORD *)v10 & 2) != 0 )
      {
        v23 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( *(_BYTE *)(v23 + 52) )
        {
          *(_BYTE *)(v23 + 52) = 0;
          RtlRemoveEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v23 + 24),
            0LL);
        }
      }
      v14 = (__int64 *)(*v13 & 0xFFFFFFFFFFFFFFFCuLL);
      v15 = *v14;
      *v13 = *v14;
      if ( v15 && (v15 & 3) == 0 )
      {
        *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v13;
      }
      v16 = 0;
      if ( a4 && (*(_DWORD *)v10 & 1) != 0 )
      {
        v22 = *(RTL_BITMAP **)(a4 + 40);
        if ( v22 )
        {
          RtlClearBit(v22, v5);
        }
        v16 = 1;
      }
      for ( i = a1[8].Buffer; ; i = *(PULONG *)i )
      {
        if ( !i )
        {
          goto LABEL_16;
        }
        if ( v5 <= *((_WORD *)i + 4) )
        {
          break;
        }
        if ( v5 <= *((_WORD *)i + 5) )
        {
          goto LABEL_37;
        }
      }
      if ( v5 < *((_WORD *)i + 4) )
      {
LABEL_16:
        v18 = 0;
        i = 0LL;
        goto LABEL_17;
      }
LABEL_37:
      v18 = 0;
LABEL_17:
      v19 = *(_QWORD *)(v10 + 16);
      for ( j = v19; ; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( !j )
        {
          if ( v16 )
          {
            *(_DWORD *)v10 &= ~1u;
          }
          else if ( !i )
          {
            RtlClearBit(a1 + 13, v5);
          }
          if ( (*(_DWORD *)v10 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v10);
          }
          if ( PortTrackerEnabled )
          {
            if ( *(_DWORD *)v10 < 0x20u || *(_QWORD *)(v10 + 8) )
            {
              *a5 = 1;
            }
            else
            {
              *(_QWORD *)(v10 + 8) = a3[1];
            }
          }
          if ( (*(_WORD *)(v9 + 16))-- == 1 )
          {
            DereferenceAssignmentArray(v9);
          }
          goto LABEL_27;
        }
        if ( (j & 3) != 0 )
        {
          break;
        }
      }
      if ( PortTrackerEnabled )
      {
        if ( *(_DWORD *)v10 < 0x20u )
        {
          goto LABEL_43;
        }
        if ( !v19 )
        {
          goto LABEL_49;
        }
        do
        {
          v18 += (v19 & 3) != 0;
          v19 = *(_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v19 );
        if ( v18 )
        {
LABEL_43:
          *a5 = 1;
        }
        else
        {
LABEL_49:
          *(_QWORD *)(v10 + 8) = a3[1];
        }
      }
    }
  }
LABEL_27:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
