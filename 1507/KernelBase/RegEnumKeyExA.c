/*
 * XREFs of RegEnumKeyExA @ 0x180033560
 * Callers:
 *     SHRegEnumUSKeyA @ 0x1800AD400 (SHRegEnumUSKeyA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumKeyOld @ 0x1800C5E30 (BaseRegEnumKeyOld.c)
 */

LSTATUS __stdcall RegEnumKeyExA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  unsigned __int64 v10; // r14
  CHAR *v11; // rdx
  USHORT v12; // ax
  NTSTATUS v13; // r14d
  NTSTATUS v14; // ecx
  NTSTATUS v15; // eax
  DWORD Length; // eax
  ULONG v18; // [rsp+30h] [rbp-2D8h]
  UNICODE_STRING v19; // [rsp+38h] [rbp-2D0h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-2C0h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-2B0h] BYREF
  LPSTR v22; // [rsp+68h] [rbp-2A0h]
  __int64 v23; // [rsp+70h] [rbp-298h] BYREF
  __int64 v24; // [rsp+78h] [rbp-290h] BYREF
  HANDLE KeyHandle[6]; // [rsp+80h] [rbp-288h] BYREF
  char v26; // [rsp+B0h] [rbp-258h] BYREF

  v22 = lpName;
  KeyHandle[0] = hKey;
  KeyHandle[4] = lpName;
  KeyHandle[1] = lpcchName;
  KeyHandle[2] = lpClass;
  KeyHandle[3] = lpcchClass;
  v24 = 0LL;
  v23 = 0LL;
  if ( !lpReserved && (!lpClass || lpcchClass) && lpcchName )
  {
    v18 = MapPredefinedHandleInternal(hKey, KeyHandle, &v24, &v23);
    if ( v18 )
    {
LABEL_34:
      CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
      return v18;
    }
    SourceString.Length = 0;
    SourceString.MaximumLength = 2 * (*(_WORD *)lpcchName + 1);
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
    {
      v18 = 8;
      goto LABEL_34;
    }
    v19.Length = 0;
    if ( lpClass )
    {
      v19.MaximumLength = 260;
      v19.Buffer = (PWCH)&v26;
    }
    else
    {
      v19.MaximumLength = 0;
      v19.Buffer = 0LL;
    }
    v10 = (unsigned __int64)KeyHandle[0];
    if ( ((__int64)KeyHandle[0] & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        v18 = RemoteRegEnumKeyWrapper(v10 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &SourceString, &v19, lpftLastWriteTime);
        v11 = v22;
        goto LABEL_16;
      }
    }
    else
    {
      v18 = BaseRegEnumKeyOld(KeyHandle[0], dwIndex, (__int64)lpftLastWriteTime);
    }
    v11 = v22;
LABEL_16:
    if ( v18 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
      goto LABEL_34;
    }
    if ( SourceString.Length >= 2u )
      SourceString.Length -= 2;
    if ( v19.Length >= 2u )
      v19.Length -= 2;
    v12 = -1;
    if ( *lpcchName <= 0xFFFF )
      v12 = *(_WORD *)lpcchName;
    DestinationString.MaximumLength = v12;
    DestinationString.Buffer = v11;
    v13 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    if ( v13 < 0 )
    {
      v14 = v13;
LABEL_26:
      v18 = RtlNtStatusToDosError(v14);
      goto LABEL_34;
    }
    *lpcchName = DestinationString.Length;
    if ( lpClass )
    {
      DestinationString.MaximumLength = *(_WORD *)lpcchClass;
      DestinationString.Buffer = lpClass;
      v15 = RtlUnicodeStringToAnsiString(&DestinationString, &v19, 0);
      if ( v15 < 0 )
      {
        v14 = v15;
        goto LABEL_26;
      }
      Length = DestinationString.Length;
    }
    else
    {
      if ( !lpcchClass )
        goto LABEL_34;
      Length = v19.Length >> 1;
    }
    *lpcchClass = Length;
    goto LABEL_34;
  }
  return 87;
}
