/*
 * XREFs of PiDrvDbRegisterNode
 * Callers:
 *     PiDrvDbInit
 *     PiDrvDbMountNode
 *     PiDrvDbRegisterNodeCallback
 * Callees:
 *     _PnpCtxRegisterMachineNode
 *     _PnpCtxRegOpenKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     DrvDbRegisterDatabase
 *     DrvDbUnregisterDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDrvDbCreateNode
 *     PiDrvDbDestroyNode
 *     PiDrvDbDriverStoreNodesUpdated
 *     RtlDuplicateUnicodeString
 *     RtlFindUnicodeSubstring
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     ZwClose
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenDirectoryObject
 */

__int64 __fastcall PiDrvDbRegisterNode(PCWSTR Source, int a2, const WCHAR *a3, const WCHAR *a4, const WCHAR *a5)
{
  wchar_t *Pool2; // rsi
  char v10; // r14
  int Node; // eax
  char *v12; // rdi
  int v13; // ebx
  SIZE_T v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rcx
  PWCHAR UnicodeSubstring; // rax
  unsigned __int16 i; // cx
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // rcx
  void *v24; // [rsp+28h] [rbp-B9h]
  UNICODE_STRING *v25; // [rsp+30h] [rbp-B1h]
  char v26; // [rsp+60h] [rbp-81h]
  UNICODE_STRING LinkTarget; // [rsp+68h] [rbp-79h] BYREF
  int v28; // [rsp+78h] [rbp-69h] BYREF
  int v29; // [rsp+7Ch] [rbp-65h] BYREF
  PVOID P; // [rsp+80h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-59h] BYREF
  HANDLE DirectoryHandle; // [rsp+90h] [rbp-51h] BYREF
  HANDLE LinkHandle; // [rsp+98h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-31h] BYREF
  UNICODE_STRING SearchString; // [rsp+E0h] [rbp-1h] BYREF

  P = 0LL;
  v26 = 0;
  DirectoryHandle = 0LL;
  LinkHandle = 0LL;
  Handle = 0LL;
  v29 = 0;
  v28 = 0;
  Pool2 = 0LL;
  v10 = 0;
  LinkTarget = 0LL;
  DestinationString = 0LL;
  SearchString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  Node = PiDrvDbCreateNode(Source, a2, a4, a5, (UNICODE_STRING **)&P);
  v12 = (char *)P;
  v13 = Node;
  if ( Node >= 0 )
  {
    if ( (*((_DWORD *)P + 16) & 1) != 0 )
    {
      goto LABEL_10;
    }
    v14 = *((unsigned __int16 *)P + 16) + 32LL;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'bdpP');
    if ( !Pool2 )
    {
      v13 = -1073741670;
      goto LABEL_34;
    }
    v13 = RtlStringCchPrintfW(Pool2, v14 >> 1, L"%wZ\\%ws", v12 + 32, L"DriverDatabase");
    if ( v13 >= 0 )
    {
      v16 = (a2 & 8) != 0 ? 2 : 0;
      if ( (a2 & 0x40) != 0 )
      {
        v16 = (a2 & 8) != 0 ? 3 : 1;
      }
      v13 = DrvDbRegisterDatabase(v16, Source, a3, v15, Pool2, v16, v25, (wchar_t *)v12);
      if ( v13 >= 0 )
      {
        v26 = 1;
LABEL_10:
        if ( (a2 & 8) == 0 )
        {
LABEL_31:
          PiDrvDbDriverStoreNodesUpdated();
          v12 = 0LL;
          goto LABEL_32;
        }
        v13 = PnpSetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                *((const wchar_t **)v12 + 3),
                7u,
                *((_QWORD *)v12 + 9),
                0LL,
                (__int64)&DEVPKEY_DriverDatabase_FilePath,
                18,
                *((_QWORD *)v12 + 7),
                (unsigned int)*((unsigned __int16 *)v12 + 24) + 2,
                0);
        if ( v13 < 0 )
        {
LABEL_32:
          v10 = v26;
          goto LABEL_34;
        }
        LinkTarget.Buffer = (wchar_t *)*((_QWORD *)v12 + 7);
        RtlInitUnicodeString(&SearchString, L"\\System32\\config\\");
        UnicodeSubstring = RtlFindUnicodeSubstring((PCUNICODE_STRING)v12 + 3, &SearchString, 1u);
        if ( UnicodeSubstring )
        {
          i = 2 * ((__int64)(unsigned int)((_DWORD)UnicodeSubstring - *((_DWORD *)v12 + 14)) >> 1);
        }
        else
        {
          LinkTarget.Length = *((_WORD *)v12 + 24);
          for ( i = LinkTarget.Length; i > 2u; LinkTarget.Length = i )
          {
            if ( LinkTarget.Buffer[((unsigned __int64)i >> 1) - 1] == 92 )
            {
              break;
            }
            i -= 2;
          }
          if ( i <= 2u || LinkTarget.Buffer[((unsigned __int64)i >> 1) - 1] != 92 )
          {
            goto LABEL_21;
          }
          i -= 2;
        }
        LinkTarget.Length = i;
LABEL_21:
        LinkTarget.MaximumLength = i;
        if ( (a2 & 0x10) != 0 )
        {
          RtlInitUnicodeString(&SearchString, L"\\DriverStore\\Nodes");
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = &SearchString;
          ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v13 = ZwOpenDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
          if ( v13 < 0 )
          {
            goto LABEL_32;
          }
          ObjectAttributes.RootDirectory = DirectoryHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)(v12 + 16);
          ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
          ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v13 = ZwCreateSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes, &LinkTarget);
          if ( v13 < 0 )
          {
            goto LABEL_32;
          }
        }
        if ( (unsigned int)PnpGetObjectProperty(
                             *(__int64 *)&PiPnpRtlCtx,
                             *((_QWORD *)v12 + 3),
                             7u,
                             *((void **)v12 + 9),
                             0LL,
                             (__int64)&DEVPKEY_DriverDatabase_SystemPath,
                             &v29,
                             0LL,
                             0,
                             (__int64)&v28,
                             0) == -1073741275 )
        {
          v13 = RtlDuplicateUnicodeString(1u, &LinkTarget, &DestinationString);
          if ( v13 < 0 )
          {
            goto LABEL_32;
          }
          v13 = PnpSetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  *((const wchar_t **)v12 + 3),
                  7u,
                  *((_QWORD *)v12 + 9),
                  0LL,
                  (__int64)&DEVPKEY_DriverDatabase_SystemPath,
                  18,
                  (__int64)DestinationString.Buffer,
                  (unsigned int)DestinationString.Length + 2,
                  0);
          if ( v13 < 0 )
          {
            goto LABEL_32;
          }
        }
        v13 = PnpCtxRegOpenKey(
                *(__int64 *)&PiPnpRtlCtx,
                2147483650LL,
                *((const WCHAR **)v12 + 3),
                0,
                0x2000000u,
                &Handle);
        if ( v13 < 0 )
        {
          goto LABEL_32;
        }
        v21 = PnpCtxRegisterMachineNode(v19, *((const WCHAR **)v12 + 3), 3, v20, (__int64)Handle, v24);
        v13 = v21;
        if ( v21 == 0x40000000 )
        {
          v13 = 0;
          goto LABEL_31;
        }
        if ( v21 >= 0 )
        {
          goto LABEL_31;
        }
        goto LABEL_32;
      }
      v10 = 0;
    }
  }
LABEL_34:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( LinkHandle )
  {
    ZwClose(LinkHandle);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  RtlFreeAnsiString(&DestinationString);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v12 )
  {
    if ( v10 )
    {
      DrvDbUnregisterDatabase(v22, Source);
    }
    PiDrvDbDestroyNode(v12);
  }
  return (unsigned int)v13;
}
