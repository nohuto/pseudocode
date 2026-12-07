/*
 * XREFs of ExpSystemErrorHandler2
 * Callers:
 *     ExpSystemErrorHandler
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmLockPagableSectionByHandle
 *     PoShutdownBugCheck
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsQuerySystemDllInfo
 *     PsTerminateServerSilo
 *     RtlAnsiStringToUnicodeString
 *     RtlFindMessage
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfA
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToOemString
 *     RtlxUnicodeStringToOemSize
 *     strcat_s
 *     strcpy_s
 */

void __fastcall ExpSystemErrorHandler2(ULONG_PTR BugCheckParameter1, __int64 a2, int a3, char *a4, char a5)
{
  ULONG v7; // r12d
  unsigned int v8; // edx
  const void *v9; // r9
  __int16 v10; // r15
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 i; // rsi
  char *Buffer; // rax
  char *v15; // rbx
  char *v16; // r14
  char *v17; // rdi
  _UNKNOWN **SystemDllInfo; // rax
  void *v19; // r10
  unsigned __int16 v20; // r15
  char *Pool2; // rax
  __int64 v22; // r15
  __int64 v23; // rax
  char *v24; // rax
  char *v25; // rbx
  int j; // esi
  __int64 *v27; // rax
  char *v28; // rdi
  _EJOB *CurrentServerSilo; // rax
  NTSTATUS v30; // [rsp+50h] [rbp-208h]
  PMESSAGE_RESOURCE_ENTRY MessageEntry; // [rsp+78h] [rbp-1E0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-1D8h] BYREF
  STRING SourceString; // [rsp+90h] [rbp-1C8h] BYREF
  STRING v34; // [rsp+A0h] [rbp-1B8h] BYREF
  char *Src; // [rsp+B0h] [rbp-1A8h]
  STRING DestinationString; // [rsp+B8h] [rbp-1A0h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+C8h] [rbp-190h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-180h]
  __int64 v39; // [rsp+E8h] [rbp-170h]
  char pszFormat[32]; // [rsp+F0h] [rbp-168h] BYREF
  char pszDest[256]; // [rsp+110h] [rbp-148h] BYREF

  v7 = BugCheckParameter1;
  Src = a4;
  *(_QWORD *)&DestinationString.Length = 0LL;
  MessageEntry = 0LL;
  SourceString = 0LL;
  UnicodeString = 0LL;
  v34 = 0LL;
  v10 = *((_WORD *)PsGetCurrentServerSiloGlobals() + 522);
  v11 = 5;
  if ( v8 <= 5 )
  {
    v11 = v8;
  }
  v12 = v11;
  pszFormat[0] = 0;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memmove(BugCheckParameter2, v9, 8LL * v11);
  DestinationString.Buffer = 0LL;
  for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
  {
    if ( _bittest(&a3, i) )
    {
      strcat_s(pszFormat, 0x20uLL, " %s");
      v30 = RtlUnicodeStringToAnsiString(&DestinationString, *(PCUNICODE_STRING *)&a4[8 * i], 1u);
      Buffer = (char *)L"???";
      if ( v30 >= 0 )
      {
        Buffer = DestinationString.Buffer;
      }
      BugCheckParameter2[(unsigned int)i] = (ULONG_PTR)Buffer;
    }
    else
    {
      strcat_s(pszFormat, 0x20uLL, " %x");
    }
  }
  strcat_s(pszFormat, 0x20uLL, "\n");
  v15 = pszFormat;
  v16 = "Unknown Hard Error";
  v17 = "Unknown Hard Error";
  SystemDllInfo = PsQuerySystemDllInfo(0);
  if ( SystemDllInfo )
  {
    v19 = SystemDllInfo[3];
    if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
    {
      v19 = SystemDllInfo[4];
    }
    if ( RtlFindMessage(v19, 0xBu, v10 != 0 ? 0x409 : 0, v7, &MessageEntry) < 0 )
    {
      v17 = "Unknown Hard Error";
      v15 = "Unknown Hard Error";
      goto LABEL_43;
    }
    if ( (MessageEntry->Flags & 1) != 0 )
    {
      RtlInitUnicodeString(&UnicodeString, (PCWSTR)MessageEntry->Text);
      SourceString.Length = RtlxUnicodeStringToOemSize(&UnicodeString);
      v20 = SourceString.Length + 16;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)SourceString.Length + 16, ' rrE');
      v17 = Pool2;
      if ( !Pool2 )
      {
LABEL_20:
        v15 = "Unknown Hard Error";
        v22 = -1LL;
LABEL_27:
        v17 = "Unknown Hard Error";
        goto LABEL_28;
      }
      SourceString.MaximumLength = v20;
      SourceString.Buffer = Pool2;
      if ( RtlUnicodeStringToAnsiString(&SourceString, &UnicodeString, 0) < 0 )
      {
        ExFreePoolWithTag(v17, 0);
        goto LABEL_20;
      }
      v22 = -1LL;
    }
    else
    {
      Src = (char *)MessageEntry->Text;
      v22 = -1LL;
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( MessageEntry->Text[v23] );
      MessageEntry = (PMESSAGE_RESOURCE_ENTRY)(unsigned int)(v23 + 16);
      v24 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)MessageEntry, ' rrE');
      v17 = v24;
      if ( !v24 )
      {
        v15 = "Unknown Hard Error";
        goto LABEL_27;
      }
      strcpy_s(v24, (rsize_t)MessageEntry, Src);
    }
LABEL_28:
    if ( v17 != "Unknown Hard Error" )
    {
      v25 = v17;
      do
      {
        ++v22;
      }
      while ( v17[v22] );
      for ( j = v22; j && *v25 >= 32; --j )
      {
        ++v25;
      }
      *v25 = 0;
      v15 = v25 + 1;
      LODWORD(i) = j - 1;
      while ( (_DWORD)i && *v15 && *v15 <= 32 )
      {
        ++v15;
        LODWORD(i) = i - 1;
      }
    }
    v27 = qword_140C1A310;
    if ( (_DWORD)i )
    {
      v27 = (__int64 *)v15;
    }
    v15 = (char *)v27;
  }
LABEL_43:
  if ( RtlStringCbPrintfA(pszDest, 0x100uLL, "\nSTOP: %lx %s\n", v7, v17) < 0 )
  {
    RtlStringCbPrintfA(pszDest, 0x100uLL, "\nHardError %lx\n", v7);
  }
  MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  v28 = "Unknown Hard Error";
  RtlInitAnsiString(&SourceString, pszDest);
  if ( RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u) >= 0 )
  {
    v34.Length = RtlxUnicodeStringToOemSize(&UnicodeString);
    v34.MaximumLength = v34.Length;
    v28 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v34.Length, ' rrE');
    v34.Buffer = v28;
    if ( v28 )
    {
      RtlUnicodeStringToOemString(&v34, &UnicodeString, 0);
    }
  }
  if ( RtlStringCbPrintfA(pszDest, 0x100uLL, v15, BugCheckParameter2[0], BugCheckParameter2[1], v38) < 0 )
  {
    RtlStringCbPrintfA(
      pszDest,
      0x100uLL,
      "Exception Processing Message %lx Parameters %Ix %Ix %Ix %Ix",
      v7,
      LODWORD(BugCheckParameter2[0]),
      LODWORD(BugCheckParameter2[1]),
      (_DWORD)v38,
      DWORD2(v38));
  }
  RtlInitAnsiString(&SourceString, pszDest);
  if ( RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u) >= 0 )
  {
    v34.Length = RtlxUnicodeStringToOemSize(&UnicodeString);
    v34.MaximumLength = v34.Length;
    v16 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v34.Length, ' rrE');
    v34.Buffer = v16;
    if ( v16 )
    {
      RtlUnicodeStringToOemString(&v34, &UnicodeString, 0);
    }
    else
    {
      v16 = 0LL;
    }
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( !CurrentServerSilo )
  {
    if ( a5 )
    {
      PoShutdownBugCheck(1, 0x4Cu, v7, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v28, (ULONG_PTR)v16);
    }
    KeBugCheckEx(0x4Cu, v7, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v28, (ULONG_PTR)v16);
  }
  PsTerminateServerSilo(CurrentServerSilo, v7);
}
