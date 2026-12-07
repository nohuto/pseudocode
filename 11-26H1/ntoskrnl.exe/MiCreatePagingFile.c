/*
 * XREFs of MiCreatePagingFile
 * Callers:
 *     NtCreatePagingFile
 *     NtManagePartition
 * Callees:
 *     ExFreePoolWithTag
 *     IoCheckPagefileDisableReservations
 *     IoInitializeCrashDump
 *     IoIsPagingFileUsable
 *     memset_0
 *     MiCheckPageFileMapping
 *     MiCreatePagefile
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MiDeletePagefile
 *     MiGetPagingFileHandle
 *     MiInsertPageFileInList
 *     MiValidatePageFileCreationParameters
 *     MiZeroPageFileFirstPage
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PiPagePathSetState
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiCreatePagingFile(__int64 a1, __int64 a2, __int64 a3, KPROCESSOR_MODE a4, int a5, ULONG_PTR *a6)
{
  int v10; // r15d
  __int64 result; // rax
  int PagingFileHandle; // ebx
  struct _FILE_OBJECT *v13; // rdi
  _BYTE *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  __int64 v19; // rcx
  _DWORD v20[4]; // [rsp+40h] [rbp-49h] BYREF
  UNICODE_STRING v21; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-21h]
  int v24; // [rsp+6Ch] [rbp-1Dh]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  char v26; // [rsp+8Ah] [rbp+1h]
  PVOID Object[8]; // [rsp+90h] [rbp+7h]

  memset_0(&v22, 0, 0x40uLL);
  v10 = a5;
  result = MiValidatePageFileCreationParameters(a1, a2, a3, a4, a5, (__int64)a6, &v22);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (a5 & 0x800000) == 0 )
  {
    PagingFileHandle = MiGetPagingFileHandle((__int64)&v22);
    if ( PagingFileHandle < 0 )
    {
      goto LABEL_25;
    }
    if ( !v26 )
    {
LABEL_24:
      PagingFileHandle = 0;
      goto LABEL_25;
    }
    v13 = (struct _FILE_OBJECT *)Object[0];
    PagingFileHandle = MiCheckPageFileMapping((__int64)Object[0]);
    if ( PagingFileHandle >= 0 )
    {
      PagingFileHandle = IoIsPagingFileUsable(v13);
      if ( PagingFileHandle >= 0 )
      {
        if ( a6 != &MiSystemPartition )
        {
LABEL_12:
          if ( (a5 & 0x40000000) == 0 )
          {
            v20[0] = 0;
            PagingFileHandle = IoCheckPagefileDisableReservations((struct _FILE_OBJECT *)Object[0], v20);
            if ( PagingFileHandle < 0 )
            {
              goto LABEL_25;
            }
            if ( v20[0] )
            {
              v10 = a5 | 0x40000000;
            }
          }
          v14 = MiCreatePagefile(
                  (__int64)a6,
                  (__int64)Object[0],
                  (__int64)Object[1],
                  v23,
                  v24,
                  &DestinationString,
                  v10,
                  1);
          *(_OWORD *)Object = 0LL;
          v15 = (__int64)v14;
          RtlInitUnicodeString(&DestinationString, 0LL);
          if ( !v15 )
          {
            PagingFileHandle = -1073741670;
            goto LABEL_25;
          }
          PagingFileHandle = MiInsertPageFileInList(v15, v16, v17, v18);
          if ( PagingFileHandle < 0 )
          {
            MiDeletePagefile((char *)v15, 1);
            goto LABEL_25;
          }
          if ( a6 == &MiSystemPartition && !byte_140E2F040 && (*(_BYTE *)(v15 + 172) & 0x10) == 0 )
          {
            v19 = *(_QWORD *)(v15 + 192);
            v21 = *(UNICODE_STRING *)(v15 + 64);
            byte_140E2F040 = IoInitializeCrashDump(v19, &v21);
          }
          goto LABEL_24;
        }
        PagingFileHandle = MiZeroPageFileFirstPage(v13);
        if ( PagingFileHandle < 0 )
        {
          PiPagePathSetState(v13, 0);
          goto LABEL_25;
        }
      }
    }
    if ( PagingFileHandle < 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_12;
  }
  PagingFileHandle = MiCreateSpecialPurposeMemoryPageFile(v22, v23, v24, &DestinationString);
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_25:
  if ( Object[0] )
  {
    ObfDereferenceObjectWithTag(Object[0], 'fPmM');
  }
  if ( Object[1] )
  {
    ObCloseHandle(Object[1], 0);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  return (unsigned int)PagingFileHandle;
}
