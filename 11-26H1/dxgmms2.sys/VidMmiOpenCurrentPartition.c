/*
 * XREFs of ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callees:
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 *     ?CompareVidMmPartitionById@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?Initialize_Legacy@VIDMM_PARTITION@@QEAAJXZ
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VidMmiOpenCurrentPartition(struct VIDMM_PROCESS *a1, struct VIDMM_PARTITION **a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  int v5; // r12d
  NTSTATUS v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  NTSTATUS v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // r14
  struct _RTL_BALANCED_NODE *v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  _DWORD *v18; // rax
  __int64 v19; // r8
  PVOID v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // eax
  void *v24; // r12
  struct _RTL_BALANCED_NODE *v25; // r14
  struct _RTL_BALANCED_NODE *v26; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE PartitionHandle; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-A0h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+70h] [rbp-90h]
  struct VIDMM_PARTITION **v35; // [rsp+78h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _QWORD PartitionInformation[31]; // [rsp+C0h] [rbp-40h] BYREF

  v35 = a2;
  v3 = 0LL;
  v4 = -1LL;
  memset(PartitionInformation, 0, sizeof(PartitionInformation));
  v5 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 9) + 574LL) )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    PartitionHandle = 0LL;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\GLOBAL??\\MemoryPartitionGraphics");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ZwOpenPartition(&PartitionHandle, 0x1F0003u, &ObjectAttributes);
    if ( v6 < 0 )
    {
      v7 = v6;
      WdLogSingleEntry1(1LL, v6);
      WdLogGlobalForLineNumber = 162;
      DxgkLogInternalTriageEvent(
        v8,
        0x40000LL,
        v9,
        (__int64)L"Failed to open graphics partition handle. Status=0x%.8x",
        v7,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v4 = (__int64)PartitionHandle;
      v5 = 1;
    }
  }
  HIDWORD(PartitionInformation[0]) = -1;
  LODWORD(PartitionInformation[1]) = -1;
  v10 = ZwManagePartition((HANDLE)v4, 0LL, SystemMemoryPartitionInformation, PartitionInformation, 0xF8u);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(1LL, v10);
    WdLogGlobalForLineNumber = 188;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Failed to get partition information from NtManagedPartition. Status=0x%.8x",
      v11,
      0LL,
      0LL,
      0LL);
    goto LABEL_34;
  }
  v14 = (void *)LODWORD(PartitionInformation[29]);
  PushLock = (PULONG_PTR)&VIDMM_PARTITION::_PartitionLock;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v15 = VIDMM_PARTITION::_PartitionTree;
  v34 = 2;
  while ( v15 )
  {
    v16 = CompareVidMmPartitionById(v14, v15);
    if ( v16 >= 0 )
    {
      if ( v16 <= 0 )
      {
        break;
      }
      v15 = v15->Children[1];
    }
    else
    {
      v15 = v15->Children[0];
    }
  }
  if ( v15 )
  {
    goto LABEL_31;
  }
  v17 = PartitionInformation[6] << 12;
  v18 = operator new(0x80uLL, 0x62356956u, POOL_FLAG_PAGED);
  v3 = (__int64)v18;
  if ( !v18 )
  {
    v3 = 0LL;
    _InterlockedIncrement(&dword_14008C8C0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 212;
    DxgkLogInternalTriageEvent(
      v28,
      262145LL,
      v29,
      (__int64)L"Couldn't allocate memory for vidmmpartition.",
      212LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v11) = -1073741801;
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v32);
    goto LABEL_34;
  }
  v18[8] = (_DWORD)v14;
  *((_QWORD *)v18 + 3) = 0LL;
  v18[9] = 0;
  *((_QWORD *)v18 + 5) = 0LL;
  *((_QWORD *)v18 + 7) = 0LL;
  *((_QWORD *)v18 + 8) = 0LL;
  *((_QWORD *)v18 + 10) = 0LL;
  *((_QWORD *)v18 + 11) = 0LL;
  v18[25] = 0;
  *((_QWORD *)v18 + 13) = 0LL;
  *((_QWORD *)v18 + 14) = 0LL;
  v18[18] = 0;
  *((_QWORD *)v18 + 6) = v17;
  LODWORD(v11) = VIDMM_PARTITION::Initialize_Legacy((VIDMM_PARTITION *)v18);
  if ( (int)v11 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 220;
LABEL_22:
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v32);
    goto LABEL_33;
  }
  LODWORD(v11) = VIDMM_GLOBAL::InitializePartitionForAllAdapters((struct VIDMM_PARTITION *)v3);
  if ( (int)v11 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 227;
    goto LABEL_22;
  }
  v20 = 0LL;
  if ( v4 != -1 )
  {
    Object = 0LL;
    v11 = ObReferenceObjectByHandle((HANDLE)v4, 0, PsPartitionType, 0, &Object, 0LL);
    v20 = Object;
    if ( (int)v11 < 0 )
    {
      WdLogSingleEntry1(1LL, v11);
      WdLogGlobalForLineNumber = 237;
      DxgkLogInternalTriageEvent(
        v21,
        0x40000LL,
        v22,
        (__int64)L"Failed to reference partition object, Status=0x%.8x",
        v11,
        0LL,
        0LL,
        0LL);
      goto LABEL_22;
    }
  }
  *(_QWORD *)(v3 + 24) = v20;
  LOBYTE(v19) = 0;
  v15 = (struct _RTL_BALANCED_NODE *)v3;
  v23 = v5 | *(_DWORD *)(v3 + 72) & 0xFFFFFFFE;
  v24 = (void *)*(unsigned int *)(v3 + 32);
  *(_DWORD *)(v3 + 72) = v23;
  v25 = VIDMM_PARTITION::_PartitionTree;
  if ( !VIDMM_PARTITION::_PartitionTree )
  {
    goto LABEL_30;
  }
  while ( (int)CompareVidMmPartitionById(v24, v25) >= 0 )
  {
    v26 = v25->Children[1];
    if ( !v26 )
    {
      LOBYTE(v19) = 1;
      goto LABEL_30;
    }
LABEL_28:
    v25 = v26;
  }
  v26 = v25->Children[0];
  if ( v25->Children[0] )
  {
    goto LABEL_28;
  }
  LOBYTE(v19) = 0;
LABEL_30:
  RtlAvlInsertNodeEx((__int64)&VIDMM_PARTITION::_PartitionTree, (__int64)v25, v19, v3);
LABEL_31:
  v3 = (__int64)v15;
  _InterlockedIncrement((volatile signed __int32 *)&v15[1].Right + 1);
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v32);
  *((_QWORD *)a1 + 43) = v4;
  if ( (int)v11 < 0 )
  {
    if ( v15 )
    {
LABEL_33:
      VIDMM_PARTITION::`scalar deleting destructor'((char **)v3);
      v3 = 0LL;
    }
LABEL_34:
    if ( v4 != -1 )
    {
      ObCloseHandle((HANDLE)v4, 0);
    }
  }
  *v35 = (struct VIDMM_PARTITION *)v3;
  return (unsigned int)v11;
}
