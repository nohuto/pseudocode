/*
 * XREFs of NtfsGetDiskProperties @ 0x1401D731C
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     RtlStringCchLengthA @ 0x140031E44 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1401D8BF0 (NtfsUpdateVcbFromGptAttributes.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  char *PoolWithTag; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  const CHAR *v10; // r8
  unsigned __int64 v11; // rax
  const CHAR *v12; // r8
  unsigned __int64 v13; // rax
  const CHAR *v14; // r8
  __int64 v15; // rax
  _WORD *v16; // rcx
  int v17; // ecx
  int v18; // eax
  const CHAR *v19; // r8
  unsigned int *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  unsigned __int64 v23; // [rsp+50h] [rbp-88h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-80h] BYREF
  char *v25; // [rsp+68h] [rbp-70h]
  char *v26; // [rsp+70h] [rbp-68h]
  __int64 v27; // [rsp+78h] [rbp-60h]
  _UNICODE_STRING StringIn; // [rsp+80h] [rbp-58h] BYREF
  __int64 v29; // [rsp+90h] [rbp-48h] BYREF
  int v30; // [rsp+98h] [rbp-40h]

  v29 = 0LL;
  v30 = 0;
  v25 = 0LL;
  DestinationString = 0LL;
  StringIn = 0LL;
  v23 = 0LL;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = NtfsDeviceIoControl(a1, a2, 5439568LL, 0LL, 0LL, 0, 0LL, 0, 0LL);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741811 )
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x10000000u);
  NtfsUpdateVcbFromGptAttributes(a1, a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6F4D744Eu);
  v25 = PoolWithTag;
  *(_DWORD *)(v4 + 6792) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2953348LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v23) >= 0 && v23 == 40 )
  {
    *(_DWORD *)(v4 + 6792) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7808) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 2953344LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v23) >= 0 && v23 == 12 )
  {
    *(_DWORD *)(v4 + 6792) = *((_DWORD *)PoolWithTag + 1);
  }
  v29 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0 )
  {
    v7 = v23;
    if ( v23 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v23 )
    {
      *(_DWORD *)(v4 + 6660) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6786) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6787) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6788) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6672) = 0LL;
      v8 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v8 >= 0x24
        && v8 < v7
        && RtlStringCchLengthA(&PoolWithTag[v8], v7 - v8, (size_t *)&PoolWithTag[v8]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v19);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6664), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6672) = 0LL;
      }
      *(_QWORD *)(v4 + 6688) = 0LL;
      v9 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v9 >= 0x24
        && v9 < v7
        && RtlStringCchLengthA(&PoolWithTag[v9], v7 - v9, (size_t *)&PoolWithTag[v9]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v10);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6680), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6688) = 0LL;
      }
      *(_QWORD *)(v4 + 6704) = 0LL;
      v11 = *((unsigned int *)PoolWithTag + 5);
      if ( (unsigned int)v11 >= 0x24
        && v11 < v7
        && RtlStringCchLengthA(&PoolWithTag[v11], v7 - v11, (size_t *)&PoolWithTag[v11]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v12);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6696), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6704) = 0LL;
      }
      *(_QWORD *)(v4 + 6720) = 0LL;
      v13 = *((unsigned int *)PoolWithTag + 6);
      if ( (unsigned int)v13 >= 0x24
        && v13 < v7
        && RtlStringCchLengthA(&PoolWithTag[v13], v7 - v13, (size_t *)&PoolWithTag[v13]) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v14);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6712), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6720) = 0LL;
      }
    }
  }
  LODWORD(v29) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0
    && v23 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6776) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6780) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6784) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6785) = PoolWithTag[23];
  }
  LODWORD(v29) = 57;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0
    && v23 >= 0x108
    && *((_DWORD *)PoolWithTag + 1) == v23 )
  {
    *(_QWORD *)(v4 + 6736) = 0LL;
    if ( PoolWithTag == (char *)-8LL )
    {
      v17 = -1073741811;
    }
    else
    {
      v15 = 128LL;
      v27 = 128LL;
      v16 = PoolWithTag + 8;
      v26 = PoolWithTag + 8;
      while ( v15 && *v16 )
      {
        v26 = (char *)++v16;
        v27 = --v15;
      }
      v17 = 0;
      if ( !v15 )
        v17 = -1073741811;
    }
    if ( v17 >= 0 )
    {
      RtlInitUnicodeString(&StringIn, (PCWSTR)PoolWithTag + 4);
      if ( RtlDuplicateUnicodeString(3u, &StringIn, (PUNICODE_STRING)(v4 + 6728)) < 0 )
        *(_QWORD *)(v4 + 6720) = 0LL;
    }
  }
  LODWORD(v29) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0
    && v23 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v23 )
  {
    *(_DWORD *)(v4 + 6796) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v29) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0
    && v23 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 8961) ^= (*(_BYTE *)(v4 + 8961) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v29) = 11;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0
    && v23 >= 0x20
    && *((_DWORD *)PoolWithTag + 1) == v23 )
  {
    if ( (PoolWithTag[8] & 1) != 0 && *((_QWORD *)PoolWithTag + 2) )
    {
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x200u);
      *(_QWORD *)(v4 + 8152) = v21;
      if ( (PoolWithTag[8] & 0x20) != 0 )
        v22 = *((_QWORD *)PoolWithTag + 3);
      else
        v22 = -1LL;
      *(_QWORD *)(v4 + 8184) = v22;
      *(_QWORD *)(v4 + 8176) = v22;
    }
    if ( (PoolWithTag[8] & 0x40) != 0 )
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x20000000u);
    if ( PoolWithTag[8] < 0 )
      SetFlagInterlocked((unsigned int *)(v4 + 24), 0x40000000u);
    if ( *((_DWORD *)PoolWithTag + 1) >= 0x28u )
    {
      *(_DWORD *)(v4 + 1520) = *((_DWORD *)PoolWithTag + 9);
      *(_DWORD *)(v4 + 1524) = *((_DWORD *)PoolWithTag + 8);
    }
  }
  LODWORD(v29) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0 && v23 == 48 )
    *(_BYTE *)(v4 + 8961) |= 8u;
  LODWORD(v29) = 7;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0 && v23 == 12 )
  {
    SetFlagInterlocked((unsigned int *)(v4 + 24), 0x8000u);
    if ( PoolWithTag[8] )
      SetFlagInterlocked(v20, 0x10000u);
  }
  else
  {
    if ( (*(_DWORD *)(v4 + 24) & 0x8000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 24), 0xFFFF7FFF);
    if ( (*(_DWORD *)(v4 + 24) & 0x10000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x10000u);
  }
  LODWORD(v29) = 59;
  v18 = NtfsDeviceIoControl(a1, *(_QWORD *)(v4 + 224), 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23);
  *(_DWORD *)(v4 + 11776) = -1;
  if ( v18 >= 0
    && (v23 == 12
     || *((_DWORD *)PoolWithTag + 1) == 12
     || *((_DWORD *)PoolWithTag + 2) <= (unsigned int)KeQueryHighestNodeNumber()) )
  {
    *(_DWORD *)(v4 + 11776) = *((_DWORD *)PoolWithTag + 2);
  }
  LODWORD(v29) = 66;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v29, 12, PoolWithTag, 1024, &v23) >= 0
    && v23 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12
    && *((_DWORD *)PoolWithTag + 2) == 2 )
  {
    SetFlagInterlocked((unsigned int *)(v4 + 28), 4u);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
