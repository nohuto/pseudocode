/*
 * XREFs of ?NtCreateFileWrapper@@YAPEAXPEBGW4REQUEST_OPLOCK_OPTION@@@Z @ 0x18050FBF0
 * Callers:
 *     ?RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z @ 0x18050FE50 (-RequestOplock@COplockProvider@@UEAAJPEBGW4REQUEST_OPLOCK_OPTION@@PEAUIOplockCallback@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HANDLE __fastcall NtCreateFileWrapper(__int64 a1, int a2)
{
  __int64 v4; // rdi
  DWORD v5; // ebx
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  char *v8; // r14
  int v9; // eax
  NTSTATUS v10; // eax
  ULONG v11; // eax
  __int64 v12; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+77h] BYREF

  v4 = -1LL;
  v5 = 0;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  v6 = v4 + 5;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = (char *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    v5 = 14;
LABEL_7:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_24;
  }
  if ( *(_WORD *)a1 == 92 && *(_WORD *)(a1 + 2) == 92 && *(_WORD *)(a1 + 4) == 63 && *(_WORD *)(a1 + 6) == 92 )
  {
    if ( (unsigned int)StringCchCopyW(v8, v6, (char *)a1) )
    {
      v5 = 122;
      goto LABEL_7;
    }
    *((_WORD *)v8 + 1) = 63;
    FileHandle = (HANDLE)-1LL;
    goto LABEL_19;
  }
  if ( (unsigned int)StringCchCopyW(v8, v6, (char *)L"\\??\\")
    || (unsigned int)StringCchCatW((unsigned __int16 *)v8, v6, (char *)a1) )
  {
    v5 = 122;
  }
  FileHandle = (HANDLE)-1LL;
  if ( !v5 )
  {
LABEL_19:
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v8);
    ObjectAttributes.ObjectName = &DestinationString;
    v9 = 0;
    ObjectAttributes.Length = 48;
    IoStatusBlock.Pointer = 0LL;
    IoStatusBlock.Information = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a2 == 1 )
      v9 = 0x200000;
    v10 = NtCreateFile(
            &FileHandle,
            0x80000000,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0x80u,
            1u,
            1u,
            v9 | 0x10000,
            0LL,
            0);
    v11 = RtlNtStatusToDosError(v10);
    v12 = (__int64)FileHandle;
    v5 = v11;
    if ( v11 )
      v12 = -1LL;
    FileHandle = (HANDLE)v12;
  }
LABEL_24:
  CZeroInitNew::operator delete(v8);
  SetLastError(v5);
  return FileHandle;
}
