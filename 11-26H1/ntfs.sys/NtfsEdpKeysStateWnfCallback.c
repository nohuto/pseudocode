/*
 * XREFs of NtfsEdpKeysStateWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  _DWORD *v4; // rsi
  ULONG_PTR v5; // r13
  __int64 v6; // rax
  __int64 v7; // rcx
  signed int WnfStateData; // eax
  void *v9; // rsp
  _DWORD v11[164]; // [rsp+10h] [rbp-290h] BYREF
  int v12; // [rsp+2A0h] [rbp+0h]
  int v13; // [rsp+2A4h] [rbp+4h] BYREF
  int v14; // [rsp+2A8h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+2B0h] [rbp+10h]
  GUID *v16; // [rsp+2B8h] [rbp+18h] BYREF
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
      WnfStateData = ExQueryWnfStateData(v17, (__int64)&v14, (__int64)&v22, (__int64)&v13);
      v3 = WnfStateData;
      v12 = WnfStateData;
      if ( WnfStateData >= 0 )
      {
        if ( v13 == 16 && v14 )
        {
          if ( !DWORD2(v22) )
          {
            dword_1400998B8 &= ~0x10000000u;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3D01D0u);
          }
          v3 = -1073741811;
          v12 = -1073741811;
        }
      }
      else if ( NtfsStatusDebugFlags
             && (unsigned int)WnfStateData < 0xFFFFFFED
             && WnfStateData != -1073741802
             && WnfStateData != -1073741807
             && (unsigned int)(WnfStateData + 2147483643) > 1
             && WnfStateData != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, WnfStateData, 0x3D01CAu);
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
        {
          NtfsCheckpointForLogFileFull((__int64)v4);
        }
      }
      else
      {
        dword_1400998B8 |= 0x10000000u;
        v9 = alloca(656LL);
        v4 = v11;
        BugCheckParameter2 = (ULONG_PTR)v11;
        v16 = (GUID *)v11;
        memset(v11, 0, sizeof(v11));
        v3 = NtfsInitializeIrpContextInternal(0LL, 1, 0, &v16);
        if ( !v3 )
        {
          HIWORD(v16->Data1) = 656;
        }
        v12 = v3;
        if ( v3 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v3 < 0xFFFFFFED
            && v3 != -1073741802
            && v3 != -1073741807
            && (unsigned int)(v3 + 2147483643) > 1
            && v3 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v11, v3, 0x3D01F6u);
          }
          NtfsRaiseStatusInternal((__int64)v11, v3, 0, 0, 3998198LL);
        }
        NtfsUpdateIrpContextWithTopLevel((__int64)v11, v5);
      }
      if ( v4 )
      {
        NtfsPreRequestProcessingExtend((__int64)v4, v3);
      }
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
  return (unsigned int)v3;
}
