/*
 * XREFs of RegCreateKeyExInternalA @ 0x18006C3B0
 * Callers:
 *     RegCreateKeyExA @ 0x18006C350 (RegCreateKeyExA.c)
 * Callees:
 *     MapSAToRpcSA @ 0x1800315B8 (MapSAToRpcSA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     LocalBaseRegCreateKey @ 0x1800C371C (LocalBaseRegCreateKey.c)
 */

__int64 __fastcall RegCreateKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        int a3,
        const CHAR *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r15
  unsigned int Key; // edi
  __int64 v14; // rcx
  PVOID *v15; // rsi
  unsigned __int64 v16; // r14
  int inited; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  unsigned int v21; // [rsp+50h] [rbp-98h]
  int v22; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-88h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-78h] BYREF
  __int64 v25; // [rsp+80h] [rbp-68h] BYREF
  _BYTE *v26; // [rsp+88h] [rbp-60h]
  __int64 v27; // [rsp+90h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v29[40]; // [rsp+A8h] [rbp-40h] BYREF
  HKEY v30; // [rsp+F0h] [rbp+8h] BYREF

  v30 = a1;
  v25 = 0LL;
  v27 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( a2 )
  {
    v12 = a8;
    if ( a8 )
    {
      Key = MapPredefinedHandleInternal(a1, &v30, (HKEY *)&v25, (PVOID *)&v27);
      v21 = Key;
      if ( Key )
      {
LABEL_18:
        CLOSE_LOCAL_HANDLE_INTERNAL(v25, v27);
        return Key;
      }
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, a2) )
      {
        Key = RtlNtStatusToDosError(-1073741801);
        goto LABEL_18;
      }
      Destination.Length += 2;
      if ( a4 )
      {
        inited = RtlInitAnsiStringEx(&DestinationString, a4);
        if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
        {
          Key = RtlNtStatusToDosError(inited);
          goto LABEL_17;
        }
        UnicodeString.Length += 2;
      }
      else
      {
        *(_DWORD *)&UnicodeString.Length = 0;
        UnicodeString.Buffer = 0LL;
      }
      v14 = a7;
      if ( !a7 )
      {
        v15 = 0LL;
        v26 = 0LL;
LABEL_13:
        v16 = (unsigned __int64)v30;
        if ( ((unsigned __int8)v30 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
          {
            v22 = 0;
            v20 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19)
              || (unsigned int)BaseRegGetVersion(v20, &v22)
              || v22 != 6 )
            {
              a6 &= 0xFFFFFCFF;
            }
            Key = BaseRegCreateKey(v20, &Destination, &UnicodeString, a5, a6, v15, v12, a9);
            v21 = Key;
            if ( !Key )
              *v12 |= 1uLL;
          }
        }
        else
        {
          Key = LocalBaseRegCreateKey(
                  (_DWORD)v30,
                  (unsigned int)&Destination,
                  (unsigned int)&UnicodeString,
                  a5,
                  a6,
                  (__int64)v15,
                  (__int64)v12,
                  a9,
                  a10);
          v21 = Key;
        }
        RtlFreeUnicodeString(&UnicodeString);
        if ( v15 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          Key = v21;
        }
        goto LABEL_17;
      }
      v15 = (PVOID *)v29;
      v26 = v29;
      Key = MapSAToRpcSA(a7, (__int64)v29);
      v21 = Key;
      if ( !Key )
        goto LABEL_13;
      RtlFreeUnicodeString(&UnicodeString);
LABEL_17:
      RtlFreeUnicodeString(&Destination);
      goto LABEL_18;
    }
  }
  return 1010LL;
}
