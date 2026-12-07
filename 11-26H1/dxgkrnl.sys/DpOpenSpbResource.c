/*
 * XREFs of DpOpenSpbResource
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DpiCreateSpbResourceRecord
 *     RESOURCE_HUB_STRING_PRINTF
 *     RESOURCE_HUB_UNICODE_STRING_PRINTF
 */

__int64 __fastcall DpOpenSpbResource(
        __int64 a1,
        unsigned __int64 a2,
        const UNICODE_STRING *a3,
        ACCESS_MASK a4,
        ULONG ShareAccess,
        ULONG OpenOptions,
        _QWORD *a7)
{
  unsigned __int64 v7; // r15
  unsigned int v10; // ebx
  __int64 result; // rax
  ULONG_PTR v13; // rsi
  _DWORD *v14; // r10
  int v15; // ebx
  NTSTATUS v16; // eax
  int v17; // eax
  _DWORD *v18; // r9
  __int64 i; // rcx
  __int64 v20; // rdx
  unsigned __int16 Length; // ax
  PVOID P[2]; // [rsp+30h] [rbp-A1h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-91h]
  HANDLE FileHandle; // [rsp+48h] [rbp-89h] BYREF
  _EX_RUNDOWN_REF *v25; // [rsp+50h] [rbp-81h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int16 v28[20]; // [rsp+98h] [rbp-39h] BYREF

  FileHandle = 0LL;
  v25 = 0LL;
  v7 = HIDWORD(a2);
  *(_OWORD *)P = 0LL;
  v10 = a2;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  if ( KeGetCurrentIrql() )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741811LL);
    WdLogGlobalForLineNumber = 522;
  }
  else
  {
    if ( !a1
      || (v13 = *(_QWORD *)(a1 + 64)) == 0
      || *(_DWORD *)(v13 + 16) != 1953656900
      || (unsigned int)(*(_DWORD *)(v13 + 20) - 2) > 1 )
    {
      WdLogSingleEntry1(3LL, a1);
      result = 3221225711LL;
      WdLogGlobalForLineNumber = 541;
      return result;
    }
    v14 = *(_DWORD **)(v13 + 1312);
    if ( !v14 )
    {
      goto LABEL_8;
    }
    v20 = 0LL;
LABEL_26:
    if ( (unsigned int)v20 >= *v14 )
    {
LABEL_8:
      WdLogSingleEntry1(3LL, (int)v7);
      result = 3221225712LL;
      WdLogGlobalForLineNumber = 580;
      return result;
    }
    v18 = &v14[9 * v20];
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v18[4] )
      {
        v20 = (unsigned int)(v20 + 1);
        goto LABEL_26;
      }
      if ( LOBYTE(v18[5 * i + 5]) == 0x84 && v18[5 * i + 7] == v10 && v18[5 * i + 8] == (_DWORD)v7 )
      {
        break;
      }
    }
    Length = 0;
    LOWORD(P[0]) = 0;
    if ( a3 )
    {
      Length = a3->Length;
    }
    WORD1(P[0]) = Length + 80;
    P[1] = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(Length + 80), 'trpD');
    if ( P[1] )
    {
      v23 = __PAIR64__(v7, v10);
      v15 = RESOURCE_HUB_STRING_PRINTF(v28, 0x22uLL, L"%0*I64x");
      if ( v15 < 0
        || (v15 = RESOURCE_HUB_UNICODE_STRING_PRINTF((__int64)P, L"%s%s", L"\\Device\\RESOURCE_HUB\\", v28), v15 < 0) )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 618;
      }
      else
      {
        if ( a3 )
        {
          if ( *a3->Buffer != 92 )
          {
            RtlAppendUnicodeToString((PUNICODE_STRING)P, L"\\");
          }
          RtlAppendUnicodeStringToString((PUNICODE_STRING)P, a3);
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v16 = ZwOpenFile(&FileHandle, a4, &ObjectAttributes, &IoStatusBlock, ShareAccess, OpenOptions);
        v15 = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry1(2LL, v16);
          WdLogGlobalForLineNumber = 683;
        }
        else
        {
          v17 = DpiCreateSpbResourceRecord(v13, (ULONG_PTR)FileHandle, &v25);
          v15 = v17;
          if ( v17 >= 0 )
          {
            *a7 = v25;
          }
          else
          {
            WdLogSingleEntry1(2LL, v17);
            WdLogGlobalForLineNumber = 701;
          }
        }
      }
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 0);
      }
    }
    else
    {
      v15 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 600;
    }
  }
  return (unsigned int)v15;
}
