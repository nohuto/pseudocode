/*
 * XREFs of NtfsCleanAttributeList @ 0x1400BDFB4
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1400BE3E0 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsIsZeroMemory @ 0x140041B04 (NtfsIsZeroMemory.c)
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8 (Feature_902275386__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  int v7; // r9d
  char v8; // r13
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // r9d
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  _BYTE *v18; // r9
  char result; // al
  __int64 v20; // rcx
  size_t v21; // r8
  void *v22; // r9
  _QWORD v23[12]; // [rsp+70h] [rbp-88h] BYREF

  memset(v23, 0, 0x58uLL);
  v8 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v8 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v23) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226788, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D000375E4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x375E4u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 226788LL);
    }
    v11 = v23[8];
    v12 = v23[7];
    v9 = v23[8];
  }
  else
  {
    v9 = a3 + *(unsigned int *)(a3 + 4);
    v10 = *(unsigned __int16 *)(a3 + 20);
    v11 = a3 + v10 + *(unsigned int *)(a3 + 16);
    v12 = v10 + a3;
  }
  if ( v12 >= v11
    || v11 > v9
    || *(_DWORD *)v12 != 16
    || (_mm_lfence(), v13 = v12 + *(unsigned __int16 *)(v12 + 4), v13 >= v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226814, v7, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E000375FELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x375FEu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 226814LL);
  }
  do
  {
    IsEnabledDeviceUsageNoInline = Feature_902275386__private_IsEnabledDeviceUsageNoInline();
    v16 = *(unsigned __int16 *)(v13 + 4);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (unsigned int)v16 < 0x1A || *(_BYTE *)(v13 + 7) != 26 || (v17 = v13 + v16, v13 + v16 > v11) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226836, v15, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037614LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37614u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 226836LL);
      }
    }
    else if ( !(_WORD)v16 || (v17 = v13 + v16, v13 + v16 > v11) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226848, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037620LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37620u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 226848LL);
    }
    v18 = (_BYTE *)(v13 + *(unsigned __int8 *)(v13 + 7) + 2LL * *(unsigned __int8 *)(v13 + 6));
    if ( (unsigned __int64)v18 > v17 || v17 > v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226865, (_DWORD)v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000037631LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37631u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 226865LL);
    }
    result = NtfsIsZeroMemory(v18, (unsigned int)(v17 - (_DWORD)v18));
    if ( !result )
    {
      memset(v22, 0, v21);
      result = (char)a4;
      *a4 = 1;
    }
    v13 = v17;
  }
  while ( v17 < v11 );
  if ( v8 )
    return NtfsCleanupAttributeContext(v20, v23);
  return result;
}
