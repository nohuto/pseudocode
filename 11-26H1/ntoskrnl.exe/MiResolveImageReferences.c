/*
 * XREFs of MiResolveImageReferences
 * Callers:
 *     MiResolveImageImports
 * Callees:
 *     _strnicmp
 *     ApiSetResolveToHost
 *     ExAllocatePoolMm
 *     ExFreePool
 *     ExFreePoolWithTag
 *     MiAllocateImportList
 *     MiCompressImportList
 *     MiDereferenceImports
 *     MiDuplicateUnicodeString
 *     MiFormFullImageName
 *     MiGetBaseLoaderPortion
 *     MiLogFailedDriverLoad
 *     MiSnapThunk
 *     MiSnapUnresolvedImport
 *     MmGetCurrentProcessorColor
 *     MmLoadSystemImageEx
 *     PsQueryCurrentApiSetSchema
 *     RtlAnsiStringToUnicodeString
 *     RtlAppendUnicodeStringToString
 *     RtlCompareUnicodeStrings
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlImageDirectoryEntryToData
 *     RtlInitAnsiString
 */

__int64 __fastcall MiResolveImageReferences(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const UNICODE_STRING *a4,
        int a5)
{
  char *v5; // r12
  unsigned int *v6; // rax
  unsigned __int16 *v7; // r8
  unsigned int *v8; // r14
  unsigned int v9; // r13d
  unsigned int *v10; // rcx
  unsigned int v11; // edx
  unsigned int *v12; // rax
  _QWORD *ImportList; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rax
  const char *v16; // rsi
  NTSTATUS SystemImage; // ebx
  const char *v18; // rax
  wchar_t *Buffer; // r15
  __int64 CurrentApiSetSchema; // rax
  char v21; // r13
  unsigned __int16 *v22; // r12
  PVOID *v23; // rbx
  char *v24; // r15
  __int64 v25; // rax
  __int64 *v26; // rsi
  char **v27; // rbx
  int v28; // eax
  unsigned __int16 *p_Length; // rdx
  unsigned __int16 Length; // bx
  __int64 v32; // rcx
  unsigned int v33; // ebx
  int CurrentProcessorColor; // eax
  ULONG v35; // esi
  unsigned __int16 *v36; // rcx
  char v37; // [rsp+48h] [rbp-91h]
  unsigned int v38; // [rsp+4Ch] [rbp-8Dh]
  __int64 v39; // [rsp+50h] [rbp-89h] BYREF
  UNICODE_STRING *p_String1; // [rsp+58h] [rbp-81h]
  const char *v41; // [rsp+60h] [rbp-79h]
  ULONG Size[4]; // [rsp+68h] [rbp-71h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-61h] BYREF
  UNICODE_STRING String1; // [rsp+88h] [rbp-51h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-41h] BYREF
  char **v46; // [rsp+A8h] [rbp-31h] BYREF
  _QWORD v47[2]; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-19h] BYREF
  char *v49; // [rsp+C8h] [rbp-11h]
  STRING DestinationString; // [rsp+D8h] [rbp-1h] BYREF

  v47[0] = 3932218LL;
  v47[1] = L"\\SystemRoot\\System32\\drivers\\";
  *(_QWORD *)&String1.Length = 0LL;
  v5 = *(char **)(a1 + 48);
  v46 = 0LL;
  v48 = 0LL;
  LOBYTE(v39) = 0;
  v49 = v5;
  DestinationString = 0LL;
  *(_QWORD *)(a1 + 136) = -2LL;
  UnicodeString = 0LL;
  *(_OWORD *)P = 0LL;
  v6 = (unsigned int *)RtlImageDirectoryEntryToData(v5, 1u, 1u, Size);
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v9 = 0;
  v37 = 0;
  v10 = v6;
  v41 = 0LL;
  v11 = 0;
  v38 = 0;
  String1.Buffer = 0LL;
  if ( !v6[3] )
  {
    goto LABEL_40;
  }
  do
  {
    if ( !*v10 )
    {
      break;
    }
    v12 = v10;
    ++v11;
    v10 += 5;
  }
  while ( v12[8] );
  if ( !v11 )
  {
LABEL_40:
    v14 = 0LL;
    goto LABEL_7;
  }
  ImportList = MiAllocateImportList(v11);
  v7 = 0LL;
  v14 = ImportList;
  if ( !ImportList )
  {
    v14 = 0LL;
    p_Length = 0LL;
    SystemImage = STATUS_INSUFFICIENT_RESOURCES;
    v18 = 0LL;
    goto LABEL_76;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_7:
      v15 = v8[3];
      if ( !(_DWORD)v15 || *v8 == (_DWORD)v7 )
      {
        *(_QWORD *)(a1 + 136) = MiCompressImportList(v14);
        return 0LL;
      }
      v16 = &v5[v15];
      p_String1 = (UNICODE_STRING *)v7;
      RtlInitAnsiString(&DestinationString, &v5[v15]);
      SystemImage = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      v18 = 0LL;
      if ( SystemImage < 0 )
      {
        goto LABEL_51;
      }
      Buffer = UnicodeString.Buffer;
      if ( !UnicodeString.Buffer )
      {
        SystemImage = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_51;
      }
      CurrentApiSetSchema = PsQueryCurrentApiSetSchema();
      SystemImage = ApiSetResolveToHost(
                      CurrentApiSetSchema,
                      &UnicodeString.Length,
                      (__int64)a2,
                      (char *)&v39,
                      (__int64)P);
      if ( SystemImage < 0 )
      {
        goto LABEL_50;
      }
      v21 = v39;
      if ( !(_BYTE)v39 )
      {
        v22 = a3;
        Size[0] = 8;
        goto LABEL_14;
      }
      RtlFreeAnsiString(&UnicodeString);
      v7 = 0LL;
      if ( LOWORD(P[0]) )
      {
        break;
      }
      v9 = v38;
      v8 += 5;
    }
    SystemImage = MiDuplicateUnicodeString(&UnicodeString, (const UNICODE_STRING *)P, 0);
    if ( SystemImage < 0 )
    {
      goto LABEL_74;
    }
    Buffer = UnicodeString.Buffer;
    v22 = (unsigned __int16 *)v47;
    Size[0] = -2147483640;
LABEL_14:
    if ( !a4
      || !strnicmp(v16, "ntoskrnl", 8uLL)
      || !strnicmp(v16, "hal", 3uLL)
      || (Length = UnicodeString.Length,
          !RtlCompareUnicodeStrings(Buffer, (unsigned __int64)UnicodeString.Length >> 1, L"ksrext.sys", 0xAuLL, 1u)) )
    {
      String1 = UnicodeString;
    }
    else
    {
      v33 = (unsigned __int16)(a4->Length + Length);
      String1.MaximumLength = v33;
      CurrentProcessorColor = MmGetCurrentProcessorColor(v32);
      String1.Buffer = (wchar_t *)ExAllocatePoolMm(256LL, v33, 1413770573LL, CurrentProcessorColor | 0x80000000);
      if ( !String1.Buffer )
      {
        v9 = v38;
        SystemImage = STATUS_INSUFFICIENT_RESOURCES;
        v18 = 0LL;
        goto LABEL_51;
      }
      String1.Length = 0;
      RtlAppendUnicodeStringToString(&String1, a4);
      RtlAppendUnicodeStringToString(&String1, &UnicodeString);
      v37 = 1;
    }
    v23 = (PVOID *)PsLoadedModuleList;
    p_String1 = &String1;
    while ( 1 )
    {
      if ( v23 == &PsLoadedModuleList )
      {
        goto LABEL_59;
      }
      if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(v23 + 11), 1u) )
      {
        break;
      }
      v23 = (PVOID *)*v23;
    }
    v24 = (char *)v23[6];
    if ( !v24 )
    {
      break;
    }
    if ( (*(_DWORD *)(MiGetBaseLoaderPortion((__int64)v23) + 184) & 0x80u) != 0 )
    {
      SystemImage = STATUS_IMAGE_LOADED_AS_PATCH_IMAGE;
LABEL_71:
      v9 = v38;
      v18 = (const char *)v7;
      goto LABEL_51;
    }
    if ( ((_DWORD)v23[13] & 0x1000) == 0 )
    {
      if ( v23[17] == (PVOID)1 )
      {
        goto LABEL_44;
      }
      ++*((_WORD *)v23 + 54);
    }
LABEL_25:
    if ( v23[17] != (PVOID)1 && ((_DWORD)v23[13] & 0x1000) == 0 )
    {
      v14[v38 + 1] = v23;
      v9 = ++v38;
      goto LABEL_28;
    }
LABEL_44:
    v9 = v38;
LABEL_28:
    v25 = *v8;
    v5 = v49;
    if ( (_DWORD)v25 )
    {
      v26 = (__int64 *)&v49[v25];
      v27 = (char **)&v49[v8[4]];
      while ( (unsigned __int16 *)*v26 != v7 )
      {
        v28 = MiSnapThunk(v24, (__int64)v5, v26, v27, v7);
        v7 = 0LL;
        if ( v28 < 0 )
        {
          if ( v28 == -1073741670 )
          {
            v28 = -1073741213;
          }
          SystemImage = v28;
          v18 = (const char *)MiSnapUnresolvedImport((__int64)v5, v26, v24);
          goto LABEL_51;
        }
        ++v26;
        ++v27;
      }
    }
    if ( UnicodeString.Buffer )
    {
      ExFreePool(UnicodeString.Buffer);
      v7 = 0LL;
      UnicodeString = 0LL;
    }
    if ( v37 != (_BYTE)v7 )
    {
      ExFreePoolWithTag(String1.Buffer, 0);
      v7 = 0LL;
      v37 = 0;
    }
    v8 += 5;
  }
LABEL_59:
  if ( a5 )
  {
    SystemImage = STATUS_INVALID_IMPORT_OF_NON_DLL;
    goto LABEL_74;
  }
  if ( !(unsigned int)MiFormFullImageName(v22, (const STRING *)&UnicodeString, (STRING *)P) )
  {
    goto LABEL_72;
  }
  v35 = Size[0];
  SystemImage = MmLoadSystemImageEx((unsigned int)P, (_DWORD)a4, 0, 0, Size[0], (__int64)&v46, (__int64)&v48);
  if ( SystemImage != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_68;
  }
  ExFreePoolWithTag(P[1], 0);
  if ( v22 != (unsigned __int16 *)v47 )
  {
    v36 = (unsigned __int16 *)v47;
    goto LABEL_66;
  }
  if ( v21 )
  {
    v36 = a3;
LABEL_66:
    if ( !(unsigned int)MiFormFullImageName(v36, (const STRING *)&UnicodeString, (STRING *)P) )
    {
LABEL_72:
      SystemImage = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_74;
    }
    SystemImage = MmLoadSystemImageEx((unsigned int)P, (_DWORD)a4, 0, 0, v35, (__int64)&v46, (__int64)&v48);
LABEL_68:
    ExFreePoolWithTag(P[1], 0);
    v7 = 0LL;
    if ( SystemImage < 0 )
    {
      goto LABEL_71;
    }
    v23 = (PVOID *)v46;
    v24 = v46[6];
    goto LABEL_25;
  }
  SystemImage = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_74:
  v9 = v38;
LABEL_50:
  v18 = v41;
LABEL_51:
  p_Length = &p_String1->Length;
LABEL_76:
  MiLogFailedDriverLoad(a2, p_Length, v18, SystemImage);
  if ( v37 )
  {
    ExFreePoolWithTag(String1.Buffer, 0);
  }
  RtlFreeAnsiString(&UnicodeString);
  if ( v14 )
  {
    if ( v9 != *v14 )
    {
      *v14 = v9;
    }
    MiDereferenceImports((unsigned __int64)v14);
    ExFreePoolWithTag(v14, 0);
  }
  return (unsigned int)SystemImage;
}
