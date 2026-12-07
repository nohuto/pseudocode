/*
 * XREFs of CmpCmdHiveOpen
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpFlushBackupHive
 *     CmReplaceKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpInitHiveFromFile
 *     IoSetThreadHardErrorMode
 *     ObfDereferenceObjectWithTag
 *     PsImpersonateClient
 *     PsReferenceImpersonationTokenEx
 *     RtlImpersonateSelfEx
 */

__int64 __fastcall CmpCmdHiveOpen(
        UNICODE_STRING *a1,
        char a2,
        char *a3,
        _QWORD *a4,
        int a5,
        char a6,
        _KTHREAD *a7,
        __int64 a8,
        __int64 a9)
{
  BOOLEAN v13; // al
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // r15d
  NTSTATUS inited; // eax
  NTSTATUS v20; // ebx
  unsigned int v22; // eax
  int v23; // ecx
  void *v24; // rdi
  NTSTATUS v25; // eax
  struct _KTHREAD *CurrentThread; // rcx
  int v27; // [rsp+30h] [rbp-79h]
  int v28; // [rsp+30h] [rbp-79h]
  int v29; // [rsp+38h] [rbp-71h]
  int v30; // [rsp+38h] [rbp-71h]
  BOOLEAN v31; // [rsp+50h] [rbp-59h] BYREF
  struct _KLOCK_ENTRIES ImpersonationLevel; // [rsp+51h] [rbp-58h] BYREF

  *(_KTHREAD **)((char *)&ImpersonationLevel.Thread + 7) = a7;
  *(_QWORD *)((char *)&ImpersonationLevel.Entries[0].SpareFlags + 3) = a8;
  *(_QWORD *)&ImpersonationLevel.Entries[0].InTreeByte = a9;
  *(_QWORD *)&ImpersonationLevel.Padding0[2] = a4;
  v13 = IoSetThreadHardErrorMode(0);
  v14 = 0;
  BYTE1(ImpersonationLevel.Thread) = v13;
  if ( (a6 & 1) != 0 )
  {
    v14 = 0x8000;
    if ( (a6 & 2) == 0 )
    {
      v14 = 294912;
    }
  }
  v15 = v14 | 0x80000;
  if ( (a6 & 4) == 0 )
  {
    v15 = v14;
  }
  v16 = v15 | 0x108000;
  if ( (a6 & 8) == 0 )
  {
    v16 = v15;
  }
  v17 = v16 | 0x8000000;
  if ( (a6 & 0x40) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 2;
  if ( (a5 & 0x20000000) == 0 )
  {
    v18 = v17;
  }
  inited = CmpInitHiveFromFile(
             a1,
             v18,
             a4,
             a3,
             a5,
             *(void **)((char *)&ImpersonationLevel.Thread + 7),
             v27,
             v29,
             *(__int64 *)((char *)&ImpersonationLevel.Entries[0].SpareFlags + 3),
             *(void **)&ImpersonationLevel.Entries[0].InTreeByte);
  v20 = inited;
  if ( !*(_KTHREAD **)((char *)&ImpersonationLevel.Thread + 7) && a2 && (a6 & 0x20) == 0 )
  {
    if ( inited == STATUS_ACCESS_DENIED
      || (v22 = inited + 1073741724, v22 <= 0xE) && (v23 = 17473, _bittest(&v23, v22))
      || v20 == STATUS_ACCOUNT_EXPIRED )
    {
      LOBYTE(ImpersonationLevel.Thread) = 0;
      v31 = 0;
      *(_DWORD *)((char *)&ImpersonationLevel.Thread + 7) = 0;
      v24 = PsReferenceImpersonationTokenEx(
              (__int64)KeGetCurrentThread(),
              1,
              0x746C6644u,
              &ImpersonationLevel,
              (bool *)&v31,
              (int *)((char *)&ImpersonationLevel.Thread + 7),
              0LL);
      v20 = RtlImpersonateSelfEx(SecurityImpersonation, 0, 0LL);
      if ( v20 >= 0 )
      {
        v25 = CmpInitHiveFromFile(
                a1,
                v18,
                *(_QWORD **)&ImpersonationLevel.Padding0[2],
                a3,
                a5,
                0LL,
                v28,
                v30,
                *(__int64 *)((char *)&ImpersonationLevel.Entries[0].SpareFlags + 3),
                *(void **)&ImpersonationLevel.Entries[0].InTreeByte);
        CurrentThread = KeGetCurrentThread();
        v20 = v25;
        if ( v24 )
        {
          PsImpersonateClient(
            CurrentThread,
            v24,
            (BOOLEAN)ImpersonationLevel.Thread,
            v31,
            *(SECURITY_IMPERSONATION_LEVEL *)((char *)&ImpersonationLevel.Thread + 7));
        }
        else
        {
          PsImpersonateClient(CurrentThread, 0LL, 0, 0, SecurityImpersonation);
        }
        if ( v20 >= 0
          && (a5 & 0x2000000) != 0
          && (unsigned int)dword_140E09FA8 > 5
          && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000008LL) )
        {
          *(_QWORD *)&ImpersonationLevel.Padding0[2] = 0x1000000LL;
          *(_QWORD *)(&ImpersonationLevel.Entries[0].CpuPriorityKey + 15) = &ImpersonationLevel.Padding0[2];
          *(_RTL_BALANCED_NODE **)((char *)&ImpersonationLevel.Entries[0].WaiterTree.Root + 7) = (_RTL_BALANCED_NODE *)8;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)byte_140058AF5,
            0LL,
            0LL,
            3u,
            (PEVENT_DATA_DESCRIPTOR)((char *)&ImpersonationLevel.Entries[0].TreeNode.Left + 7));
        }
      }
      if ( v24 )
      {
        ObfDereferenceObjectWithTag(v24, 'tlfD');
      }
    }
  }
  IoSetThreadHardErrorMode(BYTE1(ImpersonationLevel.Thread));
  return (unsigned int)v20;
}
