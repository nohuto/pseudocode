/*
 * XREFs of BaseDllFormatMessage @ 0x18000F664
 * Callers:
 *     FormatMessageW @ 0x18000F620 (FormatMessageW.c)
 *     FormatMessageA @ 0x18006B3C0 (FormatMessageA.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     LocalReAlloc @ 0x180058380 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        __int64 a2,
        WCHAR *a3,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  WCHAR *v8; // r14
  ULONG v9; // edi
  WCHAR *Text; // r15
  unsigned int v11; // eax
  bool v12; // bl
  ULONG v13; // eax
  HMODULE i; // r13
  WCHAR *v15; // r12
  HMODULE Library; // rax
  NTSTATUS Message; // eax
  NTSTATUS v18; // ebx
  __int64 v19; // rax
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // ecx
  ULONG Length; // edi
  WCHAR *Buffer; // rax
  BOOLEAN v25; // r8
  ULONG v26; // ecx
  unsigned __int64 v27; // r15
  WCHAR *v29; // r8
  WCHAR *v30; // rax
  int v31; // eax
  unsigned __int64 v32; // rax
  bool v33; // [rsp+60h] [rbp-61h]
  ULONG ReturnLength; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int v35; // [rsp+68h] [rbp-59h]
  ULONG MaximumWidth; // [rsp+6Ch] [rbp-55h]
  unsigned __int64 v37; // [rsp+70h] [rbp-51h]
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-49h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+88h] [rbp-39h] BYREF
  _STRING DestinationString; // [rsp+90h] [rbp-31h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+A0h] [rbp-21h] BYREF
  int v43; // [rsp+110h] [rbp+4Fh] BYREF
  ULONG v44; // [rsp+120h] [rbp+5Fh]

  v44 = a4;
  v43 = a2;
  v8 = a6;
  v37 = 0LL;
  v9 = a4;
  Text = a3;
  if ( !a6 )
  {
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
  if ( (a2 & 0x100) != 0 )
    *(_QWORD *)a6 = 0LL;
  ParseContext.fFlags = 0;
  v11 = (unsigned int)a2 >> 13;
  LOBYTE(v11) = (a2 & 0x2000) != 0;
  v12 = (a2 & 0x200) != 0;
  v35 = v11;
  v13 = (unsigned __int8)a2;
  i = 0LL;
  v33 = v12;
  LOBYTE(a6) = 0;
  v15 = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v13 = -1;
  UnicodeString.Buffer = 0LL;
  MaximumWidth = v13;
  if ( (a2 & 0x400) != 0 )
  {
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( Text[v19] );
      if ( !v12 )
        LODWORD(v19) = 4 * v19;
      v20 = a7 + 1;
      v21 = v19 + 1;
      v22 = a7 + 1;
      if ( v21 > a7 + 1 )
        v22 = v21;
      Length = 2 * v22;
      v37 = (2 * v22 + 0x1FFFF) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, 2 * v22);
      v15 = Buffer;
      if ( !Buffer )
      {
LABEL_84:
        v18 = -1073741801;
LABEL_64:
        v9 = v44;
        goto LABEL_65;
      }
    }
    else
    {
      v20 = a7;
      Buffer = v8;
      Length = 2 * a7;
    }
    v25 = v12;
    while ( 1 )
    {
      v18 = RtlFormatMessageEx(
              Text,
              MaximumWidth,
              v25,
              a1,
              v35,
              Arguments,
              Buffer,
              Length,
              &ReturnLength,
              &ParseContext);
      if ( v18 >= 0 )
      {
        v26 = ReturnLength;
        v27 = ((unsigned __int64)ReturnLength - 2) >> 1;
        if ( (v43 & 0x100) == 0 )
          goto LABEL_29;
        if ( ReturnLength < 2 * (unsigned __int64)v20 )
        {
          v26 = 2 * v20;
          ReturnLength = 2 * v20;
        }
        if ( Length - v26 >= 0x400 || Length >> 1 > v26 )
        {
          v30 = (WCHAR *)LocalReAlloc(v15, v26, 2u);
          v9 = v44;
          if ( v30 )
            v15 = v30;
        }
        else
        {
LABEL_29:
          v9 = v44;
        }
        goto LABEL_30;
      }
      if ( v18 != -2147483643 )
        goto LABEL_64;
      if ( (v43 & 0x100) == 0 )
        break;
      v31 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_84;
      Length = v31 - 2;
      v32 = (unsigned int)(v31 - 2);
      if ( v32 > v37 )
      {
        if ( (_BYTE)a6 )
          goto LABEL_64;
        if ( v32 > v37 )
        {
          LOBYTE(a6) = 1;
          Length = v37;
        }
      }
      Buffer = (WCHAR *)LocalReAlloc(v15, Length, 2u);
      if ( !Buffer )
        goto LABEL_84;
      v25 = v33;
      v15 = Buffer;
    }
    if ( v20 )
      v8[v20 - 1] = 0;
    v18 = -1073741789;
    goto LABEL_64;
  }
  if ( (a2 & 0x800) != 0 )
  {
    LOBYTE(a2) = 1;
    Library = (HMODULE)BasepMapModuleHandle(a3, a2);
LABEL_9:
    for ( i = Library; ; i = (HMODULE)BaseDllHandle )
    {
      Message = RtlFindMessage(i, 0xBu, Language, v9, &MessageResourceEntry);
      v18 = Message;
      if ( Message >= 0 )
        break;
      if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
        goto LABEL_65;
      if ( (v43 & 0x1800) != 0x1800 )
      {
        if ( (v43 & 0x1000) != 0 && i == (HMODULE)BaseDllHandle )
        {
          Library = (HMODULE)BasepNetMsg;
          if ( !BasepNetMsg )
          {
            Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
            BasepNetMsg = (__int64)Library;
LABEL_76:
            if ( !Library )
              goto LABEL_65;
          }
        }
        else
        {
          if ( (v43 & 0x1000) == 0 || !BasepNetMsg || (v9 & 0x1FFF0000) != 0xD0000 || i != (HMODULE)BasepNetMsg )
            goto LABEL_65;
          Library = (HMODULE)BasepMfErrorMsg;
          if ( !BasepMfErrorMsg )
          {
            Library = LoadLibraryExW(L"mferror.dll", 0LL, 2u);
            BasepMfErrorMsg = (__int64)Library;
            goto LABEL_76;
          }
        }
        goto LABEL_9;
      }
      v43 &= ~0x800u;
LABEL_47:
      if ( (v9 & 0xFFFF0000) == 0x80070000 )
      {
        v9 = (unsigned __int16)v9;
        v44 = (unsigned __int16)v9;
      }
    }
    if ( (MessageResourceEntry->Flags & 1) != 0 )
    {
      Text = (WCHAR *)MessageResourceEntry->Text;
LABEL_13:
      v12 = v33;
      LOWORD(a2) = v43;
      goto LABEL_14;
    }
    RtlInitAnsiString(&DestinationString, (PCSZ)MessageResourceEntry->Text);
    v18 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v18 >= 0 )
    {
      Text = UnicodeString.Buffer;
      goto LABEL_13;
    }
  }
  else
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_47;
    v18 = -1073741811;
  }
LABEL_65:
  LODWORD(v27) = 0;
LABEL_30:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v15 )
  {
    if ( (_DWORD)v27 )
      *(_QWORD *)v8 = v15;
    else
      LocalFree(v15);
  }
  if ( !(_DWORD)v27 || (v43 & 0x1800) == 0 || !v8 || !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    goto LABEL_35;
  if ( (v43 & 0x100) == 0 )
  {
    v29 = v8;
    goto LABEL_43;
  }
  if ( *v8 )
  {
    v29 = *(WCHAR **)v8;
LABEL_43:
    BasepNotifyLoadStringResource(i, v9, v29, &v43);
  }
LABEL_35:
  if ( v18 < 0 )
    BaseSetLastNTError((unsigned int)v18);
  return (unsigned int)v27;
}
