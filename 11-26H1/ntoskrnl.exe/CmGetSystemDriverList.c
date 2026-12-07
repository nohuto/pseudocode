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
  char v5; // r12
  struct _KTHREAD *CurrentThread; // rcx
  _KAFFINITY_EX *UserAffinity; // rax
  int v8; // eax
  BOOLEAN RestartScan; // cl
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  const UNICODE_STRING *i; // rdi
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  PVOID *v17; // rax
  PVOID *j; // rbx
  _OWORD *v19; // rax
  PVOID *v20; // rcx
  int v21; // ebx
  __int64 *v22; // rax
  int k; // edx
  __int64 v24; // rdi
  NTSTATUS v25; // eax
  int v26; // ecx
  PVOID **v27; // rdi
  PVOID *v28; // rbx
  PVOID **v29; // rcx
  PVOID *v30; // rbx
  HANDLE *result; // rax
  unsigned int Context; // [rsp+28h] [rbp-D8h]
  PULONG ReturnLength; // [rsp+30h] [rbp-D0h]
  int v34; // [rsp+38h] [rbp-C8h]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  PVOID *p_P; // [rsp+78h] [rbp-88h]
  ULONG v40; // [rsp+80h] [rbp-80h] BYREF
  PVOID v41; // [rsp+88h] [rbp-78h] BYREF
  PVOID *v42; // [rsp+90h] [rbp-70h]
  ULONG v43; // [rsp+98h] [rbp-68h] BYREF
  HANDLE DirectoryHandle; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v46; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v47; // [rsp+E8h] [rbp-18h]
  __int64 v48; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v50[48]; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+140h] [rbp+40h]
  unsigned int v52; // [rsp+148h] [rbp+48h]
  _BYTE v53[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v54; // [rsp+170h] [rbp+70h]
  ULONG_PTR v55; // [rsp+180h] [rbp+80h]
  unsigned int v56; // [rsp+188h] [rbp+88h]
  _KAPC_STATE ApcState; // [rsp+190h] [rbp+90h] BYREF

  v48 = a1;
  v47 = 0LL;
  v40 = 0;
  v43 = 0;
  v1 = 0;
  v46 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)v37 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v50, 0, 0x40uLL);
  v52 = -1;
  memset_0(v53, 0, 0x40uLL);
  DirectoryHandle = 0LL;
  p_P = &P;
  Pool2 = 0LL;
  v56 = -1;
  P = &P;
  Pool = 0LL;
  v4 = 0;
  v42 = &v41;
  v5 = 0;
  v41 = &v41;
  CurrentThread = KeGetCurrentThread();
  UserAffinity = CurrentThread[1].UserAffinity;
  if ( UserAffinity )
  {
    v46 = *(_OWORD *)&UserAffinity->Count;
    v47 = UserAffinity->StaticBitmap[1];
  }
  *(_QWORD *)&v46 = UserAffinity;
  CurrentThread[1].UserAffinity = (_KAFFINITY_EX *)&v46;
  v37[1] = (__int64)v37;
  v37[0] = (__int64)v37;
  if ( (int)CmpOpenSystemDriverHiveContext(&CmpSystemHiveNameString, (__int64)v50) >= 0 )
  {
    if ( !CmStateSeparationEnabled
      || (v8 = CmpOpenSystemDriverHiveContext(&CmpDevicesHiveNameString, (__int64)v53), (int)(v8 + 0x80000000) < 0)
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
        v40 = 0;
        Pool = (UNICODE_STRING *)CmpAllocatePool(POOL_FLAG_PAGED, 0x400uLL, 0x20204D43u);
        if ( Pool )
        {
          for ( RestartScan = 1; ; RestartScan = 0 )
          {
            v10 = ZwQueryDirectoryObject(DirectoryHandle, Pool, 0x400u, 1u, RestartScan, &v40, &v43);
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
                v15 = CmpAllocatePool(POOL_FLAG_PAGED, 0x40uLL, 0x20204D43u);
                v16 = v15;
                if ( !v15 )
                {
                  goto LABEL_46;
                }
                memset_0(v15, 0, 0x40uLL);
                v16[14] = -1;
                if ( (int)CmpOpenSystemDriverHiveContext(i, (__int64)v16) >= 0 )
                {
                  v17 = p_P;
                  if ( *p_P != &P )
                  {
                    goto LABEL_33;
                  }
                  *((_QWORD *)v16 + 1) = p_P;
                  *(_QWORD *)v16 = &P;
                  *v17 = v16;
                  p_P = (PVOID *)v16;
                }
                else
                {
                  ExFreePoolWithTag(v16, 0);
                }
              }
            }
          }
          v5 = CmpAcquireShutdownRundown(v12, v11, v13);
          if ( v5 )
          {
            CmpAttachToRegistryProcess(&ApcState);
            v1 = 1;
            CmpLockRegistryExclusive();
            v4 = 1;
            if ( (int)CmpAcquireSystemDriverHiveContext((__int64)v50) >= 0
              && (!v54 || (int)CmpAcquireSystemDriverHiveContext((__int64)v53) >= 0) )
            {
              for ( j = (PVOID *)P; j != &P; j = (PVOID *)*j )
              {
                if ( (int)CmpAcquireSystemDriverHiveContext((__int64)j) >= 0 )
                {
                  v19 = CmpAllocatePool(POOL_FLAG_PAGED, 0x30uLL, 0x20204D43u);
                  if ( !v19 )
                  {
                    goto LABEL_46;
                  }
                  v19[1] = *((_OWORD *)j + 1);
                  *((_QWORD *)v19 + 4) = j[6];
                  *((_DWORD *)v19 + 10) = *((_DWORD *)j + 14);
                  v20 = v42;
                  if ( *v42 != &v41 )
                  {
LABEL_33:
                    __fastfail(3u);
                  }
                  *((_QWORD *)v19 + 1) = v42;
                  *(_QWORD *)v19 = &v41;
                  *v20 = v19;
                  v42 = (PVOID *)v19;
                }
              }
              v21 = 0;
              if ( CmpFindDrivers(
                     BugCheckParameter3,
                     v52,
                     v55,
                     v56,
                     (__int64 *)&v41,
                     Context,
                     (__int64)ReturnLength,
                     v34,
                     v37,
                     v35,
                     (const WCHAR *)v48,
                     v36)
                && CmpSortDriverList(BugCheckParameter3, v52, (__int64)v37) )
              {
                CmpUnlockRegistry();
                v22 = (__int64 *)v37[0];
                for ( k = 0; v22 != v37; ++k )
                {
                  v22 = (__int64 *)*v22;
                }
                Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(k + 1), '28MC');
                if ( !Pool2 )
                {
                  KeBugCheckEx(0x67u, 2uLL, 1uLL, 0LL, 0LL);
                }
                v24 = v37[0];
                v4 = 0;
                while ( (__int64 *)v24 != v37 )
                {
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = (PUNICODE_STRING)(v24 + 32);
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  v25 = ZwOpenKey(&Pool2[v21], 0x2001Fu, &ObjectAttributes);
                  v24 = *(_QWORD *)v24;
                  v26 = v21 + 1;
                  if ( v25 < 0 )
                  {
                    v26 = v21;
                  }
                  v21 = v26;
                }
                Pool2[v21] = 0LL;
              }
            }
          }
        }
      }
    }
  }
LABEL_46:
  if ( (__int64 *)v37[0] != v37 )
  {
    CmpFreeDriverList(BugCheckParameter3, v37);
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
  CmpCloseSystemDriverHiveContext((__int64)v50);
  if ( v54 )
  {
    CmpCloseSystemDriverHiveContext((__int64)v53);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  v27 = (PVOID **)P;
  if ( P != &P )
  {
    do
    {
      v28 = *v27;
      CmpCloseSystemDriverHiveContext((__int64)v27);
      ExFreePoolWithTag(v27, 0);
      v27 = (PVOID **)v28;
    }
    while ( v28 != &P );
  }
  v29 = (PVOID **)v41;
  if ( v41 != &v41 )
  {
    do
    {
      v30 = *v29;
      ExFreePoolWithTag(v29, 0);
      v29 = (PVOID **)v30;
    }
    while ( v30 != &v41 );
  }
  result = Pool2;
  KeGetCurrentThread()[1].UserAffinity = (_KAFFINITY_EX *)v46;
  return result;
}
