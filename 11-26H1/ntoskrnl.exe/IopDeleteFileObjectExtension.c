/*
 * XREFs of IopDeleteFileObjectExtension
 * Callers:
 *     IopDeleteFile
 *     IopParseDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     FsRtlFreeExtraCreateParameter
 *     IopCleanupNotifications
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreAllApcsDisabled
 *     KeReleaseSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     PspAdjustKeepAliveCountProcess
 *     PsReleaseSiloHardReference
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall IopDeleteFileObjectExtension(__int64 a1)
{
  __int64 v1; // r14
  int i; // ebx
  _SLIST_ENTRY *v4; // rdi
  _SLIST_ENTRY *v5; // r15
  _QWORD *v6; // r15
  ULONG_PTR v7; // rdi
  volatile signed __int64 *v8; // r15
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 BugCheckParameter4; // rax
  int Next_high; // eax
  _EJOB *v13; // rcx
  ULONG_PTR v14; // r15
  volatile signed __int64 *v15; // rdi
  signed __int64 v16; // rax
  signed __int64 v17; // rax
  _SLIST_ENTRY *v18; // rcx
  void *v19; // rcx
  BOOLEAN v20; // al
  signed __int64 v21; // rcx
  __int64 v22; // rax
  _BYTE *v23; // r13
  _QWORD *v24; // r12
  KIRQL v25; // al
  _SLIST_ENTRY *Next; // r15
  _QWORD *v27; // rax
  _SLIST_ENTRY *v28; // rcx
  _QWORD *v29; // rdi
  KIRQL v30; // [rsp+70h] [rbp+8h]
  char v31; // [rsp+78h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 208);
  if ( !v1 || (__int64 *)v1 == qword_140019F20 )
  {
    return;
  }
  for ( i = 0; i < 10; ++i )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *(_SLIST_ENTRY **)(v1 + 8LL * i + 8);
        if ( !v4 )
        {
          goto LABEL_6;
        }
        if ( i == 4 )
        {
          Next = v4->Next;
          while ( Next != v4 )
          {
            v28 = Next;
            Next = Next->Next;
            ExFreePoolWithTag(v28, 0);
          }
          goto LABEL_20;
        }
        if ( !i )
        {
          v19 = (void *)*((_QWORD *)&v4->Next + 1);
          if ( !v19 )
          {
            goto LABEL_20;
          }
          ObDereferenceObjectDeferDeleteWithTag(v19, 'tlfD');
          ExFreePoolWithTag(*(PVOID *)(v1 + 8), 0);
          goto LABEL_6;
        }
        if ( i != 5 )
        {
          break;
        }
        FsRtlFreeExtraCreateParameter(v4);
        i = 6;
      }
      if ( i == 1 )
      {
        break;
      }
      if ( i != 6 )
      {
        if ( i == 2 )
        {
          v27 = (_QWORD *)*((_QWORD *)&v4[2].Next + 1);
          if ( v27 )
          {
            do
            {
              v29 = (_QWORD *)v27[5];
              ExFreePoolWithTag(v27, 0);
              v27 = v29;
            }
            while ( v29 );
          }
          goto LABEL_20;
        }
        if ( i != 7 )
        {
          if ( i == 8 )
          {
            ObfDereferenceObjectWithTag(v4->Next, 'oFoI');
          }
LABEL_20:
          ExFreePoolWithTag(*(PVOID *)(v1 + 8LL * i + 8), 0);
          goto LABEL_6;
        }
        Next_high = HIDWORD(v4->Next);
        if ( (Next_high & 1) != 0 )
        {
          v13 = (_EJOB *)*((_QWORD *)&v4->Next + 1);
          HIDWORD(v4->Next) = Next_high & 0xFFFFFFFE;
          PsReleaseSiloHardReference(v13);
        }
        v14 = *((_QWORD *)&v4->Next + 1);
        v15 = (volatile signed __int64 *)(v14 - 48);
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v14 - 48, 0xFFFFFFFFLL, 1884516169LL);
        }
        v16 = _InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL);
        v10 = v16 <= 1;
        v17 = v16 - 1;
        if ( !v10 )
        {
          goto LABEL_20;
        }
        if ( *(_QWORD *)(v14 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v14 - 24) ^ BYTE1(v15))],
            v14,
            3uLL,
            *(_QWORD *)(v14 - 40));
        }
        if ( v17 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v14, 4uLL, v17);
        }
        v21 = v14 - 48;
LABEL_54:
        ObpDeferObjectDeletion(v21);
        ExFreePoolWithTag(*(PVOID *)(v1 + 8LL * i + 8), 0);
        goto LABEL_6;
      }
      ++IopOplockFoExtLookasideList.L.TotalFrees;
      i = 7;
      if ( LOWORD(IopOplockFoExtLookasideList.L.ListHead.Alignment) >= IopOplockFoExtLookasideList.L.Depth )
      {
        ++IopOplockFoExtLookasideList.L.FreeMisses;
        guard_dispatch_icall_no_overrides((__int64)v4);
      }
      else
      {
        RtlpInterlockedPushEntrySList(&IopOplockFoExtLookasideList.L.ListHead, v4);
      }
    }
    v5 = v4[1].Next;
    while ( v5 )
    {
      v18 = v5;
      v5 = v5->Next;
      ExFreePoolWithTag(v18, 0);
    }
    v6 = (_QWORD *)*((_QWORD *)&v4[1].Next + 1);
    while ( v6 )
    {
      v23 = (_BYTE *)v6[3];
      v24 = v6;
      v6 = (_QWORD *)*v6;
      v25 = KeAcquireSpinLockRaiseToDpc(&qword_140F86690);
      v31 = v23[18];
      v30 = v25;
      if ( v23[16] == 1 )
      {
        v23[17] = 1;
      }
      else
      {
        ExFreePoolWithTag(v23, 0);
        v25 = v30;
      }
      KeReleaseSpinLock(&qword_140F86690, v25);
      if ( *((_DWORD *)v24 + 4) )
      {
        PspAdjustKeepAliveCountProcess(v24[1], -1, a1, v31);
        ObfDereferenceObjectWithTag((PVOID)v24[1], 'tlfD');
      }
      ExFreePoolWithTag(v24, 0);
    }
    v7 = *((_QWORD *)&v4->Next + 1);
    if ( !v7 )
    {
      goto LABEL_20;
    }
    v8 = (volatile signed __int64 *)(v7 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v7 - 48, 0xFFFFFFFFLL, 1953261124LL);
    }
    v9 = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    BugCheckParameter4 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_20;
    }
    if ( *(_QWORD *)(v7 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v7 - 24) ^ BYTE1(v8))],
        v7,
        1uLL,
        *(_QWORD *)(v7 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v7, 2uLL, BugCheckParameter4);
    }
    v20 = KeAreAllApcsDisabled();
    v21 = v7 - 48;
    if ( v20 )
    {
      goto LABEL_54;
    }
    v22 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v21);
    if ( v22 )
    {
      ObpHandleRevocationBlockRemoveObject(v22);
    }
    if ( ObpTraceFlags )
    {
      ObpDeregisterObject(v7 - 48);
    }
    ObpRemoveObjectRoutine(v7 - 48, 0);
    ExFreePoolWithTag(*(PVOID *)(v1 + 16), 0);
LABEL_6:
    ;
  }
  if ( (*(_DWORD *)v1 & 2) != 0 )
  {
    IopCleanupNotifications(*(PVOID **)(*(_QWORD *)(a1 + 8) + 8LL), (PVOID *)a1);
  }
  ExFreePoolWithTag((PVOID)v1, 0);
}
