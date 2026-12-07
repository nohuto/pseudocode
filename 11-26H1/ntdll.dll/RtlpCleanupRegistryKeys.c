/*
 * XREFs of RtlpCleanupRegistryKeys
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _MuiRegAllocArray_0
 *     _wcsicmp
 *     LdrpOpenKey
 *     memmove
 *     NtClose
 *     NtDeleteKey
 *     NtEnumerateKey
 *     NtIsUILanguageComitted
 *     RtlAllocateHeap_0
 *     RtlCleanUpTEBLangLists
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLCIDToCultureName
 *     RtlLeaveCriticalSection
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetSystemDefaultUILanguage
 *     RtlpInitMuiCriticalSection
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlStringLengthWorkerW_0
 *     ZwGetMUIRegistryInfo
 */

__int64 RtlpCleanupRegistryKeys()
{
  unsigned int v0; // r13d
  wchar_t *Heap_0; // r15
  int SystemDefaultUILanguage; // ebx
  wchar_t *v3; // r11
  ULONG v4; // eax
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  NTSTATUS v7; // r14d
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  LANGID DefaultUILanguageId; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v20; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING v21; // [rsp+58h] [rbp-A8h] BYREF
  PLCID Lcid; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING String; // [rsp+80h] [rbp-80h] BYREF
  char v26; // [rsp+90h] [rbp-70h] BYREF

  v0 = 0;
  Handle = 0LL;
  Heap_0 = 0LL;
  DefaultUILanguageId = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  v21 = 0LL;
  v18 = 0;
  Lcid = 0LL;
  ResultLength = 0;
  KeyHandle = 0LL;
  NtIsUILanguageComitted();
  SystemDefaultUILanguage = RtlpCreateProcessRegistryInfo(&Lcid);
  if ( SystemDefaultUILanguage < 0 )
  {
    goto LABEL_51;
  }
  SystemDefaultUILanguage = RtlpGetSystemDefaultUILanguage((LANGID)&DefaultUILanguageId, Lcid);
  if ( SystemDefaultUILanguage < 0 )
  {
    goto LABEL_51;
  }
  String.Buffer = (wchar_t *)&v26;
  *(_DWORD *)&String.Length = 11272192;
  if ( !RtlLCIDToCultureName(DefaultUILanguageId, &String) || !Lcid )
  {
    SystemDefaultUILanguage = -1073741823;
    goto LABEL_51;
  }
  v19 = 0LL;
  v21 = 0LL;
  SystemDefaultUILanguage = RtlStringLengthWorkerW_0(
                              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages",
                              0x7FFFLL,
                              &v19);
  if ( SystemDefaultUILanguage < 0 )
  {
LABEL_51:
    if ( KeyHandle )
    {
      NtClose(KeyHandle);
    }
    if ( Heap_0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
  }
  else
  {
    v21.Buffer = v3;
    v21.Length = 2 * v19;
    v21.MaximumLength = 2 * v19 + 2;
    SystemDefaultUILanguage = LdrpOpenKey(&v21, 0LL, 0xF003Fu, &KeyHandle);
    if ( SystemDefaultUILanguage >= 0 )
    {
      Handle = 0LL;
      Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x200uLL);
      if ( !Heap_0 )
      {
        SystemDefaultUILanguage = -1073741801;
        goto LABEL_51;
      }
      LOBYTE(DefaultUILanguageId) = 0;
      v4 = 0;
      LODWORD(v5) = 0;
      v6 = 0LL;
      while ( 1 )
      {
        v20 = v4;
        v7 = NtEnumerateKey(KeyHandle, v4, KeyBasicInformation, Heap_0, 0x200u, &ResultLength);
        if ( v7 < 0 )
        {
LABEL_29:
          if ( Handle )
          {
            NtClose(Handle);
          }
          SystemDefaultUILanguage = 0;
          if ( v7 != STATUS_NO_MORE_ENTRIES )
          {
            SystemDefaultUILanguage = v7;
          }
          if ( v6 )
          {
            if ( (_DWORD)v5 )
            {
              if ( SystemDefaultUILanguage < 0 )
              {
                do
                {
                  v5 = (unsigned int)(v5 - 1);
                  v14 = (void *)v6[v5];
                  Handle = v14;
                  if ( v14 )
                  {
                    NtClose(v14);
                  }
                }
                while ( (_DWORD)v5 );
              }
              else
              {
                do
                {
                  v5 = (unsigned int)(v5 - 1);
                  v13 = (void *)v6[v5];
                  Handle = v13;
                  if ( v13 )
                  {
                    LOBYTE(DefaultUILanguageId) = 1;
                    NtDeleteKey(v13);
                    NtClose(Handle);
                  }
                }
                while ( (_DWORD)v5 );
              }
            }
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
          }
          if ( SystemDefaultUILanguage >= 0 && (_BYTE)DefaultUILanguageId )
          {
            ZwGetMUIRegistryInfo(2u, 0LL, 0LL);
            RtlCleanUpTEBLangLists();
            RtlpInitMuiCriticalSection();
            RtlEnterCriticalSection(&RegistryInfoCritSect);
            SystemDefaultUILanguage = RtlpMuiRegFreeRegistryInfo((__int64)g_RegInfo, 0xFFFu);
            if ( SystemDefaultUILanguage >= 0 )
            {
              if ( g_RegInfo )
              {
                RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, g_RegInfo);
              }
              g_RegInfo = 0LL;
            }
            RtlLeaveCriticalSection(&RegistryInfoCritSect);
          }
          goto LABEL_51;
        }
        v8 = *((unsigned int *)Heap_0 + 3);
        if ( v8 + 24 <= 0x200 )
        {
          Heap_0[(v8 >> 1) + 8] = 0;
          if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)Lcid, Heap_0 + 8, 0, &v18) < 0 )
          {
            if ( wcsicmp(Heap_0 + 8, String.Buffer) )
            {
              v21 = 0LL;
              if ( Heap_0 != (wchar_t *)-16LL )
              {
                v19 = 0LL;
                if ( (int)RtlStringLengthWorkerW_0(Heap_0 + 8, 0x7FFFLL, &v19) < 0 )
                {
                  goto LABEL_26;
                }
                v21.Buffer = Heap_0 + 8;
                v21.Length = 2 * v19;
                v21.MaximumLength = 2 * v19 + 2;
              }
              if ( LdrpOpenKey(&v21, KeyHandle, 0xF003Fu, &Handle) >= 0 )
              {
                if ( v6 )
                {
                  if ( (unsigned int)v5 >= v0 )
                  {
                    LODWORD(v19) = v0 + 10;
                    v10 = MuiRegAllocArray_0(v9, v0 + 10);
                    v11 = v10;
                    if ( !v10 )
                    {
                      v7 = STATUS_NO_MEMORY;
                      goto LABEL_29;
                    }
                    memmove(v10, v6, v0);
                    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
                    v0 = v19;
                    v6 = v11;
                  }
                }
                else
                {
                  v6 = MuiRegAllocArray_0(v9, 0xAu);
                  if ( !v6 )
                  {
                    v7 = STATUS_NO_MEMORY;
                    goto LABEL_29;
                  }
                  v0 = 10;
                }
                v12 = (unsigned int)v5;
                LODWORD(v5) = v5 + 1;
                v6[v12] = Handle;
                Handle = 0LL;
              }
            }
          }
        }
LABEL_26:
        v4 = v20 + 1;
      }
    }
  }
  return (unsigned int)SystemDefaultUILanguage;
}
