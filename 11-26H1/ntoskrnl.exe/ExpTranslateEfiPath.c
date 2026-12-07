/*
 * XREFs of ExpTranslateEfiPath
 * Callers:
 *     NtTranslateFilePath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateOutputARC
 *     ExpCreateOutputNT
 *     ExpCreateOutputSIGNATURE
 *     ExpFindDiskSignature
 *     ExpGetDriveGeometry
 *     ExpParseEfiPath
 *     ExpTranslateSymbolicLink
 *     RtlInitUnicodeString
 *     RtlStringFromGUIDEx
 *     swprintf_s
 *     wcscpy_s
 *     wcsncat_s
 */

__int64 __fastcall ExpTranslateEfiPath(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  char v4; // r12
  __int64 result; // rax
  NTSTATUS v7; // esi
  char v8; // dl
  unsigned int v9; // r14d
  char *v10; // rdi
  unsigned int v11; // r15d
  int DiskSignature; // ebx
  SIZE_T v13; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v15; // rbx
  rsize_t v16; // rsi
  wchar_t *Src; // rsi
  int OutputNT; // eax
  PVOID v19; // rcx
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  int DriveGeometry; // eax
  unsigned int v23; // ecx
  wchar_t *v24; // rbx
  NTSTATUS v25; // esi
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-79h]
  char v28[8]; // [rsp+40h] [rbp-59h] BYREF
  PVOID v29; // [rsp+48h] [rbp-51h] BYREF
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-41h] BYREF
  __int64 v32; // [rsp+60h] [rbp-39h] BYREF
  __int64 v33; // [rsp+68h] [rbp-31h] BYREF
  int v34[2]; // [rsp+70h] [rbp-29h]
  int v35[2]; // [rsp+78h] [rbp-21h]
  UNICODE_STRING GuidString; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-9h] BYREF
  __int128 v38; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v39; // [rsp+B0h] [rbp+17h]

  v4 = 0;
  *(_QWORD *)v34 = a4;
  *(_QWORD *)v35 = a3;
  P = 0LL;
  v29 = 0LL;
  v28[0] = 0;
  v33 = 0LL;
  v32 = 0LL;
  v39 = 0LL;
  GuidString = 0LL;
  DestinationString = 0LL;
  v38 = 0LL;
  result = ExpParseEfiPath((char *)(a1 + 12), &P, &v29, v28);
  if ( (int)result >= 0 )
  {
    v7 = STATUS_OBJECT_NAME_NOT_FOUND;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v8 = v28[0];
    v9 = 1;
    v10 = (char *)P;
    v11 = 0;
    v31 = 0;
    if ( v28[0] == 1 && a2 != 2 )
    {
      DiskSignature = RtlStringFromGUIDEx((PGUID)((char *)P + 24), &GuidString, 1u);
      if ( DiskSignature < 0 )
      {
        goto LABEL_19;
      }
      v13 = (unsigned int)GuidString.Length + 22;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'rvnE');
      v15 = Pool2;
      if ( !Pool2 )
      {
        ExFreePoolWithTag(GuidString.Buffer, 0);
        goto LABEL_15;
      }
      v16 = v13 >> 1;
      wcscpy_s(Pool2, v16, L"\\??\\Volume");
      wcsncat_s(v15, v16, GuidString.Buffer, GuidString.Length);
      ExFreePoolWithTag(GuidString.Buffer, 0);
      v7 = ExpTranslateSymbolicLink(v15, &DestinationString);
      ExFreePoolWithTag(v15, 0);
      v8 = v28[0];
    }
    if ( v7 >= 0 )
    {
      goto LABEL_8;
    }
    LODWORD(P) = *((_DWORD *)v10 + 1);
    DiskSignature = ExpFindDiskSignature((_QWORD *)v10 + 3, &P, &v31, &v33, &v32, v8);
    if ( DiskSignature < 0 )
    {
LABEL_19:
      v19 = v29;
      if ( !v29 )
      {
        goto LABEL_12;
      }
      goto LABEL_20;
    }
    if ( *((_DWORD *)v10 + 1) == (_DWORD)P )
    {
      v20 = v33;
      v11 = v31;
      v21 = v32;
      if ( *((_QWORD *)v10 + 1) == v33 && *((_QWORD *)v10 + 2) == v32 )
      {
LABEL_38:
        v24 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5EuLL, 'rvnE');
        if ( v24 )
        {
          LODWORD(v27) = (_DWORD)P;
          swprintf_s(v24, 0x2FuLL, L"\\Device\\Harddisk%lu\\Partition%lu", v11, v27);
          v25 = ExpTranslateSymbolicLink(v24, &DestinationString);
          ExFreePoolWithTag(v24, 0);
          if ( v25 < 0 )
          {
            if ( v29 )
            {
              ExFreePoolWithTag(v29, 0);
            }
            DiskSignature = v25;
            goto LABEL_12;
          }
LABEL_8:
          Src = (wchar_t *)v29;
          if ( a2 == 3 )
          {
            OutputNT = ExpCreateOutputNT(
                         *(__int64 *)v35,
                         *(unsigned int **)v34,
                         (const wchar_t **)&DestinationString,
                         (const wchar_t *)v29);
          }
          else if ( a2 == 2 )
          {
            if ( v4 == 1 )
            {
              DiskSignature = ExpGetDriveGeometry(v11, &v38);
              if ( DiskSignature < 0 )
              {
                goto LABEL_11;
              }
              v9 = HIDWORD(v39);
            }
            LODWORD(P) = *((_DWORD *)v10 + 1);
            v26 = *((_QWORD *)v10 + 2) * v9;
            v33 = *((_QWORD *)v10 + 1) * v9;
            v32 = v26;
            OutputNT = ExpCreateOutputSIGNATURE(
                         *(__int64 *)v35,
                         *(unsigned int **)v34,
                         (GUID *)(v10 + 24),
                         (unsigned int *)&P,
                         &v33,
                         &v32,
                         Src,
                         v28[0]);
          }
          else
          {
            OutputNT = ExpCreateOutputARC(*(__int64 *)v35, *(_DWORD **)v34, &DestinationString, (const wchar_t *)v29);
          }
          DiskSignature = OutputNT;
LABEL_11:
          ExFreePoolWithTag(DestinationString.Buffer, 0);
          if ( !Src )
          {
LABEL_12:
            ExFreePoolWithTag(v10, 0);
            return (unsigned int)DiskSignature;
          }
          v19 = Src;
LABEL_20:
          ExFreePoolWithTag(v19, 0);
          goto LABEL_12;
        }
LABEL_15:
        if ( v29 )
        {
          ExFreePoolWithTag(v29, 0);
        }
        DiskSignature = -1073741670;
        goto LABEL_12;
      }
      DriveGeometry = ExpGetDriveGeometry(v31, &v38);
      v23 = HIDWORD(v39);
      if ( DriveGeometry < 0 )
      {
        v23 = 1;
      }
      HIDWORD(v39) = v23;
      if ( *((_QWORD *)v10 + 1) == v20 / v23 && *((_QWORD *)v10 + 2) == v21 / v23 )
      {
        v4 = 1;
        goto LABEL_38;
      }
    }
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    DiskSignature = -1073741811;
    goto LABEL_12;
  }
  return result;
}
