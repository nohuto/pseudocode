/*
 * XREFs of NtfsGetObjectIdInternal @ 0x140189810
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x140175CF0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsGetObjectId @ 0x140189268 (NtfsGetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1402892EC (NtfsSetObjectIdExtendedInfoInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     Feature_1878229306__private_IsEnabledDeviceUsageNoInline @ 0x140042248 (Feature_1878229306__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x140121C3C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(__int64 a1, __int64 a2, char a3, _OWORD *a4)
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
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 64);
    if ( v10 == a2 + 64 || (*(_DWORD *)(v10 + 344) & 0x10000) == 0 )
    {
      v9 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
      {
        if ( !(unsigned int)Feature_1878229306__private_IsEnabledDeviceUsageNoInline()
          || *(_DWORD *)(v15[0] + 16LL) == 16 )
        {
          v12 = (_OWORD *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20LL));
          *a4 = *v12;
          if ( a3 )
            ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v12, a4 + 1);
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
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v9 )
      NtfsCleanupAttributeContext(v13, v15);
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3504F9u);
  return 3221225485LL;
}
