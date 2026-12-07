/*
 * XREFs of StorpTelemetrySendAdaptiveIdleCounters
 * Callers:
 *     StorpLogPerUnitStatistics
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitGetMinimumPowerCyclePeriod
 */

void __fastcall StorpTelemetrySendAdaptiveIdleCounters(__int64 a1)
{
  __int64 v2; // r8
  __int64 MinimumPowerCyclePeriod; // r9
  signed __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+31h] [rbp-CFh] BYREF
  char v13; // [rsp+32h] [rbp-CEh] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  char *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  char *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  int *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  int *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  int *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  int *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  __int64 *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  __int64 *v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]

  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL) & 0x100) != 0 )
    {
      MinimumPowerCyclePeriod = (unsigned int)RaidUnitGetMinimumPowerCyclePeriod(a1);
      v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 3360);
      if ( v4 > 0 )
      {
        v4 = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
      }
      if ( (unsigned int)dword_140177178 > 5 )
      {
        if ( tlgKeywordOn(v4, 0x400000000000LL, v2, MinimumPowerCyclePeriod) )
        {
          v8 = *(_QWORD *)(a1 + 1872);
          v9 = *(_QWORD *)(a1 + 24);
          v24 = 16LL;
          v26 = 16LL;
          v23 = v9 + 5128;
          v25 = a1 + 2104;
          v14 = *(_DWORD *)(v9 + 56);
          v27 = &v14;
          v11 = *(_BYTE *)(a1 + 104);
          v29 = &v11;
          v12 = *(_BYTE *)(a1 + 105);
          v31 = &v12;
          v13 = *(_BYTE *)(a1 + 106);
          v33 = &v13;
          v28 = 4LL;
          v30 = 1LL;
          v32 = 1LL;
          v34 = 1LL;
          v10 = *(unsigned int *)(*(_QWORD *)(v8 + 8) + 12LL);
          v35 = &v15;
          v15 = v10;
          v36 = 4LL;
          v16 = *(_DWORD *)(v8 + 24);
          v37 = &v16;
          v17 = *(_DWORD *)(a1 + 3352);
          v39 = &v17;
          v41 = &v18;
          v43 = &v19;
          v38 = 4LL;
          v40 = 4LL;
          v18 = v7;
          v42 = 4LL;
          v19 = v6;
          v44 = 4LL;
          v20 = *(_QWORD *)(v8 + 56);
          v45 = &v20;
          v46 = 8LL;
          v21 = *(_QWORD *)(v8 + 48);
          v47 = &v21;
          v48 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(v10, (unsigned __int8 *)dword_140166937, v5, v6, 0xFu, &v22);
        }
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 48LL) = 0LL;
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
}
