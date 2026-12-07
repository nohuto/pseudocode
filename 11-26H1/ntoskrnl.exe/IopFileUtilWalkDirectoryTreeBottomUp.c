/*
 * XREFs of IopFileUtilWalkDirectoryTreeBottomUp
 * Callers:
 *     NtEnableLastKnownGood
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFileUtilWalkDirectoryTreeHelper
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopFileUtilWalkDirectoryTreeBottomUp(PCUNICODE_STRING SourceString)
{
  __int64 Length; // rdx
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v4; // rbx
  int v5; // edi
  _QWORD *v6; // rax
  UNICODE_STRING *v7; // rbx
  PVOID *v8; // rax
  PVOID v9; // rcx
  __int64 v10; // rax
  int v12; // [rsp+28h] [rbp-D8h]
  PVOID v13; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h]
  __int64 v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int FileInformation[256]; // [rsp+60h] [rbp-A0h] BYREF

  Length = SourceString->Length;
  P = &v13;
  v13 = &v13;
  v15[1] = (__int64)v15;
  v15[0] = (__int64)v15;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 38, 'uFoI');
  v4 = Pool2;
  if ( !Pool2 )
  {
    v5 = -1073741670;
    goto LABEL_13;
  }
  Pool2[1].Length = 0;
  Pool2[1].MaximumLength = SourceString->Length;
  Pool2[1].Buffer = &Pool2[2].Length;
  RtlCopyUnicodeString(Pool2 + 1, SourceString);
  v6 = v13;
  if ( *((PVOID **)v13 + 1) != &v13 )
  {
LABEL_18:
    __fastfail(3u);
  }
  *(_QWORD *)&v4->Length = v13;
  v4->Buffer = (wchar_t *)&v13;
  v5 = 0;
  v6[1] = v4;
  v13 = v4;
  while ( v4 != (UNICODE_STRING *)&v13 )
  {
    v5 = IopFileUtilWalkDirectoryTreeHelper(v4 + 1, 8, 0LL, 0LL, FileInformation, v12, (__int64)&v13);
    if ( v5 < 0 )
    {
      goto LABEL_13;
    }
    v4 = *(UNICODE_STRING **)&v4->Length;
  }
  while ( v13 != &v13 )
  {
    v7 = (UNICODE_STRING *)P;
    if ( *(PVOID **)P != &v13 )
    {
      goto LABEL_18;
    }
    v8 = (PVOID *)*((_QWORD *)P + 1);
    if ( *v8 != P )
    {
      goto LABEL_18;
    }
    P = (PVOID)*((_QWORD *)P + 1);
    *v8 = &v13;
    v5 = IopFileUtilWalkDirectoryTreeHelper(
           v7 + 1,
           7,
           (__int64)PpLastGoodDeleteFilesCallback,
           0LL,
           FileInformation,
           v12,
           (__int64)v15);
    ExFreePoolWithTag(v7, 'uFoI');
  }
  if ( v5 < 0 )
  {
LABEL_13:
    while ( 1 )
    {
      v9 = v13;
      if ( v13 == &v13 )
      {
        break;
      }
      if ( *((PVOID **)v13 + 1) != &v13 )
      {
        goto LABEL_18;
      }
      v10 = *(_QWORD *)v13;
      if ( *(PVOID *)(*(_QWORD *)v13 + 8LL) != v13 )
      {
        goto LABEL_18;
      }
      v13 = *(PVOID *)v13;
      *(_QWORD *)(v10 + 8) = &v13;
      ExFreePoolWithTag(v9, 'uFoI');
    }
  }
  return (unsigned int)v5;
}
