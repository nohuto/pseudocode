/*
 * XREFs of NtfsGetDiskProperties @ 0x1C01248A0
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01241A0 (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C002491C (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  _DWORD *PoolWithTag; // rdi
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rax
  const CHAR *v9; // r8
  unsigned __int64 v10; // rcx
  int v11; // eax
  const CHAR *v12; // r8
  ULONG_PTR v13; // [rsp+50h] [rbp-78h] BYREF
  _DWORD *v14; // [rsp+58h] [rbp-70h]
  __int64 v15; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-60h]
  _STRING DestinationString; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v18[2]; // [rsp+80h] [rbp-48h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v15 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v15, 8u, 0LL) >= 0 && (v15 & 0x2000000000000000LL) != 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 24LL) |= 0x10u;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  v14 = PoolWithTag;
  *(_DWORD *)(v4 + 6808) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1080u, 0, 0LL, 0, PoolWithTag, 0x400u, &v13) >= 0 && v13 == 12 )
    *(_DWORD *)(v4 + 6808) = PoolWithTag[1];
  v18[0] = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0 )
  {
    v6 = v13;
    if ( v13 - 36 <= 0x3DC && (unsigned int)PoolWithTag[1] >= v13 )
    {
      *(_DWORD *)(v4 + 6724) = PoolWithTag[7];
      *(_BYTE *)(v4 + 6802) = *((_BYTE *)PoolWithTag + 8);
      *(_BYTE *)(v4 + 6803) = *((_BYTE *)PoolWithTag + 9);
      *(_BYTE *)(v4 + 6804) = *((_BYTE *)PoolWithTag + 11);
      *(_QWORD *)(v4 + 6736) = 0LL;
      v7 = (unsigned int)PoolWithTag[3];
      if ( (unsigned int)v7 >= 0x24
        && v7 < v6
        && RtlStringCchLengthA((STRSAFE_PCNZCH)PoolWithTag + v7, v6 - v7, (size_t *)((char *)PoolWithTag + v7)) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v12);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6728), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6736) = 0LL;
      }
      *(_QWORD *)(v4 + 6752) = 0LL;
      v8 = (unsigned int)PoolWithTag[4];
      if ( (unsigned int)v8 >= 0x24
        && v8 < v6
        && RtlStringCchLengthA((STRSAFE_PCNZCH)PoolWithTag + v8, v6 - v8, (size_t *)((char *)PoolWithTag + v8)) >= 0 )
      {
        RtlInitAnsiString(&DestinationString, v9);
        if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6744), &DestinationString, 1u) < 0 )
          *(_QWORD *)(v4 + 6752) = 0LL;
      }
    }
  }
  LODWORD(v18[0]) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 == 32
    && PoolWithTag[1] == 32 )
  {
    *(_DWORD *)(v4 + 6792) = PoolWithTag[2];
    *(_DWORD *)(v4 + 6796) = PoolWithTag[3];
    *(_BYTE *)(v4 + 6800) = *((_BYTE *)PoolWithTag + 20);
    *(_BYTE *)(v4 + 6801) = *((_BYTE *)PoolWithTag + 23);
  }
  LODWORD(v18[0]) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 >= 0x20
    && (unsigned int)PoolWithTag[1] >= v13 )
  {
    *(_DWORD *)(v4 + 6812) = PoolWithTag[3];
  }
  LODWORD(v18[0]) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 == 12
    && PoolWithTag[1] == 12 )
  {
    *(_BYTE *)(v4 + 8577) ^= (*(_BYTE *)(v4 + 8577) ^ (32 * *((_BYTE *)PoolWithTag + 8))) & 0x20;
  }
  LODWORD(v18[0]) = 11;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0
    && v13 >= 0x20
    && PoolWithTag[1] == v13 )
  {
    v10 = *((_QWORD *)PoolWithTag + 2) * *(unsigned int *)(v4 + 348);
    v16 = v10;
    if ( (PoolWithTag[2] & 1) != 0 )
      *(_DWORD *)(v4 + 24) |= 0x200u;
    if ( (unsigned int)(*(_DWORD *)(v4 + 6724) - 14) > 2 )
    {
      if ( v10 > 0x4000 )
        v10 = 0x4000LL;
      v16 = v10;
      *(_DWORD *)(v4 + 304) = v10;
    }
    if ( PoolWithTag[1] >= 0x28u )
    {
      *(_DWORD *)(v4 + 1528) = PoolWithTag[9];
      *(_DWORD *)(v4 + 1532) = PoolWithTag[8];
    }
  }
  LODWORD(v18[0]) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0 && v13 == 48 )
    *(_BYTE *)(v4 + 8577) |= 8u;
  LODWORD(v18[0]) = 7;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, v18, 0xCu, PoolWithTag, 0x400u, &v13) >= 0 && v13 == 12 )
  {
    *(_DWORD *)(v4 + 24) |= 0x8000u;
    v11 = *(_DWORD *)(v4 + 24);
    if ( !*((_BYTE *)PoolWithTag + 8) )
      goto LABEL_51;
  }
  else
  {
    *(_DWORD *)(v4 + 24) &= ~0x8000u;
    v11 = *(_DWORD *)(v4 + 24);
  }
  *(_DWORD *)(v4 + 24) = v11 | 0x10000;
LABEL_51:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
