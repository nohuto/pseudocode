/*
 * XREFs of NtfsUnlockVolume @ 0x1C018A50C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1C0038434 (NtfsUnlockVolumeInternal.c)
 */

__int64 __fastcall NtfsUnlockVolume(void *a1, __int64 a2)
{
  _FILE_OBJECT *v4; // r14
  __int64 v5; // r8
  int v6; // ebx
  int v7; // edi
  bool v8; // sf
  _QWORD v10[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  NtfsDecodeFileObject((int)a1, (__int64)v4, (__int64)&v12, v10, (__int64)&v13, (__int64)&v11, 1);
  v6 = 0;
  if ( v11 && (*(_WORD *)(v11 + 104) & 0x200) != 0 )
  {
    v7 = NtfsUnlockVolumeInternal(a1, v12, v5);
    if ( v7 >= 0 )
      FsRtlNotifyVolumeEvent(v4, 5u);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = v7 < 0;
      if ( !v7 )
      {
LABEL_9:
        LOBYTE(v6) = !v8;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v7, 1u, v6);
        return (unsigned int)v7;
      }
      NtfsStatusTraceAndDebugInternal((__int64)a1, v7, 1187742);
    }
    v8 = v7 < 0;
    goto LABEL_9;
  }
  v7 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741790, 1187726);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1187727);
  return (unsigned int)v7;
}
