/*
 * XREFs of BiGetNtPartitionPathCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     BiGetDriveLayoutBlock
 *     BiGetPartitionVhdFilePath
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwClose
 *     ZwOpenFile
 */

char __fastcall BiGetNtPartitionPathCallback(const WCHAR *a1, unsigned int a2, __int64 a3)
{
  wchar_t *v3; // r14
  wchar_t *v4; // rsi
  __int64 v5; // rbx
  _DWORD *v6; // r13
  char v7; // di
  unsigned __int64 v8; // rcx
  _DWORD *v9; // r15
  ULONG *v10; // rbx
  int v11; // r14d
  wchar_t *v12; // rsi
  ULONG *v13; // rax
  _QWORD *v15; // rsi
  __int64 i; // rax
  __int64 v17; // r13
  int v18; // eax
  ULONG *PartitionVhdFilePath; // rax
  bool v20; // zf
  __int64 v21; // rcx
  __int64 ShareAccess; // [rsp+20h] [rbp-89h]
  PVOID P; // [rsp+30h] [rbp-79h] BYREF
  wchar_t *Dst; // [rsp+38h] [rbp-71h]
  HANDLE FileHandle; // [rsp+40h] [rbp-69h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-61h]
  wchar_t *Str1; // [rsp+50h] [rbp-59h]
  _OWORD v28[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v29; // [rsp+78h] [rbp-31h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp+17h] BYREF
  char v35; // [rsp+128h] [rbp+7Fh]

  v3 = *(wchar_t **)(a3 + 8);
  v4 = *(wchar_t **)(a3 + 16);
  v5 = *(_QWORD *)(a3 + 24);
  v6 = *(_DWORD **)(a3 + 40);
  v29 = 0LL;
  v7 = 0;
  FileHandle = 0LL;
  P = 0LL;
  v35 = *(_BYTE *)(a3 + 1);
  v26 = *(_QWORD **)(a3 + 32);
  memset(v28, 0, sizeof(v28));
  Str1 = v3;
  Dst = v4;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( (int)BiGetDriveLayoutBlock(a1, &P, (__int64)v28) < 0 )
  {
    return v7;
  }
  if ( LODWORD(v28[0]) == 7 || !v3 )
  {
    v8 = *(_QWORD *)(v5 + 4) - *(_QWORD *)((char *)v28 + 4);
    if ( !v8 )
    {
      v8 = *(_QWORD *)(v5 + 12) - *(_QWORD *)((char *)v28 + 12);
      if ( !v8 )
      {
        v8 = *(unsigned int *)(v5 + 20) - (unsigned __int64)DWORD1(v28[1]);
      }
    }
    if ( v8 )
    {
      ExFreePoolWithTag(P, 'KDCB');
      return v7;
    }
  }
  v9 = P;
  v10 = 0LL;
  if ( *(_DWORD *)P )
  {
    if ( *(_DWORD *)P == 1 )
    {
      v11 = 0;
    }
    else
    {
      v11 = 2;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( !v6 )
  {
    if ( v11 == 1 )
    {
LABEL_33:
      v15 = 0LL;
      if ( !v11 )
      {
        if ( v6 )
        {
          v15 = v6;
        }
        else if ( v26 )
        {
          v15 = v26;
        }
      }
      for ( i = 0LL; ; i = (unsigned int)((_DWORD)P + 1) )
      {
        LODWORD(P) = i;
        if ( (unsigned int)i >= v9[1] )
        {
          goto LABEL_20;
        }
        v17 = 36 * i;
        v18 = v9[36 * i + 18];
        if ( v18 )
        {
          LODWORD(ShareAccess) = v18;
          swprintf_s(Dst, 0x35uLL, L"\\Device\\Harddisk%lu\\Partition%lu", a2, ShareAccess);
          if ( v35 )
          {
            PartitionVhdFilePath = BiGetPartitionVhdFilePath(Dst);
            v10 = PartitionVhdFilePath;
            if ( PartitionVhdFilePath )
            {
              if ( !wcsicmp(Str1, (const wchar_t *)PartitionVhdFilePath) )
              {
                goto LABEL_19;
              }
              ExFreePoolWithTag(v10, 'KDCB');
              v10 = 0LL;
            }
          }
          if ( v11 == 1 )
          {
            if ( !v26 )
            {
              continue;
            }
            v20 = *v26 == *(_QWORD *)&v9[v17 + 14];
          }
          else
          {
            if ( !v15 )
            {
              continue;
            }
            v21 = *v15 - *(_QWORD *)&v9[v17 + 24];
            if ( *v15 == *(_QWORD *)&v9[v17 + 24] )
            {
              v21 = v15[1] - *(_QWORD *)&v9[v17 + 26];
            }
            v20 = v21 == 0;
          }
          if ( v20 )
          {
            goto LABEL_19;
          }
        }
      }
    }
LABEL_32:
    if ( v11 )
    {
      goto LABEL_20;
    }
    goto LABEL_33;
  }
  if ( v11 != 1 )
  {
    goto LABEL_32;
  }
  swprintf_s(v4, 0x35uLL, L"\\Device\\Harddisk%lu\\Partition%lu", a2, *v6);
  RtlInitUnicodeString(&DestinationString, v4);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenFile(&FileHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ|FILE_SHARE_WRITE, 0) >= 0 )
  {
    ZwClose(FileHandle);
LABEL_19:
    v7 = 1;
  }
LABEL_20:
  ExFreePoolWithTag(v9, 'KDCB');
  v12 = Str1;
  if ( !Str1 || v35 || !v7 )
  {
LABEL_26:
    if ( !v10 )
    {
      goto LABEL_28;
    }
    goto LABEL_27;
  }
  v13 = BiGetPartitionVhdFilePath(Dst);
  v10 = v13;
  if ( !v13 || wcsicmp(v12, (const wchar_t *)v13) )
  {
    v7 = 0;
    goto LABEL_26;
  }
LABEL_27:
  ExFreePoolWithTag(v10, 'KDCB');
LABEL_28:
  if ( v7 )
  {
    *(_BYTE *)a3 = 1;
  }
  return v7;
}
