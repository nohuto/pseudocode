/*
 * XREFs of ExpQueryPortableWorkspaceEfiLauncherInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwEnumerateBootEntries
 *     ZwQueryBootEntryOrder
 */

__int64 __fastcall ExpQueryPortableWorkspaceEfiLauncherInformation(bool *a1, int a2, _DWORD *a3)
{
  unsigned int *v5; // rsi
  ULONG *v6; // rdi
  NTSTATUS v7; // ebx
  NTSTATUS v9; // eax
  bool v10; // al
  unsigned int *Pool2; // rax
  NTSTATUS v12; // eax
  ULONG *v13; // rax
  unsigned int *v14; // r8
  unsigned int *i; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  ULONG BufferLength[3]; // [rsp+24h] [rbp-44h] BYREF
  unsigned int *v19; // [rsp+30h] [rbp-38h]
  ULONG *v20; // [rsp+38h] [rbp-30h]
  ULONG Count; // [rsp+88h] [rbp+20h] BYREF

  BufferLength[0] = 0;
  Count = 0;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  if ( (_DWORD)qword_140F03C30 != 2 )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_3;
  }
  if ( a2 != 1 )
  {
    *a3 = 1;
    v7 = STATUS_INFO_LENGTH_MISMATCH;
    goto LABEL_3;
  }
  v9 = ZwEnumerateBootEntries(0LL, BufferLength);
  v7 = v9;
  if ( v9 < 0 )
  {
    if ( v9 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_3;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, BufferLength[0], 'ofnI');
    v5 = Pool2;
    v19 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_14;
    }
    v7 = ZwEnumerateBootEntries(Pool2, BufferLength);
    if ( v7 < 0 )
    {
      goto LABEL_3;
    }
    Count = 0;
    v12 = ZwQueryBootEntryOrder(0LL, &Count);
    v7 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_11;
    }
    if ( v12 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_3;
    }
    v13 = (ULONG *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 4LL * Count, 'ofnI');
    v6 = v13;
    v20 = v13;
    if ( !v13 )
    {
LABEL_14:
      v7 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_3;
    }
    v7 = ZwQueryBootEntryOrder(v13, &Count);
    if ( v7 < 0 )
    {
      goto LABEL_3;
    }
    v14 = 0LL;
    for ( i = v5; ; i = (unsigned int *)((char *)i + v17) )
    {
      if ( i[7] == 16 )
      {
        v16 = *((_QWORD *)i + 4) - PORTABLE_WORKSPACE_LAUNCHER_EFI_ENTRY_ID;
        if ( !v16 )
        {
          v16 = *((_QWORD *)i + 5) - 0x1536958043F38A81LL;
        }
        if ( !v16 )
        {
          break;
        }
      }
      v17 = *i;
      if ( !(_DWORD)v17 )
      {
        goto LABEL_27;
      }
    }
    v14 = i + 1;
LABEL_27:
    if ( v14 )
    {
      v10 = v14[2] == *v6;
      goto LABEL_29;
    }
  }
LABEL_11:
  v10 = 0;
LABEL_29:
  *a1 = v10;
  *a3 = 1;
  v7 = 0;
  BufferLength[2] = 0;
LABEL_3:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'ofnI');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'ofnI');
  }
  return (unsigned int)v7;
}
