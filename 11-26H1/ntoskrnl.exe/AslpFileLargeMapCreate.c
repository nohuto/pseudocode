/*
 * XREFs of AslpFileLargeMapCreate
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     AslpFileLargeMapDelete
 *     MmSecureVirtualMemory
 *     ZwCreateSection
 *     ZwMapViewOfSection
 */

__int64 __fastcall AslpFileLargeMapCreate(HANDLE **a1, _QWORD *a2)
{
  HANDLE *v4; // rdi
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  const char *v7; // r9
  __int64 v8; // r8
  HANDLE v9; // rax
  unsigned __int64 v10; // rsi
  HANDLE v11; // rax
  ULONG SectionPageProtection[2]; // [rsp+20h] [rbp-49h]
  HANDLE FileHandle; // [rsp+30h] [rbp-39h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-19h] BYREF
  HANDLE *v16; // [rsp+E0h] [rbp+77h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v16 = (HANDLE *)AslAlloc((__int64)a1, 0x50uLL);
  v4 = v16;
  if ( !v16 )
  {
    v5 = -1073741801;
    goto LABEL_20;
  }
  FileHandle = (HANDLE)*a2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwCreateSection(v16 + 1, 0xF0005u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = "ZwCreateSection failed [%x]";
    v8 = 346LL;
LABEL_5:
    SectionPageProtection[0] = v6;
    AslLogCallPrintf(1LL, (__int64)"AslpFileLargeMapCreate", v8, (__int64)v7, *(_QWORD *)SectionPageProtection);
    goto LABEL_20;
  }
  v4[8] = (HANDLE)(a2[2] - 4096LL - (unsigned __int16)(*((_WORD *)a2 + 8) - 4096));
  v6 = ZwMapViewOfSection(
         v4[1],
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         v4 + 6,
         0LL,
         0LL,
         (PLARGE_INTEGER)v4 + 8,
         (PSIZE_T)v4 + 7,
         ViewUnmap,
         0x500000u,
         2u);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = "ZwMapViewOfSection failed to map the end of the file [%x]";
    v8 = 374LL;
    goto LABEL_5;
  }
  v9 = MmSecureVirtualMemory(v4[6], (SIZE_T)v4[7], 2u);
  v4[9] = v9;
  if ( !v9 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeMapCreate",
      381LL,
      (__int64)"MmSecureVirtualMemory failed to secure the end view");
LABEL_10:
    v5 = -1073741823;
    goto LABEL_20;
  }
  v10 = a2[2];
  if ( v10 > 0x20000000 )
  {
    v10 = 0x20000000LL;
  }
  do
  {
    v4[3] = (HANDLE)v10;
    v4[4] = 0LL;
    v6 = ZwMapViewOfSection(
           v4[1],
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v4 + 2,
           0LL,
           0LL,
           (PLARGE_INTEGER)v4 + 4,
           (PSIZE_T)v4 + 3,
           ViewUnmap,
           0x500000u,
           2u);
    v5 = v6;
    if ( v6 != STATUS_NO_MEMORY )
    {
      break;
    }
    v10 >>= 1;
  }
  while ( v10 >= 0x100000 );
  if ( v6 < 0 )
  {
    v7 = "ZwMapViewOfSection failed to map the start of the file [%x]";
    v8 = 416LL;
    goto LABEL_5;
  }
  v11 = MmSecureVirtualMemory(v4[2], (SIZE_T)v4[3], 2u);
  v4[5] = v11;
  if ( !v11 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileLargeMapCreate",
      423LL,
      (__int64)"MmSecureVirtualMemory failed to secure the start view");
    goto LABEL_10;
  }
  *v4 = a2;
  *a1 = v4;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0;
LABEL_20:
  if ( v4 )
  {
    AslpFileLargeMapDelete(&v16);
  }
  return v5;
}
