/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo
 * Callers:
 *     NtfsCommonQueryVolumeInfo
 * Callees:
 *     memset
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(_QWORD *a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v8; // eax
  __int128 *v9; // rbp
  unsigned int ObjectIdExtendedInfo; // ebx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  unsigned int v14; // r8d
  _OWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !NtfsStatusDebugFlags )
    {
      return ObjectIdExtendedInfo;
    }
    v14 = 2361425;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v14);
    return ObjectIdExtendedInfo;
  }
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      return ObjectIdExtendedInfo;
    }
    v14 = 2361470;
    goto LABEL_9;
  }
  if ( (v8 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !NtfsStatusDebugFlags )
    {
      return ObjectIdExtendedInfo;
    }
    v14 = 2361436;
    goto LABEL_9;
  }
  v9 = (__int128 *)(a2 + 4944);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, a2, a2 + 4944, &v15[1]);
  if ( (ObjectIdExtendedInfo & 0x80000000) == 0 )
  {
    v11 = *v9;
    a3[1] = v15[1];
    v12 = v15[3];
    *a3 = v11;
    a3[2] = v15[2];
    a3[3] = v12;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
