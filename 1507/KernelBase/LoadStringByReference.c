/*
 * XREFs of LoadStringByReference @ 0x1800092D0
 * Callers:
 *     RegLoadMUIStringW @ 0x180008930 (RegLoadMUIStringW.c)
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     _AddMUIStringToCache @ 0x180006980 (_AddMUIStringToCache.c)
 *     _GetMuiStringCacheID @ 0x1800077C4 (_GetMuiStringCacheID.c)
 *     _VerifySourceString @ 0x180009BA4 (_VerifySourceString.c)
 *     _ParseSourceString @ 0x180009C48 (_ParseSourceString.c)
 *     _LoadGlobalCacheGeneration @ 0x180009D4C (_LoadGlobalCacheGeneration.c)
 *     _OpenMuiStringCache @ 0x180009EA0 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x18000A010 (RtlStringCchPrintfW.c)
 *     _GetMUIStringFromCache @ 0x18000B5B0 (_GetMUIStringFromCache.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     GetFileAttributesW @ 0x180020550 (GetFileAttributesW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

BOOL __stdcall LoadStringByReference(
        DWORD Flags,
        PCWSTR Language,
        PCWSTR SourceString,
        PWSTR Buffer,
        ULONG cchBuffer,
        PCWSTR Directory,
        PULONG pcchBufferOut)
{
  DWORD v9; // edi
  BOOL v10; // esi
  PWCH MuiStringCacheID; // r15
  int v12; // r13d
  PCWSTR v13; // rbx
  PCWSTR v14; // rax
  NTSTATUS v15; // ecx
  WCHAR *Heap; // rax
  WCHAR *v17; // r13
  NTSTATUS appended; // eax
  HMODULE Library; // rax
  NTSTATUS v20; // eax
  __int64 v21; // rbx
  char *MergedPrefLanguages; // rax
  int v24; // edx
  WCHAR v25; // ax
  __int64 v26; // rcx
  __int64 i; // rbx
  ULONG v28; // eax
  int v29; // eax
  ULONG v30; // ecx
  int MUIStringFromCache; // eax
  USHORT v32; // bx
  WCHAR *v33; // rax
  int v34; // eax
  char *v35; // r12
  size_t v36; // rbx
  DWORD v37; // eax
  NTSTATUS v38; // ecx
  ULONG LastError; // [rsp+40h] [rbp-358h]
  ULONG v40; // [rsp+44h] [rbp-354h] BYREF
  USHORT ReturnStringLen; // [rsp+48h] [rbp-350h] BYREF
  WCHAR *v42; // [rsp+50h] [rbp-348h]
  DWORD StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG StringLanguage_4; // [rsp+5Ch] [rbp-33Ch] BYREF
  DWORD v45; // [rsp+60h] [rbp-338h] BYREF
  int v46; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  _UNICODE_STRING Destination; // [rsp+78h] [rbp-320h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp-310h] BYREF
  PCWSTR SourceStringa; // [rsp+90h] [rbp-308h]
  PCWSTR Source; // [rsp+98h] [rbp-300h] BYREF
  PCWSTR v52; // [rsp+A0h] [rbp-2F8h]
  _UNICODE_STRING v53; // [rsp+A8h] [rbp-2F0h] BYREF
  _UNICODE_STRING v54; // [rsp+B8h] [rbp-2E0h] BYREF
  PCWSTR ReturnString; // [rsp+C8h] [rbp-2D0h] BYREF
  unsigned __int16 v56; // [rsp+D0h] [rbp-2C8h] BYREF
  PWSTR v57; // [rsp+D8h] [rbp-2C0h]
  HMODULE hLibModule; // [rsp+E0h] [rbp-2B8h]
  PULONG v59; // [rsp+E8h] [rbp-2B0h]
  PCWSTR v60; // [rsp+F0h] [rbp-2A8h]
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp-298h] BYREF
  PCWSTR v62; // [rsp+110h] [rbp-288h]
  ULONG NumberOfLanguages; // [rsp+118h] [rbp-280h] BYREF
  wchar_t Buffera[16]; // [rsp+120h] [rbp-278h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v45 = Flags;
  v60 = Language;
  v62 = SourceString;
  v57 = Buffer;
  v52 = Directory;
  v59 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v40 = 0;
  Destination.Length = 0;
  *(_QWORD *)&Destination.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Destination.Buffer + 2) = 0;
  HIWORD(Destination.Buffer) = 0;
  v54.Length = 0;
  *(_QWORD *)&v54.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v54.Buffer + 2) = 0;
  HIWORD(v54.Buffer) = 0;
  ReturnStringLen = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  v42 = 0LL;
  StringLanguage = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  v12 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v30 = 87;
LABEL_65:
    RtlSetLastWin32Error(v30);
    return 0;
  }
  if ( Language )
  {
    if ( (unsigned int)Language < 0xFFFF || RtlLocaleNameToLcid(Language, &StringLanguage, 3u) < 0 )
      LastError = 87;
    else
      StringLanguage = (unsigned __int16)StringLanguage;
    SourceString = SourceStringa;
  }
  if ( LastError )
  {
    v30 = LastError;
    goto LABEL_65;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v30 = 13;
    goto LABEL_65;
  }
  v13 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  v14 = v52;
  if ( v52 )
  {
    RtlInitUnicodeString(&v54, v52);
    v14 = v52;
  }
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_10;
  if ( v14 )
    MuiStringCacheID = GetMuiStringCacheID(&DestinationString, &v54);
  else
    MuiStringCacheID = (PWCH)v13;
  if ( !MuiStringCacheID )
    goto LABEL_70;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_70;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v57 = (PWSTR)(MergedPrefLanguages + 44);
  if ( MergedPrefLanguages == (char *)-44LL )
    goto LABEL_70;
  if ( (v9 & 0x10) == 0 )
  {
    v24 = 1;
    v25 = MuiStringCacheID[1];
    if ( v25 )
    {
      v26 = 1LL;
      do
      {
        if ( v25 == 44 )
          v12 = v24;
        ++v24;
        v25 = MuiStringCacheID[++v26];
      }
      while ( v25 );
    }
    for ( i = v12; MuiStringCacheID[i]; ++i )
    {
      if ( MuiStringCacheID[i] == 35 && !_wcsnicmp(&MuiStringCacheID[v12], L"#IMMUTABLE", 0xAuLL) )
      {
        v9 |= 0x10u;
        break;
      }
      ++v12;
    }
  }
  if ( (v9 & 0x10) == 0 )
  {
    v28 = LoadGlobalCacheGeneration(&v45);
    LastError = v28;
    if ( v28 )
    {
      RtlSetLastWin32Error(v28);
      goto LABEL_70;
    }
  }
  v29 = RtlStringCchPrintfW(Buffera);
  if ( v29 < 0 )
  {
    v15 = v29;
LABEL_110:
    LastError = RtlNtStatusToDosError(v15);
    goto LABEL_70;
  }
  if ( (unsigned int)OpenMuiStringCache(&Handle, Languages, ReturnLength)
    || (v9 & 4) != 0
    || (MUIStringFromCache = GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v40)) != 0 )
  {
LABEL_10:
    v15 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
      goto LABEL_110;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, StringLanguage_4);
    v17 = Heap;
    if ( Heap )
    {
      Destination.Buffer = Heap;
      Destination.Length = 0;
      Destination.MaximumLength = StringLanguage_4;
      v17 = 0LL;
      appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
      if ( appended < 0 )
      {
LABEL_113:
        v38 = appended;
        goto LABEL_114;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, &Source, &v56, &v46);
      if ( LastError )
        goto LABEL_23;
      if ( !v52 )
      {
        v53.Buffer = (PWCH)Source;
LABEL_16:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v53.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_23;
          }
          if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v40) )
          {
            if ( Buffer && v40 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_23;
          }
        }
        Library = LoadLibraryExW(v53.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v20 = RtlLoadString(Library, v56, (PCWSTR)StringLanguage, 1u, &ReturnString, &ReturnStringLen, 0LL, 0LL);
          if ( ReturnStringLen )
          {
            v40 = ReturnStringLen + 1;
            if ( Buffer && cchBuffer >= (unsigned int)ReturnStringLen + 1 )
            {
              v21 = ReturnStringLen;
              memcpy_0(Buffer, ReturnString, v21 * 2);
              Buffer[v21] = 0;
            }
            else
            {
              v34 = 0;
              if ( Buffer )
                v34 = 122;
              LastError = v34;
            }
            if ( Handle )
            {
              if ( LastError || !Buffer )
              {
                v35 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v40);
                if ( v35 )
                {
                  v36 = 2LL * (v40 - 1);
                  memcpy_0(v35, ReturnString, v36);
                  *(_WORD *)&v35[v36] = 0;
                  AddMUIStringToCache((char *)Handle, (__int64)MuiStringCacheID);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
                }
              }
              else
              {
                AddMUIStringToCache((char *)Handle, (__int64)MuiStringCacheID);
              }
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v20);
            if ( !LastError )
              LastError = 1168;
          }
          goto LABEL_23;
        }
        v37 = GetLastError();
        goto LABEL_100;
      }
      v32 = v54.Length + 2 * (v46 + 1);
      v33 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v32);
      v17 = v33;
      if ( v33 )
      {
        v53.Buffer = v33;
        v53.Length = 0;
        v53.MaximumLength = v32;
        RtlCopyUnicodeString(&v53, &v54);
        appended = RtlAppendUnicodeToString(&v53, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v53, Source);
          if ( appended >= 0 )
            goto LABEL_16;
        }
        goto LABEL_113;
      }
    }
    v38 = -1073741801;
LABEL_114:
    v37 = RtlNtStatusToDosError(v38);
LABEL_100:
    LastError = v37;
    goto LABEL_23;
  }
  if ( !Buffer || v40 <= cchBuffer )
  {
    LastError = 0;
LABEL_70:
    v17 = v42;
    goto LABEL_23;
  }
  LastError = 122;
  v17 = v42;
LABEL_23:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  if ( Destination.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    Destination.Buffer = 0LL;
  }
  if ( MuiStringCacheID && MuiStringCacheID != SourceStringa )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, MuiStringCacheID);
  if ( Handle )
    NtClose(Handle);
  if ( !LastError || LastError == 122 )
  {
    if ( v59 )
      *v59 = v40;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
