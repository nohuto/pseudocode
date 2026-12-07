/*
 * XREFs of IopGetLegacyVetoListDrivers
 * Callers:
 *     IoGetLegacyVetoList
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAppendLegacyVeto
 *     ObfDereferenceObject
 *     ObReferenceObjectByName
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwQueryDirectoryObject
 */

void __fastcall IopGetLegacyVetoListDrivers(__int64 a1)
{
  NTSTATUS v2; // eax
  ULONG v3; // r14d
  _QWORD *Pool2; // rdi
  wchar_t *v5; // rax
  BOOLEAN RestartScan; // si
  NTSTATUS v7; // eax
  __int16 v8; // r15
  unsigned __int16 v9; // ax
  wchar_t *v10; // rcx
  PVOID v11; // rsi
  PVOID Object; // [rsp+40h] [rbp-39h] BYREF
  NTSTRSAFE_PWSTR pszDest[2]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF
  ULONG Length; // [rsp+E8h] [rbp+6Fh] BYREF
  ULONG Context; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE DirectoryHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  Object = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v14[1] = L"\\Driver";
  v14[0] = 1048590LL;
  Length = 0;
  Context = 0;
  DirectoryHandle = 0LL;
  *(_OWORD *)pszDest = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v14;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v2 < 0 )
  {
    Pool2 = 0LL;
    **(_DWORD **)(a1 + 24) = v2;
  }
  else
  {
    v3 = 202;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xCAuLL, 'oipP');
    if ( Pool2 )
    {
      LODWORD(pszDest[0]) = 12320768;
      v5 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0xBCuLL, 'oipP');
      pszDest[1] = v5;
      if ( v5 )
      {
        RestartScan = 1;
        *v5 = 0;
        while ( 1 )
        {
          v7 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, v3, 1u, RestartScan, &Context, &Length);
          if ( v7 == STATUS_BUFFER_TOO_SMALL )
          {
            v3 = Length;
            ExFreePoolWithTag(Pool2, 0);
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, 'oipP');
            if ( !Pool2 )
            {
              goto LABEL_13;
            }
            v7 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, v3, 1u, RestartScan, &Context, &Length);
          }
          if ( v7 < 0 )
          {
            break;
          }
          v8 = *(_WORD *)Pool2;
          v9 = WORD1(pszDest[0]);
          v10 = pszDest[1];
          if ( (unsigned __int16)(*(_WORD *)Pool2 + 18) > WORD1(pszDest[0]) )
          {
            ExFreePoolWithTag(pszDest[1], 0);
            WORD1(pszDest[0]) = v8 + 18;
            pszDest[1] = (NTSTRSAFE_PWSTR)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v8 + 18), 'oipP');
            v10 = pszDest[1];
            if ( !pszDest[1] )
            {
              goto LABEL_13;
            }
            v9 = WORD1(pszDest[0]);
          }
          LOWORD(pszDest[0]) = v8 + 16;
          RtlStringCbPrintfW(v10, v9, L"\\Driver\\%ws", Pool2[1]);
          if ( (int)ObReferenceObjectByName((__int64)pszDest, 576, 0LL, 0, (__int64)IoDriverObjectType, 0, 0LL, &Object) >= 0 )
          {
            v11 = Object;
            if ( (*((_DWORD *)Object + 4) & 0x40) != 0 )
            {
              **(_DWORD **)(a1 + 16) = 11;
              if ( *(_QWORD *)a1 )
              {
                IopAppendLegacyVeto((const void ***)a1, (const void **)Pool2);
              }
            }
            ObfDereferenceObject(v11);
            if ( **(_DWORD **)(a1 + 16) == 11 && !*(_QWORD *)a1 )
            {
              break;
            }
            if ( **(int **)(a1 + 24) < 0 )
            {
              break;
            }
          }
          RestartScan = 0;
        }
      }
      else
      {
LABEL_13:
        **(_DWORD **)(a1 + 24) = -1073741670;
      }
    }
    else
    {
      **(_DWORD **)(a1 + 24) = -1073741670;
    }
  }
  if ( pszDest[1] )
  {
    ExFreePoolWithTag(pszDest[1], 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
}
