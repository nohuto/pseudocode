/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C017D3EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPingVolume @ 0x1C00F2788 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int32 v5; // edi
  __int64 v7; // rdi
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  char v11; // [rsp+88h] [rbp+10h] BYREF
  NTSTATUS v12; // [rsp+90h] [rbp+18h]
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v12 = 0;
  v11 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v13,
                       v10,
                       (__int64)&v9,
                       (__int64)&v8,
                       1) == 1 )
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1188250);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1188251);
  }
  else
  {
    v7 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v13, &v11);
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1188268);
      v12 = -1073741202;
      v7 = v13;
    }
    if ( v11 )
      ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
    if ( (_BYTE)NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1188291);
    v5 = v12;
    LOBYTE(v4) = v12 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, 1u, v4);
  }
  return v5;
}
