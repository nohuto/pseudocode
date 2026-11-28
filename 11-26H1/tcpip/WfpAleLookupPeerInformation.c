/*
 * XREFs of WfpAleLookupPeerInformation @ 0x140144820
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1400C952C (WfpUpdateConnectionContext.c)
 *     WfpAlepDeletePeerTarget @ 0x1401767F8 (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpAlepLookupPeerInformation @ 0x140144940 (WfpAlepLookupPeerInformation.c)
 *     Feature_3648230714__private_IsEnabledDeviceUsageNoInline @ 0x14017CB28 (Feature_3648230714__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleLookupPeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // r10d
  __int64 v13; // r10
  __int64 v14; // rbx
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int16 v19; // [rsp+98h] [rbp+58h] BYREF

  v19 = a4;
  v17 = a1;
  v16[0] = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_IsEnabledDeviceUsageNoInline();
  v10 = a5;
  if ( IsEnabledDeviceUsageNoInline )
    *a5 = 0LL;
  WfpUpdateHash((__int64)&v17, 8u, v16);
  v11 = 4;
  if ( a2 != 2 )
    v11 = 16;
  WfpUpdateHash(a3, v11, v16);
  WfpUpdateHash((__int64)&v19, v12, v16);
  v16[0] = v13 | (v16[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v18);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, v16, v10);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
  return v14;
}
