/*
 * XREFs of NtfsAddLinkInformationToBuffer
 * Callers:
 *     NtfsAddFileEntryToBuffer
 * Callees:
 *     memset
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  unsigned int v7; // ebx
  char v8; // al
  __int64 Buffer; // rcx
  unsigned int Length; // r13d
  unsigned int v11; // esi
  unsigned int v12; // eax
  _DWORD *v13; // r14
  _QWORD *v14; // rcx
  int *v15; // rsi
  int ULongFromUser; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  volatile void *v20; // rcx
  __int64 v21; // rax
  int v22; // edx
  size_t v24; // [rsp+38h] [rbp-D0h]
  PWCH Source; // [rsp+58h] [rbp-B0h]
  _DWORD *v26; // [rsp+60h] [rbp-A8h]
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v28[12]; // [rsp+80h] [rbp-88h] BYREF
  char v30; // [rsp+128h] [rbp+20h] BYREF

  v3 = a3;
  memset(v28, 0, 0x58uLL);
  v6 = 0LL;
  v26 = 0LL;
  UnicodeString = 0LL;
  v30 = 0;
  v7 = 0;
  v8 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
  while ( v8 )
  {
    v6 = v28[0] + *(unsigned __int16 *)(v28[0] + 20LL);
    Length = 2 * *(unsigned __int8 *)(v6 + 64);
    v11 = (Length + 31) & 0xFFFFFFF8;
    Buffer = *(unsigned int *)a2[8];
    if ( (Buffer & 0x40) == 0
      || (LOBYTE(Buffer) = (*(_BYTE *)(v6 + 65) & 1) == 0,
          ((unsigned __int8)-((*(_BYTE *)(v6 + 65) & 3) != 0) & (unsigned __int8)Buffer) != 0) )
    {
      Source = (PWCH)(v6 + 66);
    }
    else
    {
      v7 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v3, &UnicodeString, &v30, 0, v6);
      Length = UnicodeString.Length;
      v11 += (UnicodeString.Length + 7) & 0xFFFFFFF8;
      Buffer = (__int64)UnicodeString.Buffer;
      Source = UnicodeString.Buffer;
    }
    v12 = *((_DWORD *)a2 + 11);
    if ( v12 < v11 )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124D5Bu);
      }
      goto LABEL_58;
    }
    v13 = (_DWORD *)a2[3];
    *((_DWORD *)a2 + 12) += v11;
    *((_DWORD *)a2 + 11) = v12 - v11;
    a2[3] = (__int64)v13 + v11;
    *((_BYTE *)a2 + 33) = 1;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser(v13, 0);
    }
    else
    {
      *v13 = 0;
    }
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser(v13 + 5, 0);
    }
    else
    {
      v13[5] = 0;
    }
    v14 = v13 + 2;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULong64ToUser(v14, *(_QWORD *)v6);
    }
    else
    {
      *v14 = *(_QWORD *)v6;
    }
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser(v13 + 4, Length);
    }
    else
    {
      v13[4] = Length;
    }
    v15 = v13 + 1;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser(v13 + 1, 0);
    }
    else
    {
      *v15 = 0;
    }
    if ( (*(_BYTE *)(v6 + 65) & 2) != 0 )
    {
      if ( *((_BYTE *)a2 + 72) )
      {
        ULongFromUser = RtlReadULongFromUser(v13 + 1);
      }
      else
      {
        ULongFromUser = *v15;
      }
      v17 = ULongFromUser | 2;
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v13 + 1, v17);
      }
      else
      {
        *v15 = v17;
      }
    }
    if ( (*(_BYTE *)(v6 + 65) & 1) != 0 )
    {
      if ( *((_BYTE *)a2 + 72) )
      {
        v18 = RtlReadULongFromUser(v13 + 1);
      }
      else
      {
        v18 = *v15;
      }
      v19 = v18 | 1;
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v13 + 1, v19);
      }
      else
      {
        *v15 = v19;
      }
    }
    v20 = v13 + 6;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlCopyToUser(v20, Source, Length);
    }
    else
    {
      RtlCopyVolatileMemory(v20, Source, Length);
    }
    if ( v26 )
    {
      *v26 = (_DWORD)v13 - (_DWORD)v26;
    }
    else
    {
      v21 = *a2;
      v22 = (_DWORD)v13 - *a2;
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser((_DWORD *)(v21 + 24), v22);
      }
      else
      {
        *(_DWORD *)(v21 + 24) = v22;
      }
    }
    *((_BYTE *)a2 + 33) = 0;
    v26 = v13;
    if ( v30 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    v30 = 0;
    v3 = a3;
    if ( v28[5] )
    {
      LODWORD(v24) = 0;
      v8 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v28);
    }
    else
    {
      v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
    }
  }
  if ( !v6 )
  {
    Buffer = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(v3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124DBAu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, 0, v3, 1199546LL);
    }
  }
LABEL_58:
  NtfsCleanupAttributeContext(Buffer, v28);
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x124DC3u);
  }
  return v7;
}
