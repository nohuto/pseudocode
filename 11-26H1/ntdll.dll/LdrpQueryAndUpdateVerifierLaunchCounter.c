/*
 * XREFs of LdrpQueryAndUpdateVerifierLaunchCounter
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     NtClose
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 *     wcslen
 *     ZwSetValueKey
 */

__int64 __fastcall LdrpQueryAndUpdateVerifierLaunchCounter(unsigned __int16 *a1, ULONG *a2)
{
  int v3; // edx
  __int64 v4; // rax
  wchar_t *v5; // rax
  int v6; // r14d
  int v7; // r8d
  size_t v8; // rax
  NTSTATUS ImageFileKeyOption; // edi
  UNICODE_STRING v11; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  int Data; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+48h] BYREF

  v3 = *a1;
  v4 = *a1;
  KeyHandle = 0LL;
  v5 = (wchar_t *)(*((_QWORD *)a1 + 1) + v4);
  v6 = 0;
  LODWORD(v14) = 0;
  v7 = v3;
  Data = 0;
  ValueName = 0LL;
  if ( (_WORD)v3 )
  {
    do
    {
      if ( *(v5 - 1) == 92 )
      {
        break;
      }
      --v5;
      v7 -= 2;
    }
    while ( v7 );
  }
  ValueName.Buffer = v5;
  ValueName.Length = v3 - v7;
  *(_DWORD *)(&v11.MaximumLength + 1) = 0;
  ValueName.MaximumLength = v3 - v7 + 2;
  v11.Buffer = (wchar_t *)L"\\VerifierCounter";
  v8 = 2 * wcslen(L"\\VerifierCounter");
  if ( v8 >= 0xFFFE )
  {
    LOWORD(v8) = -4;
  }
  v11.Length = v8;
  v11.MaximumLength = v8 + 2;
  if ( RtlpOpenImageFileOptionsKeyEx(&v11, 0xBu, 0, &KeyHandle) < 0 )
  {
    if ( RtlpOpenImageFileOptionsKeyEx(&v11, 9u, 0, &KeyHandle) < 0 )
    {
      *a2 = 1;
      return 0LL;
    }
    v6 = 1;
  }
  ImageFileKeyOption = RtlQueryImageFileKeyOption(KeyHandle, ValueName.Buffer, 4, a2, 4u, (ULONG *)&v14);
  if ( ImageFileKeyOption >= 0 )
  {
    if ( v6 || !*a2 )
    {
      goto LABEL_16;
    }
    Data = *a2 - 1;
    ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
  }
  else
  {
    *a2 = 1;
  }
  ImageFileKeyOption = 0;
LABEL_16:
  NtClose(KeyHandle);
  return (unsigned int)ImageFileKeyOption;
}
