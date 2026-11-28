/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C00F9DE0
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F2998 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(_DWORD *a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v6; // eax
  unsigned __int32 ObjectIdExtendedInfo; // ebx
  _OWORD *v9; // rbp
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  int v12; // r8d
  _OWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2360770;
    goto LABEL_13;
  }
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2360815;
    goto LABEL_13;
  }
  if ( (v6 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2360781;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v12);
    return ObjectIdExtendedInfo;
  }
  v9 = (_OWORD *)(a2 + 4888);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, a2, a2 + 4888, v13);
  if ( !ObjectIdExtendedInfo )
  {
    v10 = v13[1];
    *a3 = *v9;
    a3[1] = v13[0];
    v11 = v13[2];
    a3[2] = v10;
    a3[3] = v11;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
