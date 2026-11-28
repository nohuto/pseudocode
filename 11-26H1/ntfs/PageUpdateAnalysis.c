/*
 * XREFs of PageUpdateAnalysis @ 0x14029F664
 * Callers:
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_3997139258__private_IsEnabledDeviceUsageNoInline @ 0x14004DE48 (Feature_3997139258__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsFreeRestartTable @ 0x140177C80 (NtfsFreeRestartTable.c)
 *     FindDirtyPage @ 0x1401BD110 (FindDirtyPage.c)
 *     NtfsGetFirstRestartTable @ 0x1401BD1A0 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401CFB40 (NtfsGetNextRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x14022CDF0 (NtfsInitializeRestartTable.c)
 */

char __fastcall PageUpdateAnalysis(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  _LIST_ENTRY *Flink; // rax
  _DWORD *v10; // r12
  unsigned int v11; // esi
  _DWORD *i; // r14
  unsigned int RestartTableIndex; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 j; // r8
  __int64 v17; // rax
  unsigned int v18; // eax
  _LIST_ENTRY *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v26; // [rsp+40h] [rbp-148h] BYREF
  int v27; // [rsp+48h] [rbp-140h]
  _DWORD *v28; // [rsp+50h] [rbp-138h]
  __int64 v29; // [rsp+58h] [rbp-130h]
  _BYTE Resource[224]; // [rsp+60h] [rbp-128h] BYREF

  v29 = a2;
  v26 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  v10 = (_DWORD *)(a2 + 4892);
  v28 = (_DWORD *)(a2 + 4892);
  if ( Flink )
  {
    v11 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v11 = *(_DWORD *)(a2 + 404);
    NtfsInitializeRestartTable(8 * v11 + 32, 0x20u, *v10 >= 2u, 0, a4);
    v28 = v10;
  }
  if ( *(unsigned __int16 *)(a5 + 14) > v11 )
  {
    v11 = *(unsigned __int16 *)(a5 + 14);
    if ( WORD1(a4[2].SystemResourcesList.Flink->Flink) < 0x20u )
    {
      *(_DWORD *)(a1 + 456) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 1972321, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x146001E1861LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1861u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1972321LL);
    }
    if ( (unsigned int)Feature_3997139258__private_IsEnabledDeviceUsageNoInline()
      && 8 * (unsigned __int64)(v11 - 1) + 40 > 0xFFFF )
    {
      *(_DWORD *)(a1 + 456) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 1972339, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28F001E1873LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1873u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1972339LL);
    }
    NtfsInitializeRestartTable(
      8 * v11 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      *v28 >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable((__int64)a4); i; i = NtfsGetNextRestartTable((__int64)a4, (__int64)i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(a1, (__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v14 = (unsigned __int16)**(_WORD **)&Resource[208] * (RestartTableIndex - 1) + 24LL;
      else
        v14 = RestartTableIndex;
      v15 = *(_QWORD *)&Resource[208] + v14;
      v26 = v15;
      *(_DWORD *)(v15 + 4) = i[1];
      *(_DWORD *)(v15 + 8) = v11 << *(_DWORD *)(v29 + 488);
      *(_DWORD *)(v15 + 12) = v11;
      *(_QWORD *)(v15 + 16) = -v11 & *((_QWORD *)i + 2);
      *(_QWORD *)(v15 + 24) = *((_QWORD *)i + 3);
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v27 = j;
        if ( (unsigned int)j >= i[3] )
          break;
        *(_QWORD *)(v15 + 8 * j + 32) = *(_QWORD *)&i[2 * j + 8];
      }
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
  }
  LOBYTE(v17) = FindDirtyPage((__int64)a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24), &v26);
  if ( !(_BYTE)v17 )
  {
    v18 = NtfsAllocateRestartTableIndex(a1, (__int64)a4);
    v19 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v19->Flink) & 1) != 0 )
      v20 = LOWORD(v19->Flink) * (v18 - 1) + 24LL;
    else
      v20 = v18;
    v21 = (__int64)v19 + v20;
    v26 = v21;
    *(_DWORD *)(v21 + 4) = *(unsigned __int16 *)(a5 + 12);
    *(_DWORD *)(v21 + 8) = v11 << *(_DWORD *)(v29 + 488);
    *(_DWORD *)(v21 + 12) = v11;
    v17 = *(_QWORD *)(a5 + 24) & -v11;
    *(_QWORD *)(v21 + 16) = v17;
    *(_QWORD *)(v21 + 24) = a3;
  }
  v22 = 0;
  if ( *(_WORD *)(a5 + 14) )
  {
    v23 = v26;
    do
    {
      v24 = v22 + *(_DWORD *)(a5 + 24) - *(_DWORD *)(v23 + 16);
      if ( (unsigned int)v24 >= *(_DWORD *)(v23 + 12) )
      {
        *(_DWORD *)(a1 + 456) = 70;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1972448, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x116001E18E0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E18E0u);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1972448LL);
      }
      *(_QWORD *)(v26 + 8 * v24 + 32) = *(_QWORD *)(a5 + 8LL * v22++ + 32);
      LODWORD(v17) = *(unsigned __int16 *)(a5 + 14);
    }
    while ( v22 < (unsigned int)v17 );
  }
  return v17;
}
