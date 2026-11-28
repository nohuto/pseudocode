/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x140263060
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rsi
  ULONG_PTR v5; // r13
  __int64 v6; // rax
  __int64 v7; // rcx
  signed int v8; // eax
  void *v9; // rsp
  _DWORD v11[164]; // [rsp+10h] [rbp-290h] BYREF
  int v12; // [rsp+2A0h] [rbp+0h]
  int v13; // [rsp+2A4h] [rbp+4h] BYREF
  int v14; // [rsp+2A8h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+2B0h] [rbp+10h]
  _DWORD *v16; // [rsp+2B8h] [rbp+18h] BYREF
  __int64 v17; // [rsp+2C0h] [rbp+20h]
  ULONG_PTR v18; // [rsp+2C8h] [rbp+28h]
  __int64 v19; // [rsp+2D0h] [rbp+30h]
  _OWORD v20[2]; // [rsp+2D8h] [rbp+38h] BYREF
  __int64 v21; // [rsp+2F8h] [rbp+58h]
  __int128 v22; // [rsp+300h] [rbp+60h] BYREF

  v17 = a1;
  v19 = a1;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v22 = 0LL;
  v13 = 0;
  v14 = 0;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v20, 0, 0LL);
  v18 = v5;
  v6 = WNF_EDP_DPL_KEYS_STATE;
  v7 = WNF_EDP_DPL_KEYS_DROPPING;
  do
  {
    if ( *a2 == v6 )
    {
      v13 = 16;
      v8 = ExQueryWnfStateData(v17, &v14, &v22, &v13);
      v3 = v8;
      v12 = v8;
      if ( v8 >= 0 )
      {
        if ( v13 == 16 && v14 )
        {
          if ( !DWORD2(v22) )
            dword_1400998B8 &= ~0x10000000u;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3D01D0u);
          v3 = -1073741811;
          v12 = -1073741811;
        }
      }
      else if ( NtfsStatusDebugFlags
             && (unsigned int)v8 < 0xFFFFFFED
             && v8 != -1073741802
             && v8 != -1073741807
             && (unsigned int)(v8 + 2147483643) > 1
             && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x3D01CAu);
      }
LABEL_37:
      v6 = WNF_EDP_DPL_KEYS_STATE;
      v7 = WNF_EDP_DPL_KEYS_DROPPING;
      continue;
    }
    if ( *a2 == v7 )
    {
      if ( v4 )
      {
        if ( v3 == -1073741432 )
          NtfsCheckpointForLogFileFull((__int64)v4);
      }
      else
      {
        dword_1400998B8 |= 0x10000000u;
        v9 = alloca(656LL);
        v4 = v11;
        BugCheckParameter2 = (ULONG_PTR)v11;
        v16 = v11;
        memset(v11, 0, sizeof(v11));
        v3 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v16);
        if ( !v3 )
          *((_WORD *)v16 + 1) = 656;
        v12 = v3;
        if ( (v3 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v3 < 0xFFFFFFED
            && v3 != -1073741802
            && v3 != -1073741807
            && v3 + 2147483643 > 1
            && v3 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v11, v3, 0x3D01F6u);
          }
          NtfsRaiseStatusInternal((__int64)v11, v3, 0LL, 0LL, 3998198LL);
        }
        NtfsUpdateIrpContextWithTopLevel((__int64)v11, v5);
      }
      if ( v4 )
        NtfsPreRequestProcessingExtend((__int64)v4, v3);
      v3 = 0;
      v12 = 0;
      NtfsForEachVcb(
        (__int64)v4,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64, __int64))NtfsEdpClearKeysFromMemoryWorker,
        0LL,
        4);
      NtfsCleanupIrpContext((__int64)v4, 1);
      goto LABEL_37;
    }
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
