/*
 * XREFs of MiUpdateDriverLoadInProgress
 * Callers:
 *     MiInitializeLoadedModuleList
 *     MiObtainSectionForDriver
 *     MiUnloadSystemImage
 *     MmLoadSystemImageEx
 * Callees:
 *     MmGetLoadedModuleImageAdditionalTablesAddress
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlAvlInsertNodeEx
 *     RtlInsertInvertedFunctionTable
 */

void __fastcall MiUpdateDriverLoadInProgress(__int64 a1, struct _LIST_ENTRY *a2, int a3, int a4)
{
  unsigned __int8 v8; // si
  _QWORD *p_Flink; // rdi
  struct _LIST_ENTRY *Flink; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rax
  bool v16; // r8
  struct _LIST_ENTRY *v17; // rdx
  ULONG_PTR v18; // r10
  struct _LIST_ENTRY *v19; // r8
  struct _LIST_ENTRY *Blink; // rax
  unsigned __int64 LoadedModuleImageAdditionalTablesAddress; // rax
  int v22; // edx
  int v23; // [rsp+88h] [rbp+20h] BYREF

  if ( a4 != 2 )
  {
    p_Flink = (_QWORD *)a1;
LABEL_6:
    v8 = MmLockLoadedModuleListExclusive();
    switch ( a4 )
    {
      case 0:
        Flink = stru_140E2D510.ThreadListEntry.Flink;
        if ( stru_140E2D510.ThreadListEntry.Flink->Flink != (struct _LIST_ENTRY *)&stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink )
        {
          break;
        }
        *(_QWORD *)a1 = &stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
        *(_QWORD *)(a1 + 8) = Flink;
        Flink->Flink = (struct _LIST_ENTRY *)a1;
        stru_140E2D510.ThreadListEntry.Flink = (struct _LIST_ENTRY *)a1;
        goto LABEL_9;
      case 3:
        v11 = *p_Flink;
        if ( *(_QWORD **)(*p_Flink + 8LL) == p_Flink )
        {
          v12 = (_QWORD *)p_Flink[1];
          if ( (_QWORD *)*v12 == p_Flink )
          {
            *v12 = v11;
            *(_QWORD *)(v11 + 8) = v12;
LABEL_9:
            MmUnlockLoadedModuleListExclusive(v8);
            return;
          }
        }
        break;
      case 1:
        *(_QWORD *)(a1 + 48) = a2;
        *(_DWORD *)(a1 + 64) = a3;
        goto LABEL_9;
      case 2:
        v13 = *p_Flink;
        if ( *(_QWORD **)(*p_Flink + 8LL) == p_Flink )
        {
          v14 = (_QWORD *)p_Flink[1];
          if ( (_QWORD *)*v14 == p_Flink )
          {
            *v14 = v13;
            *(_QWORD *)(v13 + 8) = v14;
            goto LABEL_20;
          }
        }
        break;
      default:
        goto LABEL_20;
    }
LABEL_21:
    __fastfail(3u);
  }
  if ( (a3 & 0x10000000) == 0 )
  {
    p_Flink = &a2->Flink;
    goto LABEL_6;
  }
  v8 = MmLockLoadedModuleListExclusive();
LABEL_20:
  v15 = (__int64 *)*(&PsLoadedModuleList + 1);
  if ( *(PVOID **)*(&PsLoadedModuleList + 1) != &PsLoadedModuleList )
  {
    goto LABEL_21;
  }
  *(_QWORD *)a1 = &PsLoadedModuleList;
  v16 = 0;
  *(_QWORD *)(a1 + 8) = v15;
  *v15 = a1;
  v17 = stru_140E2D510.SuspendEvent.Header.WaitListHead.Flink;
  *(&PsLoadedModuleList + 1) = (PVOID)a1;
  v18 = *(_QWORD *)(a1 + 48);
  if ( stru_140E2D510.SuspendEvent.Header.WaitListHead.Flink )
  {
    while ( 1 )
    {
      v19 = v17[-10].Flink;
      if ( v18 <= (unsigned __int64)v19 + (unsigned int)(LODWORD(v17[-9].Flink) - 1) )
      {
        if ( v18 >= (unsigned __int64)v19 )
        {
          KeBugCheckEx(0x1Au, 0x1016uLL, v18, (ULONG_PTR)v17, 0LL);
        }
        Blink = v17->Flink;
        if ( !v17->Flink )
        {
          v16 = 0;
          break;
        }
      }
      else
      {
        Blink = v17->Blink;
        if ( !Blink )
        {
          v16 = 1;
          break;
        }
      }
      v17 = Blink;
    }
  }
  RtlAvlInsertNodeEx(&stru_140E2D510.SuspendEvent.Header.WaitListHead, (unsigned __int64)v17, v16, (_QWORD *)(a1 + 208));
  *(_DWORD *)(a1 + 184) |= 0x400u;
  MmUnlockLoadedModuleListExclusive(v8);
  if ( (MiFlags & 0x100000) == 0 )
  {
    v23 = 0;
    LoadedModuleImageAdditionalTablesAddress = MmGetLoadedModuleImageAdditionalTablesAddress(a1, &v23);
    if ( LoadedModuleImageAdditionalTablesAddress )
    {
      v22 = LoadedModuleImageAdditionalTablesAddress + v23 - *(_DWORD *)(a1 + 48);
    }
    else
    {
      v22 = *(_DWORD *)(a1 + 64);
    }
    RtlInsertInvertedFunctionTable(*(void **)(a1 + 48), v22);
  }
}
