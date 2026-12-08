/*
 * XREFs of CmGetSystemDriverList
 * Callers:
 *     IopInitializeSystemDrivers
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAcquireSystemDriverHiveContext
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCloseSystemDriverHiveContext
 *     CmpDetachFromRegistryProcess
 *     CmpFindDrivers
 *     CmpFreeDriverList
 *     CmpLockRegistryExclusive
 *     CmpOpenSystemDriverHiveContext
 *     CmpReleaseShutdownRundown
 *     CmpSortDriverList
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwOpenKey
 *     ZwQueryDirectoryObject
 */

HANDLE *__fastcall CmGetSystemDriverList(__int64 a1)
{
  char v1; // r13
  HANDLE *Pool2; // r14
  UNICODE_STRING *Pool; // rsi
  char v4; // r15
  BOOLEAN v5; // r12
  struct _KTHREAD *CurrentThread; // rcx
  _KAFFINITY_EX *UserAffinity; // rax
  int v8; // eax
  BOOLEAN RestartScan; // cl
  NTSTATUS v10; // eax
  const UNICODE_STRING *i; // rdi
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  PVOID *v14; // rax
  PVOID *j; // rbx
  _OWORD *v16; // rax
  PVOID *v17; // rcx
  int v18; // ebx
  __int64 *v19; // rax
  int k; // edx
  __int64 v21; // rdi
  NTSTATUS v22; // eax
  int v23; // ecx
  PVOID **v24; // rdi
  PVOID *v25; // rbx
  PVOID **v26; // rcx
  PVOID *v27; // rbx
  HANDLE *result; // rax
  unsigned int Context; // [rsp+28h] [rbp-D8h]
  PULONG ReturnLength; // [rsp+30h] [rbp-D0h]
  int v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  PVOID *p_P; // [rsp+78h] [rbp-88h]
  ULONG v37; // [rsp+80h] [rbp-80h] BYREF
  PVOID v38; // [rsp+88h] [rbp-78h] BYREF
  PVOID *v39; // [rsp+90h] [rbp-70h]
  ULONG v40; // [rsp+98h] [rbp-68h] BYREF
  HANDLE DirectoryHandle; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v47[48]; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+140h] [rbp+40h]
  unsigned int v49; // [rsp+148h] [rbp+48h]
  _BYTE v50[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v51; // [rsp+170h] [rbp+70h]
  ULONG_PTR v52; // [rsp+180h] [rbp+80h]
  unsigned int v53; // [rsp+188h] [rbp+88h]
  _KAPC_STATE ApcState; // [rsp+190h] [rbp+90h] BYREF

  v45 = a1;
  v44 = 0LL;
  v37 = 0;
  v40 = 0;
  v1 = 0;
  v43 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)v34 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v47, 0, 0x40uLL);
  v49 = -1;
  memset_0(v50, 0, 0x40uLL);
  DirectoryHandle = 0LL;
  p_P = &P;
  Pool2 = 0LL;
  v53 = -1;
  P = &P;
  Pool = 0LL;
  v4 = 0;
  v39 = &v38;
  v5 = 0;
  v38 = &v38;
  CurrentThread = KeGetCurrentThread();
  UserAffinity = CurrentThread[1].UserAffinity;
  if ( UserAffinity )
  {
    v43 = *(_OWORD *)&UserAffinity->Count;
    v44 = UserAffinity->StaticBitmap[1];
  }
  *(_QWORD *)&v43 = UserAffinity;
  CurrentThread[1].UserAffinity = (_KAFFINITY_EX *)&v43;
  v34[1] = (__int64)v34;
  v34[0] = (__int64)v34;
  if ( (int)CmpOpenSystemDriverHiveContext(&CmpSystemHiveNameString, (__int64)v47) >= 0 )
  {
    if ( !CmStateSeparationEnabled
      || (v8 = CmpOpenSystemDriverHiveContext(&CmpDevicesHiveNameString, (__int64)v50), (int)(v8 + 0x80000000) < 0)
      || v8 == -1073741772 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\DriverStore\\Nodes");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes) >= 0 )
      {
        v37 = 0;
        Pool = (UNICODE_STRING *)CmpAllocatePool(POOL_FLAG_PAGED, 0x400uLL, 0x20204D43u);
        if ( Pool )
        {
          for ( RestartScan = 1; ; RestartScan = 0 )
          {
            v10 = ZwQueryDirectoryObject(DirectoryHandle, Pool, 0x400u, 1u, RestartScan, &v37, &v40);
            if ( v10 == STATUS_NO_MORE_ENTRIES )
            {
              break;
            }
            if ( v10 < 0 )
            {
              goto LABEL_46;
            }
            for ( i = Pool; i->Length; i += 2 )
            {
              if ( !RtlEqualUnicodeString(i, &CmpSystemFileName, 1u) )
              {
                v12 = CmpAllocatePool(POOL_FLAG_PAGED, 0x40uLL, 0x20204D43u);
                v13 = v12;
                if ( !v12 )
                {
                  goto LABEL_46;
                }
                memset_0(v12, 0, 0x40uLL);
                v13[14] = -1;
                if ( (int)CmpOpenSystemDriverHiveContext(i, (__int64)v13) >= 0 )
                {
                  v14 = p_P;
                  if ( *p_P != &P )
                  {
                    goto LABEL_33;
                  }
                  *((_QWORD *)v13 + 1) = p_P;
                  *(_QWORD *)v13 = &P;
                  *v14 = v13;
                  p_P = (PVOID *)v13;
                }
                else
                {
                  ExFreePoolWithTag(v13, 0);
                }
              }
            }
          }
          v5 = CmpAcquireShutdownRundown();
          if ( v5 )
          {
            CmpAttachToRegistryProcess(&ApcState);
            v1 = 1;
            CmpLockRegistryExclusive();
            v4 = 1;
            if ( (int)CmpAcquireSystemDriverHiveContext((__int64)v47) >= 0
              && (!v51 || (int)CmpAcquireSystemDriverHiveContext((__int64)v50) >= 0) )
            {
              for ( j = (PVOID *)P; j != &P; j = (PVOID *)*j )
              {
                if ( (int)CmpAcquireSystemDriverHiveContext((__int64)j) >= 0 )
                {
                  v16 = CmpAllocatePool(POOL_FLAG_PAGED, 0x30uLL, 0x20204D43u);
                  if ( !v16 )
                  {
                    goto LABEL_46;
                  }
                  v16[1] = *((_OWORD *)j + 1);
                  *((_QWORD *)v16 + 4) = j[6];
                  *((_DWORD *)v16 + 10) = *((_DWORD *)j + 14);
                  v17 = v39;
                  if ( *v39 != &v38 )
                  {
LABEL_33:
                    __fastfail(3u);
                  }
                  *((_QWORD *)v16 + 1) = v39;
                  *(_QWORD *)v16 = &v38;
                  *v17 = v16;
                  v39 = (PVOID *)v16;
                }
              }
              v18 = 0;
              if ( CmpFindDrivers(
                     BugCheckParameter3,
                     v49,
                     v52,
                     v53,
                     (__int64 *)&v38,
                     Context,
                     (__int64)ReturnLength,
                     v31,
                     v34,
                     v32,
                     (const WCHAR *)v45,
                     v33)
                && CmpSortDriverList(BugCheckParameter3, v49, (__int64)v34) )
              {
                CmpUnlockRegistry();
                v19 = (__int64 *)v34[0];
                for ( k = 0; v19 != v34; ++k )
                {
                  v19 = (__int64 *)*v19;
                }
                Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(k + 1), '28MC');
                if ( !Pool2 )
                {
                  KeBugCheckEx(0x67u, 2uLL, 1uLL, 0LL, 0LL);
                }
                v21 = v34[0];
                v4 = 0;
                while ( (__int64 *)v21 != v34 )
                {
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = (PUNICODE_STRING)(v21 + 32);
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  v22 = ZwOpenKey(&Pool2[v18], 0x2001Fu, &ObjectAttributes);
                  v21 = *(_QWORD *)v21;
                  v23 = v18 + 1;
                  if ( v22 < 0 )
                  {
                    v23 = v18;
                  }
                  v18 = v23;
                }
                Pool2[v18] = 0LL;
              }
            }
          }
        }
      }
    }
  }
LABEL_46:
  if ( (__int64 *)v34[0] != v34 )
  {
    CmpFreeDriverList(BugCheckParameter3, v34);
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v1 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpCloseSystemDriverHiveContext((__int64)v47);
  if ( v51 )
  {
    CmpCloseSystemDriverHiveContext((__int64)v50);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  v24 = (PVOID **)P;
  if ( P != &P )
  {
    do
    {
      v25 = *v24;
      CmpCloseSystemDriverHiveContext((__int64)v24);
      ExFreePoolWithTag(v24, 0);
      v24 = (PVOID **)v25;
    }
    while ( v25 != &P );
  }
  v26 = (PVOID **)v38;
  if ( v38 != &v38 )
  {
    do
    {
      v27 = *v26;
      ExFreePoolWithTag(v26, 0);
      v26 = (PVOID **)v27;
    }
    while ( v27 != &v38 );
  }
  result = Pool2;
  KeGetCurrentThread()[1].UserAffinity = (_KAFFINITY_EX *)v43;
  return result;
}
