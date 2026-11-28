/*
 * XREFs of RegSaveKeyExA @ 0x1800AF030
 * Callers:
 *     <none>
 * Callees:
 *     MapSAToRpcSA @ 0x1800315B8 (MapSAToRpcSA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSaveKeyExInternal @ 0x1800C5750 (BaseRegSaveKeyExInternal.c)
 */

LSTATUS __stdcall RegSaveKeyExA(
        HKEY hKey,
        LPCSTR lpFile,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD Flags)
{
  LSTATUS v8; // ebx
  int inited; // eax
  PVOID *v10; // rsi
  unsigned __int64 v11; // r14
  LSTATUS v12; // [rsp+20h] [rbp-78h]
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v14 = 0LL;
  v13 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v8 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v14, (PVOID *)&v13);
  v12 = v8;
  if ( !v8 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpFile);
    if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
    {
      v8 = RtlNtStatusToDosError(inited);
    }
    else
    {
      if ( UnicodeString.Length )
        UnicodeString.Length += 2;
      if ( !lpSecurityAttributes )
      {
        v10 = 0LL;
LABEL_13:
        v11 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( IsBaseRegCloseKeyPresent() )
          {
            v8 = BaseRegSaveKeyEx(v11 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, v10, Flags);
            v12 = v8;
          }
        }
        else
        {
          v8 = BaseRegSaveKeyExInternal(KeyHandle);
          v12 = v8;
        }
        if ( v10 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10[1]);
          v8 = v12;
        }
        goto LABEL_19;
      }
      v10 = (PVOID *)v17;
      v8 = MapSAToRpcSA((__int64)lpSecurityAttributes, (__int64)v17);
      v12 = v8;
      if ( !v8 )
        goto LABEL_13;
    }
  }
LABEL_19:
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v14, v13);
  return v8;
}
