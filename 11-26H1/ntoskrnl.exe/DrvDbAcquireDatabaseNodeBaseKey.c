/*
 * XREFs of DrvDbAcquireDatabaseNodeBaseKey
 * Callers:
 *     DrvDbDeleteObjectRegKey
 *     DrvDbGetObjectList
 *     DrvDbOpenObjectRegKey
 * Callees:
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegOpenKey
 *     _RegRtlCreateTreeTransacted
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbLoadDatabaseNode
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall DrvDbAcquireDatabaseNodeBaseKey(__int64 *a1, __int64 a2, int a3, HANDLE *a4)
{
  __int64 v4; // rbp
  struct _KTHREAD *CurrentThread; // rax
  int v9; // eax
  void *RegistrarSecurityDescriptor; // rsi
  int DatabaseNode; // ebx
  HANDLE *v12; // r12
  __int64 v14; // rax
  UNICODE_STRING *v15; // rcx
  int Key; // eax

  v4 = a3;
  *a4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 152), 1u);
  v9 = *(_DWORD *)(a2 + 64);
  if ( (v9 & 4) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 152));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return 3221226599LL;
  }
  RegistrarSecurityDescriptor = 0LL;
  if ( (v9 & 2) != 0 )
  {
    DatabaseNode = 0;
    v12 = (HANDLE *)(a2 + 104 + 8 * v4);
    if ( *v12 )
    {
LABEL_4:
      *a4 = *v12;
      goto LABEL_5;
    }
    DatabaseNode = DrvDbLoadDatabaseNode((__int64)a1, a2);
    if ( DatabaseNode < 0 )
    {
LABEL_5:
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 152));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( RegistrarSecurityDescriptor )
      {
        ExFreePoolWithTag(RegistrarSecurityDescriptor, 0);
      }
      goto LABEL_7;
    }
    if ( !(_DWORD)v4 )
    {
      Key = PnpCtxRegOpenKey(*a1, *(_QWORD *)(a2 + 96), 0LL, 0, 0x2000000u, v12);
      goto LABEL_23;
    }
    if ( (_DWORD)v4 != 1 || (RegistrarSecurityDescriptor = DrvDbGetRegistrarSecurityDescriptor()) != 0LL )
    {
      Key = PnpCtxRegCreateKey(
              *a1,
              *(_QWORD *)(a2 + 96),
              (const WCHAR *)qword_1400018B0[v4],
              0,
              0x2000000u,
              RegistrarSecurityDescriptor,
              (HANDLE *)(a2 + 104 + 8 * v4),
              0LL);
LABEL_23:
      DatabaseNode = Key;
      if ( Key >= 0 )
      {
        goto LABEL_4;
      }
      goto LABEL_5;
    }
LABEL_32:
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 152));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return 3221225701LL;
  }
  DatabaseNode = DrvDbLoadDatabaseNode((__int64)a1, a2);
  if ( DatabaseNode < 0 )
  {
    goto LABEL_5;
  }
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 || (RegistrarSecurityDescriptor = DrvDbGetRegistrarSecurityDescriptor()) != 0LL )
    {
      if ( *a1 && (v14 = *(_QWORD *)(*a1 + 224)) != 0 )
      {
        v15 = *(UNICODE_STRING **)(v14 + 8);
      }
      else
      {
        v15 = 0LL;
      }
      DatabaseNode = RegRtlCreateTreeTransacted(
                       *(HANDLE *)(a2 + 96),
                       (NTSTRSAFE_PCWSTR)qword_1400018B0[v4],
                       0,
                       0x2000000u,
                       RegistrarSecurityDescriptor,
                       0,
                       a4,
                       0LL,
                       v15);
      goto LABEL_5;
    }
    goto LABEL_32;
  }
  DatabaseNode = PnpCtxRegOpenKey(*a1, *(_QWORD *)(a2 + 96), 0LL, 0, 0x2000000u, a4);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 152));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_7:
  if ( DatabaseNode == -1073741275 || DatabaseNode == -1073741772 )
  {
    return 3221226349LL;
  }
  else
  {
    return (unsigned int)DatabaseNode;
  }
}
