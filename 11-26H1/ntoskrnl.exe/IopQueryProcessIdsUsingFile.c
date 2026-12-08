/*
 * XREFs of IopQueryProcessIdsUsingFile
 * Callers:
 *     NtQueryInformationFile
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     MmIsFileMapped
 *     MmSectionToSectionObjectPointers
 *     ObfDereferenceObjectWithTag
 *     ObReferenceProcessHandleTable
 *     PsGetNextProcess
 */

__int64 __fastcall IopQueryProcessIdsUsingFile(PFILE_OBJECT a1, _DWORD *a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  unsigned __int64 *v5; // r13
  unsigned int v6; // ebx
  unsigned int v7; // r12d
  _EX_RUNDOWN_REF *i; // rax
  _EX_RUNDOWN_REF *v9; // rsi
  unsigned int *v10; // r10
  bool v11; // r15
  unsigned int *v12; // r10
  __int64 *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // r8
  unsigned __int64 HandlePointer; // rax
  struct _FILE_OBJECT *v17; // r8
  struct _OBJECT_TYPE *v18; // rdx
  __int64 v19; // rax
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // r13
  signed __int32 v22[8]; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 *v23; // [rsp+20h] [rbp-68h]
  unsigned int *v24; // [rsp+28h] [rbp-60h]
  PVOID Object; // [rsp+30h] [rbp-58h]
  _KPROCESS *Process; // [rsp+38h] [rbp-50h]
  _QWORD *v27; // [rsp+40h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-40h]
  unsigned int v31; // [rsp+A0h] [rbp+18h]

  v4 = a2;
  v5 = (unsigned __int64 *)(a2 + 2);
  v23 = (unsigned __int64 *)(a2 + 2);
  v6 = (unsigned int)(a3 - 8) >> 3;
  v31 = v6;
  v7 = 0;
  *a2 = 0;
  for ( i = (_EX_RUNDOWN_REF *)PsGetNextProcess(0LL); ; i = (_EX_RUNDOWN_REF *)PsGetNextProcess(v9) )
  {
    Object = i;
    v9 = i;
    if ( !i )
    {
      break;
    }
    v10 = (unsigned int *)ObReferenceProcessHandleTable(i);
    v24 = v10;
    v11 = 0;
    if ( !v10 )
    {
      goto LABEL_19;
    }
    Process = KeGetCurrentThread()->ApcState.Process;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (__int64 *)ExpLookupHandleTableEntry(v10, 4LL);
    if ( !v13 )
    {
      goto LABEL_18;
    }
    v14 = 4LL;
    v27 = v12 + 12;
    do
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v13);
          v15 = *v13;
          if ( (*v13 & 1) != 0 )
          {
            break;
          }
          if ( !v15 )
          {
            goto LABEL_14;
          }
          ExpBlockOnLockedHandleEntry((__int64)v12, v13, v15);
          v12 = v24;
        }
      }
      while ( v15 != _InterlockedCompareExchange64(v13, v15 - 1, v15) );
      HandlePointer = ExGetHandlePointer(v13);
      v11 = 0;
      v17 = (struct _FILE_OBJECT *)(HandlePointer + 48);
      v18 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))];
      if ( v18 == (struct _OBJECT_TYPE *)IoFileObjectType )
      {
        v11 = a1 == v17 ? v9 != (_EX_RUNDOWN_REF *)Process : a1->FsContext == *(PVOID *)(HandlePointer + 72);
      }
      else if ( v18 == MmSectionObjectType )
      {
        SectionObjectPointer = a1->SectionObjectPointer;
        if ( SectionObjectPointer )
        {
          v11 = MmSectionToSectionObjectPointers((__int64)v17) == (_QWORD)SectionObjectPointer;
        }
      }
      _InterlockedIncrement64(v13);
      _InterlockedOr(v22, 0);
      if ( *v27 )
      {
        ExfUnblockPushLock((__int64)v27, 0LL);
      }
      if ( v11 )
      {
        break;
      }
      v12 = v24;
LABEL_14:
      if ( (v14 ^ (unsigned __int64)(v14 + 4)) >= 0x400 )
      {
        v13 = (__int64 *)ExpLookupHandleTableEntry(v12, v14 + 8);
        v19 = 8LL;
      }
      else
      {
        v13 += 2;
        v19 = 4LL;
      }
      v14 += v19;
    }
    while ( v13 );
    v5 = v23;
    v6 = v31;
LABEL_18:
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExReleaseRundownProtection_0(v9 + 61);
    v4 = a2;
LABEL_19:
    if ( v11 || (unsigned int)MmIsFileMapped((_KPROCESS *)v9, (__int64)a1) )
    {
      if ( v7 < v6 )
      {
        *v5 = v9[58].Count;
        ++*v4;
        v23 = ++v5;
      }
      ++v7;
    }
  }
  *a4 = 8 * v7 + 8;
  return v6 < v7 ? 0xC0000004 : 0;
}
