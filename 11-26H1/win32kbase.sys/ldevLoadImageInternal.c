/*
 * XREFs of ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 * Callers:
 *     ldevLoadImage
 * Callees:
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     __security_check_cookie
 *     _strnicmp
 *     FreeSystemRelativePath
 *     GreDeleteFastMutex
 *     ldevTryReferenceLoadedDisplayDriver
 *     MakeSystemDriversRelativePath
 *     MakeSystemRelativePath
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 *     wcsrchr
 */

struct _LDEV *__fastcall ldevLoadImageInternal(PCWSTR Source, signed int a2, int *a3, int a4, int a5)
{
  struct _LDEV *v5; // rbx
  int v7; // esi
  __int64 v10; // r12
  BOOL v11; // r15d
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // r13
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  SYSTEM_INFORMATION_CLASS v18; // ecx
  NTSTATUS v19; // eax
  NTSTATUS v20; // esi
  wchar_t *v21; // rax
  const WCHAR *v22; // rax
  __int64 v23; // r8
  int v24; // ebx
  char *v25; // rax
  char *v26; // r14
  unsigned int i; // r12d
  _DWORD *j; // rbx
  unsigned int v29; // eax
  char *v30; // rbx
  __int64 AddressOfEntryPoint; // rax
  int v32; // eax
  __int64 v33; // rax
  struct _LDEV *result; // rax
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+24h] [rbp-DCh]
  ULONG ReturnLength; // [rsp+28h] [rbp-D8h] BYREF
  int v39; // [rsp+2Ch] [rbp-D4h]
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Size[2]; // [rsp+40h] [rbp-C0h] BYREF
  STRING AnsiString; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD SystemInformation[76]; // [rsp+70h] [rbp-90h] BYREF

  v5 = 0LL;
  ReturnLength = a2;
  v7 = 0;
  String2 = 0LL;
  *(_QWORD *)Size = a3;
  v39 = a5;
  v10 = a4;
  WdLogSingleEntry3(4LL, (__int64)Source, a2, a4);
  WdLogGlobalForLineNumber = 999;
  *a3 = 0;
  v11 = a2 == 0;
  v37 = v11;
  if ( !(unsigned int)MakeSystemRelativePath(Source, &String2, a2 == 0) )
  {
    goto LABEL_57;
  }
  v13 = 1;
  while ( 1 )
  {
    v14 = *(_QWORD *)(W32GetSessionState(v12) + 88);
    v5 = (struct _LDEV *)ldevTryReferenceLoadedDisplayDriver(&String2, ReturnLength, v39);
    if ( v5 )
    {
      **(_DWORD **)Size = 1;
      goto LABEL_56;
    }
    if ( v10 )
    {
      break;
    }
    if ( !v13 )
    {
      if ( v7 )
      {
        FreeSystemRelativePath((__int64)&String2);
        if ( !(unsigned int)MakeSystemRelativePath(Source, &String2, v11) )
        {
          goto LABEL_56;
        }
      }
      break;
    }
    v13 = 0;
    FreeSystemRelativePath((__int64)&String2);
    if ( !(unsigned int)MakeSystemDriversRelativePath(Source, &String2, v11) )
    {
      break;
    }
    v7 = 1;
  }
  v15 = PALLOCMEM(0x30uLL, 0x76646C47u);
  v16 = PALLOCMEM(0x390uLL, 0x76646C47u);
  v35 = 1;
  v17 = v16;
  if ( v15 )
  {
    if ( !v16 )
    {
LABEL_51:
      GreDeleteFastMutex((char *)v15);
      goto LABEL_52;
    }
    *(_QWORD *)(v16 + 904) = v16 + 72;
    *(_DWORD *)(v16 + 68) = 0;
    do
    {
      v18 = SystemLoadGdiDriverInformation;
      *(UNICODE_STRING *)v15 = String2;
      *(_DWORD *)(v14 + 1144) = 0;
      if ( !v10 )
      {
        v18 = SystemLoadGdiDriverInSystemSpace;
      }
      v19 = ZwSetSystemInformation(v18, (PVOID)v15, 0x30uLL);
      v20 = v19;
      if ( v19 >= 0 )
      {
        goto LABEL_46;
      }
      if ( v19 != STATUS_IMAGE_ALREADY_LOADED )
      {
        *(_DWORD *)(v14 + 1144) = 3;
      }
      if ( v10 )
      {
        goto LABEL_49;
      }
      if ( v19 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        break;
      }
      if ( !v35 )
      {
        goto LABEL_51;
      }
      v35 = 0;
      FreeSystemRelativePath((__int64)&String2);
    }
    while ( (unsigned int)MakeSystemDriversRelativePath(Source, &String2, v37) );
    if ( v20 != STATUS_IMAGE_ALREADY_LOADED )
    {
      goto LABEL_49;
    }
    memset(SystemInformation, 0, sizeof(SystemInformation));
    ReturnLength = 0;
    v36 = 0;
    AnsiString = 0LL;
    DestinationString = 0LL;
    v21 = wcsrchr(Source, 0x5Cu);
    v22 = v21 ? v21 + 1 : Source;
    RtlInitUnicodeString(&DestinationString, v22);
    v20 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v20 < 0 )
    {
LABEL_49:
      if ( v20 == STATUS_PROCEDURE_NOT_FOUND )
      {
        DrvLogDisplayDriverEvent(3LL);
      }
      goto LABEL_51;
    }
    v20 = ZwQuerySystemInformation(SystemModuleInformation, SystemInformation, 0x130u, &ReturnLength);
    if ( (int)(v20 + 0x80000000) < 0 || v20 == STATUS_INFO_LENGTH_MISMATCH )
    {
      v24 = 296 * SystemInformation[0];
      v25 = (char *)PALLOCNOZ((unsigned int)(296 * SystemInformation[0] + 8), 1886221383LL, v23);
      v26 = v25;
      if ( v25 )
      {
        v20 = ZwQuerySystemInformation(SystemModuleInformation, v25, v24 + 8, &ReturnLength);
        if ( v20 >= 0 )
        {
          for ( i = 0; i < *(_DWORD *)v26; ++i )
          {
            if ( !strnicmp(
                    &v26[296 * i + 48 + *(unsigned __int16 *)&v26[296 * i + 46]],
                    AnsiString.Buffer,
                    AnsiString.Length) )
            {
              v36 = 0;
              Size[0] = 0;
              for ( j = RtlImageDirectoryEntryToData(gpvWin32kImageBase, 1u, 1u, Size); j; j += 5 )
              {
                v29 = j[3];
                if ( !v29 || !*j )
                {
                  break;
                }
                if ( !strnicmp((const char *)gpvWin32kImageBase + v29, AnsiString.Buffer, AnsiString.Length) )
                {
                  v36 = 1;
                  v30 = *(char **)&v26[296 * i + 24];
                  AddressOfEntryPoint = RtlImageNtHeader(v30)->OptionalHeader.AddressOfEntryPoint;
                  *(_QWORD *)(v15 + 16) = v30;
                  *(_QWORD *)(v15 + 32) = &v30[AddressOfEntryPoint];
                  *(_QWORD *)(v15 + 24) = 0LL;
                  goto LABEL_42;
                }
              }
              goto LABEL_42;
            }
          }
        }
      }
      else
      {
LABEL_42:
        if ( !v26 )
        {
          goto LABEL_44;
        }
      }
      GreDeleteFastMutex(v26);
    }
LABEL_44:
    RtlFreeAnsiString(&AnsiString);
    if ( v36 )
    {
      *(_DWORD *)(v17 + 40) |= 2u;
LABEL_46:
      v32 = v39;
      *(_QWORD *)(v17 + 16) = v15;
      *(_DWORD *)(v17 + 36) = 1;
      *(_DWORD *)(v17 + 32) = 5;
      *(_DWORD *)(v17 + 64) = -1;
      *(_DWORD *)(v17 + 40) = (4 * v32) ^ (*(_DWORD *)(v17 + 40) ^ (4 * v32)) & 0xFFFFFFFB;
      v33 = *(_QWORD *)(v14 + 1816);
      if ( v33 )
      {
        *(_QWORD *)(v33 + 8) = v17;
      }
      *(_QWORD *)v17 = *(_QWORD *)(v14 + 1816);
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v14 + 1816) = v17;
      WdLogSingleEntry1(5LL, v17);
      result = (struct _LDEV *)v17;
      WdLogGlobalForLineNumber = 1167;
      return result;
    }
    goto LABEL_49;
  }
LABEL_52:
  if ( v17 )
  {
    GreDeleteFastMutex((char *)v17);
  }
  v5 = 0LL;
LABEL_56:
  FreeSystemRelativePath((__int64)&String2);
LABEL_57:
  WdLogSingleEntry1(5LL, (__int64)v5);
  result = v5;
  WdLogGlobalForLineNumber = 1369;
  return result;
}
