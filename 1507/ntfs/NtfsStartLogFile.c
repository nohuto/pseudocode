/*
 * XREFs of NtfsStartLogFile @ 0x1C011EF24
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsOpenLogFile @ 0x1C0120380 (LfsOpenLogFile.c)
 */

__int64 __fastcall NtfsStartLogFile(_QWORD *a1, __int64 a2)
{
  int v4; // r9d
  int v5; // ecx
  int v6; // ebx
  NTSTATUS v7; // eax
  __int64 v8; // r8
  _UNICODE_STRING v9; // xmm0
  __int64 v10; // rcx
  __int64 result; // rax
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp+7h] BYREF
  _UNICODE_STRING v13; // [rsp+98h] [rbp+17h] BYREF
  _DWORD v14[8]; // [rsp+A8h] [rbp+27h] BYREF
  BOOLEAN IsPortable; // [rsp+E8h] [rbp+67h] BYREF

  RtlInitUnicodeString(&DestinationString, L"NTFS");
  v5 = *(_DWORD *)(a2 + 4);
  v14[1] = 3 - (*(_BYTE *)(a2 + 786) < 3u);
  v6 = (v5 & 0x2000000) != 0;
  v14[0] = v6;
  if ( (v5 & 0x10) != 0 )
  {
    v6 |= 2u;
    v14[0] = v6;
  }
  if ( (v5 & 0x20000000) != 0 )
  {
    v6 |= 4u;
    v14[0] = v6;
  }
  if ( (dword_1C0070F70 & 0x4101) == 0 && (v5 & 0x4000000) == 0 )
  {
    v7 = RtlCheckPortableOperatingSystem(&IsPortable);
    if ( v7 >= 0 )
    {
      if ( !IsPortable )
        goto LABEL_9;
    }
    else if ( v7 == -1073741275 )
    {
      goto LABEL_9;
    }
  }
  v6 |= 8u;
  v14[0] = v6;
LABEL_9:
  if ( (dword_1C0070F70 & 2) != 0 )
  {
    v6 |= 0x20u;
    v14[0] = v6;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x10) != 0 )
    v14[0] = v6 | 0x10;
  a1[4] = a1[3];
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 1446968);
  v8 = a1[3];
  v9 = DestinationString;
  v10 = a1[33];
  a1[5] = v8;
  v13 = v9;
  result = LfsOpenLogFile(v10, (unsigned int)&v13, v8, v4, v8, *(_DWORD *)(a2 + 7960), (__int64)v14, a2);
  *(_DWORD *)(a2 + 4) |= 0x1000u;
  *(_DWORD *)(a2 + 2384) = result;
  return result;
}
