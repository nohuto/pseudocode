/*
 * XREFs of LdrpFindLoadedDllByName
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrGetDllHandleByName
 *     LdrpFindLoadedDllInternal
 * Callees:
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpGetBaseNameFromFullName
 *     LdrpHashUnicodeString
 *     LdrpLogEtwEvent
 *     RtlAcquireSRWLockShared
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllByName(
        UNICODE_STRING *String1,
        PCUNICODE_STRING a2,
        char a3,
        _QWORD *a4,
        _DWORD *a5)
{
  UNICODE_STRING *v8; // rsi
  int v9; // ebx
  int LoadedDllByNameLockHeld; // ebx
  ULONG CurrentServiceSessionId; // eax
  _BYTE *v12; // rcx
  _BYTE *v14; // rcx
  _BYTE *v15; // rcx
  char *v16; // rcx
  _OWORD v17[3]; // [rsp+30h] [rbp-38h] BYREF

  v8 = String1;
  v17[0] = 0LL;
  if ( !String1 )
  {
    LdrpGetBaseNameFromFullName((__int64)a2, (__int64)v17);
    v8 = (UNICODE_STRING *)v17;
  }
  v9 = LdrpHashUnicodeString(&v8->Length);
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(v8, a2, a3, a4, v9);
  if ( LoadedDllByNameLockHeld >= 0 && a5 )
  {
    *a5 = *(_DWORD *)(*(_QWORD *)(*a4 + 152LL) + 56LL);
  }
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  if ( a2 )
  {
    if ( CurrentServiceSessionId )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v12 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v14 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      else
      {
        v14 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v14 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5280, 0LL, 0, LoadedDllByNameLockHeld >= 0 ? 0 : 3, &a2->Length, 0LL);
      }
    }
  }
  else
  {
    if ( CurrentServiceSessionId )
    {
      v15 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v15 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v15 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v16 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v16 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5280, 0LL, 0, LoadedDllByNameLockHeld >= 0 ? 0 : 3, &v8->Length, 0LL);
      }
    }
  }
  return (unsigned int)LoadedDllByNameLockHeld;
}
