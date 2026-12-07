/*
 * XREFs of InitScancodeMap
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     FastGetProfileValue
 *     GreDeleteFastMutex
 *     memmove
 *     OpenCacheKeyEx
 */

int __fastcall InitScancodeMap(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  const WCHAR *v6; // rsi
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rbx
  BYTE *Text; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  HANDLE v13; // rbx
  __int64 v14; // r8
  NTSTATUS v15; // eax
  ULONG v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  const WCHAR *v20; // rsi
  int v21; // ebx
  BYTE *v22; // rdx
  _DWORD *v23; // rax
  void *v24; // rbx
  NTSTATUS v25; // eax
  ULONG v26; // ebx
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  PVOID v31; // rax
  PVOID v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  _DWORD *v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  PULONG ResultLength; // [rsp+30h] [rbp-61h]
  PULONG ResultLengtha; // [rsp+30h] [rbp-61h]
  ULONG Length; // [rsp+48h] [rbp-49h] BYREF
  int v54; // [rsp+4Ch] [rbp-45h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+50h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-39h] BYREF
  __int128 KeyValueInformation; // [rsp+68h] [rbp-29h] BYREF
  _WORD v58[40]; // [rsp+78h] [rbp-19h] BYREF

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 13904) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    GreDeleteFastMutex(*(char **)(UserSessionState + 13904));
    *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 13904) = 0LL;
  }
  Length = 0;
  v6 = L"Scancode Map";
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  v7 = -1LL;
  v54 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 63912);
  if ( ((unsigned __int64)L"Scancode Map" & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v58[0] = 0;
    v8 = 0;
    MessageResourceEntry = 0LL;
    if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, (unsigned __int16)L"Scancode Map", &MessageResourceEntry) >= 0 )
    {
      v9 = -1LL;
      Text = MessageResourceEntry->Text;
      do
      {
        ++v9;
      }
      while ( *(_WORD *)&Text[2 * v9] );
      v8 = v9 - 2;
      if ( v8 < 0 )
      {
        goto LABEL_8;
      }
      if ( v8 > 39 )
      {
        v8 = 39;
      }
      memmove(v58, Text, 2LL * (unsigned int)v8);
    }
    v58[v8] = 0;
LABEL_8:
    v6 = v58;
  }
  while ( 1 )
  {
    v13 = OpenCacheKeyEx(0LL, 8LL, 0x20019u, &v54);
    if ( !v13 )
    {
      break;
    }
    Length = 16;
    RtlInitUnicodeString(&DestinationString, v6);
    v15 = ZwQueryValueKey(v13, &DestinationString, KeyValuePartialInformation, &KeyValueInformation, Length, &Length);
    if ( v15 >= 0 )
    {
      Length = DWORD2(KeyValueInformation);
      memmove(0LL, (char *)&KeyValueInformation + 12, DWORD2(KeyValueInformation));
      ZwClose(v13);
      v16 = Length;
LABEL_12:
      if ( v16 - 13 <= 0xFFF1 )
      {
        v31 = Win32AllocPoolZInitImpl(256LL, v16 + 8LL, 1835234133LL);
        v32 = v31;
        if ( v31 )
        {
          LODWORD(ResultLength) = v16;
          FastGetProfileValue(0LL, 8LL, L"Scancode Map", 0LL, v31, (size_t)ResultLength, 0);
          *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 13904) = v32;
        }
      }
      break;
    }
    if ( v15 == STATUS_BUFFER_OVERFLOW )
    {
      ZwClose(v13);
      v16 = DWORD2(KeyValueInformation);
      goto LABEL_12;
    }
    if ( !v54 )
    {
      ZwClose(v13);
      break;
    }
    ZwClose(v13);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12, v11, v14) + 13912) )
  {
    v36 = W32GetUserSessionState(v18, v17, v19);
    GreDeleteFastMutex(*(char **)(v36 + 13912));
    *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 13912) = 0LL;
    *(_DWORD *)(W32GetUserSessionState(v41, v40, v42) + 13920) = 0;
  }
  Length = 0;
  v20 = L"Scancode Map Ex";
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  v54 = *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 63912);
  if ( ((unsigned __int64)L"Scancode Map Ex" & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v58[0] = 0;
    v21 = 0;
    MessageResourceEntry = 0LL;
    if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, (unsigned __int16)L"Scancode Map Ex", &MessageResourceEntry) >= 0 )
    {
      v22 = MessageResourceEntry->Text;
      do
      {
        ++v7;
      }
      while ( *(_WORD *)&v22[2 * v7] );
      v21 = v7 - 2;
      if ( (int)v7 - 2 < 0 )
      {
        goto LABEL_20;
      }
      if ( v21 > 39 )
      {
        v21 = 39;
      }
      memmove(v58, v22, 2LL * (unsigned int)v21);
    }
    v58[v21] = 0;
LABEL_20:
    v20 = v58;
  }
  while ( 1 )
  {
    v23 = OpenCacheKeyEx(0LL, 8LL, 0x20019u, &v54);
    v24 = v23;
    if ( !v23 )
    {
      return (int)v23;
    }
    Length = 16;
    RtlInitUnicodeString(&DestinationString, v20);
    v25 = ZwQueryValueKey(v24, &DestinationString, KeyValuePartialInformation, &KeyValueInformation, Length, &Length);
    if ( v25 >= 0 )
    {
      Length = DWORD2(KeyValueInformation);
      memmove(0LL, (char *)&KeyValueInformation + 12, DWORD2(KeyValueInformation));
      LODWORD(v23) = ZwClose(v24);
      v26 = Length;
LABEL_24:
      if ( v26 >= 0x10 && (v26 & 0xF) == 0 )
      {
        v23 = Win32AllocPoolZInitImpl(256LL, v26, 1835234133LL);
        v43 = v23;
        if ( v23 )
        {
          LODWORD(ResultLengtha) = v26;
          FastGetProfileValue(0LL, 8LL, L"Scancode Map Ex", 0LL, v23, (size_t)ResultLengtha, 0);
          *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 13912) = v43;
          v23 = (_DWORD *)W32GetUserSessionState(v48, v47, v49);
          v23[3480] = v26 >> 4;
        }
      }
      return (int)v23;
    }
    if ( v25 == STATUS_BUFFER_OVERFLOW )
    {
      LODWORD(v23) = ZwClose(v24);
      v26 = DWORD2(KeyValueInformation);
      goto LABEL_24;
    }
    if ( !v54 )
    {
      LODWORD(v23) = ZwClose(v24);
      return (int)v23;
    }
    ZwClose(v24);
  }
}
