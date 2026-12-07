/*
 * XREFs of NtfsGetObjectIdInternal
 * Callers:
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsGetObjectId
 *     NtfsInitializeObjectIdIndex
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 * Callees:
 *     Feature_1878229306__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetObjectIdInternal(_QWORD *a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  char v9; // r14
  __int64 v10; // rcx
  unsigned int v11; // r8d
  _OWORD *v12; // r8
  __int64 v13; // rcx
  _QWORD v15[17]; // [rsp+60h] [rbp-88h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v15, 0, 0x58uLL);
  v9 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 64);
    if ( v10 == a2 + 64 || (*(_DWORD *)(v10 + 344) & 0x10000) == 0 )
    {
      v9 = 1;
      if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
      {
        if ( !(unsigned int)Feature_1878229306__private_IsEnabledDeviceUsageNoInline()
          || *(_DWORD *)(v15[0] + 16LL) == 16 )
        {
          v12 = (_OWORD *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20LL));
          *a4 = *v12;
          if ( a3 )
          {
            ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v12, a4 + 1);
          }
          goto LABEL_16;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 96) + 4692LL) |= 1u;
        ObjectIdExtendedInfo = -1073741566;
        if ( NtfsStatusDebugFlags )
        {
          v11 = 3474731;
          goto LABEL_15;
        }
      }
      else
      {
        ObjectIdExtendedInfo = -1073741072;
        if ( NtfsStatusDebugFlags )
        {
          v11 = 3474756;
          goto LABEL_15;
        }
      }
    }
    else
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 3474700;
LABEL_15:
        NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v11);
      }
    }
LABEL_16:
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
    if ( v9 )
    {
      NtfsCleanupAttributeContext(v13, v15);
    }
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3504F9u);
  }
  return 3221225485LL;
}
