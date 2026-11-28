/*
 * XREFs of NtfsScanForFreeInstance @ 0x1401349E8
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_2327035193__private_IsEnabledDeviceUsageNoInline @ 0x1400422F8 (Feature_2327035193__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rsi
  unsigned int v8; // edi
  __int16 v9; // r14
  int v10; // r9d
  __int64 v11; // rcx
  unsigned __int16 *i; // r8
  __int64 v14; // r9
  unsigned int v15; // r11d
  unsigned __int16 v16; // dx
  unsigned __int16 *v17; // rsi
  unsigned __int16 v18; // ax
  unsigned int v19; // r10d
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // r14
  __int64 v22; // rcx
  __int64 *v23; // r15
  _WORD v24[128]; // [rsp+40h] [rbp-148h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v8 = 0;
  v9 = -1;
  if ( *(_DWORD *)v4 == -1 )
    return (unsigned __int16)v3;
  do
  {
    if ( (unsigned int)Feature_2327035193__private_IsEnabledDeviceUsageNoInline() && v8 >= 0x80 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222896, v10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x288000366B0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x366B0u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 222896LL);
    }
    v11 = v8++;
    v24[v11] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v23 = (__int64 *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222908, v10, (__int64)v23, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000366BCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x366BCu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v23, 0LL, 222908LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v8 )
    return (unsigned __int16)v3;
  if ( v8 == 1 )
  {
    LOBYTE(v3) = v24[0] == 0;
    return (unsigned __int16)v3;
  }
  for ( i = v24; ; ++i )
  {
    v14 = v3 + 1;
    v15 = v14;
    v16 = v24[v3];
    if ( (unsigned int)v14 < v8 )
    {
      v17 = &v24[v14];
      do
      {
        v18 = *v17;
        v19 = v15;
        ++v17;
        v20 = v18;
        if ( v18 >= v16 )
        {
          v20 = v16;
          v19 = v3;
        }
        ++v15;
        v3 = v19;
        v16 = v20;
      }
      while ( v15 < v8 );
    }
    v21 = v9 + 1;
    if ( v21 != v16 )
      break;
    v9 = v16;
    v22 = v3;
    v3 = v14;
    v24[v22] = *i;
    *i = v16;
    if ( (unsigned int)v14 >= v8 )
      return (unsigned __int16)v8;
  }
  return v21;
}
