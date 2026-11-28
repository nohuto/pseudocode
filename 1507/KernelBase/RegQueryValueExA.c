/*
 * XREFs of RegQueryValueExA @ 0x180035530
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x180033B6C (NullTerminateRegExpandSzString.c)
 *     QueryValueInternalA @ 0x18005D948 (QueryValueInternalA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     LocalBaseRegQueryValue @ 0x1800C37DC (LocalBaseRegQueryValue.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  WCHAR *Heap; // r15
  CHAR *v9; // rsi
  ULONG v10; // ebx
  int inited; // eax
  DWORD v12; // r14d
  unsigned __int64 v13; // r12
  ULONG UnicodeSize; // r12d
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  int v17; // eax
  int v19; // [rsp+30h] [rbp-98h]
  DWORD v20; // [rsp+34h] [rbp-94h] BYREF
  int v21; // [rsp+38h] [rbp-90h] BYREF
  ULONG BytesInMultiByteString; // [rsp+3Ch] [rbp-8Ch] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-88h] BYREF
  ULONG ResultSize[2]; // [rsp+50h] [rbp-78h] BYREF
  WCHAR *v25; // [rsp+58h] [rbp-70h]
  int v26; // [rsp+60h] [rbp-68h]
  __int64 v27; // [rsp+68h] [rbp-60h] BYREF
  __int64 v28; // [rsp+70h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  HKEY v30; // [rsp+D0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+E0h] [rbp+18h] BYREF
  LPDWORD v32; // [rsp+E8h] [rbp+20h]

  v32 = lpType;
  v30 = hKey;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v20 = 0;
  Heap = 0LL;
  BytesInMultiByteString = 0;
  v28 = 0LL;
  v27 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &v30, &v28, &v27);
  v19 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        UnicodeString.Length += 2;
        if ( lpcbData )
        {
          v12 = *lpcbData;
          LODWORD(Size) = *lpcbData;
        }
        else
        {
          v12 = 0;
          LODWORD(Size) = 0;
        }
        v21 = 0;
        ResultSize[1] = v12;
        v13 = (unsigned __int64)v30;
        if ( ((unsigned __int8)v30 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
          {
            v10 = RemoteRegQueryValueWrapper(v13 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v20, v9, &Size, &v21);
            v19 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
              goto LABEL_17;
            if ( v10 )
              goto LABEL_22;
            if ( v9 && (unsigned int)Size > v12 )
            {
LABEL_17:
              v10 = 13;
              v19 = 13;
              goto LABEL_58;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(v30, &UnicodeString, &v20, v9, &Size, &v21);
          v19 = v10;
        }
        if ( !v10 )
        {
LABEL_23:
          if ( (v9 || lpcbData) && (v20 - 1 <= 1 || v20 == 7) )
          {
            UnicodeSize = Size;
            v26 = Size;
            Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
            v25 = Heap;
            if ( !Heap )
            {
              v10 = 8;
              v19 = 8;
LABEL_49:
              LODWORD(Size) = BytesInMultiByteString;
              if ( v9 && v12 > BytesInMultiByteString && BytesInMultiByteString && v9[BytesInMultiByteString - 1] )
                v9[BytesInMultiByteString] = 0;
              goto LABEL_54;
            }
            v21 = 0;
            v16 = (unsigned __int64)v30;
            if ( ((unsigned __int8)v30 & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
              {
                v10 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v20, Heap, &Size, &v21);
                v19 = v10;
              }
              else
              {
                v10 = v19;
              }
            }
            else
            {
              UnicodeString.Length += 2;
              v10 = LocalBaseRegQueryValue(v30, &UnicodeString, &v20, Heap, &Size, &v21);
              v19 = v10;
            }
            if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
            {
              if ( v10 )
              {
                BytesInMultiByteString = Size;
LABEL_44:
                if ( !v10 && v9 )
                {
                  ResultSize[0] = 0;
                  v17 = RtlUnicodeToMultiByteN(v9, v12, ResultSize, Heap, UnicodeSize);
                  if ( v17 < 0 )
                  {
                    v10 = RtlNtStatusToDosError(v17);
                    v19 = v10;
                  }
                  BytesInMultiByteString = ResultSize[0];
                }
                goto LABEL_49;
              }
              if ( (unsigned int)Size <= UnicodeSize )
              {
                RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Heap, Size);
                if ( lpcbData && BytesInMultiByteString > v12 && v9 )
                {
                  v10 = 234;
                  v19 = 234;
                }
                goto LABEL_44;
              }
            }
            goto LABEL_17;
          }
LABEL_54:
          if ( lpType )
            *lpType = v20;
          if ( lpcbData )
            *lpcbData = Size;
          goto LABEL_58;
        }
LABEL_22:
        if ( v10 != 234 )
          goto LABEL_54;
        goto LABEL_23;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v19 = v10;
  }
LABEL_58:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v19;
  }
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v28, v27);
  return v10;
}
