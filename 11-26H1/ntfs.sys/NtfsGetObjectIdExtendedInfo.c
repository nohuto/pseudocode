/*
 * XREFs of NtfsGetObjectIdExtendedInfo
 * Callers:
 *     NtfsDeleteFile
 *     NtfsGetObjectIdInternal
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsRemoveLink
 * Callees:
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(_QWORD *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v12; // [rsp+40h] [rbp-78h]
  __int64 v13; // [rsp+48h] [rbp-70h]
  int v14; // [rsp+50h] [rbp-68h]
  __int128 v15; // [rsp+58h] [rbp-60h] BYREF
  __int64 v16; // [rsp+68h] [rbp-50h]
  __int64 v17; // [rsp+70h] [rbp-48h]
  __int64 v18; // [rsp+78h] [rbp-40h] BYREF
  __int128 v19; // [rsp+80h] [rbp-38h]
  PVOID Bcb; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v11[1] = 0;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  LODWORD(v17) = 0;
  v18 = 0LL;
  v19 = 0LL;
  Bcb = 0LL;
  v12 = a3;
  v11[0] = 16;
  v13 = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v11, (__int64)&v15, (__int64)&v18, 0LL) )
  {
    *(_DWORD *)(a2 + 4692) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_10;
    }
    v8 = 3474860;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v8);
    goto LABEL_10;
  }
  if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v16 != 56 )
  {
    *(_DWORD *)(a2 + 4692) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_10;
    }
    v8 = 3474874;
    goto LABEL_8;
  }
  v9 = v17;
  *a4 = *(_OWORD *)(v17 + 8);
  a4[1] = *(_OWORD *)(v9 + 24);
  a4[2] = *(_OWORD *)(v9 + 40);
LABEL_10:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v7;
}
