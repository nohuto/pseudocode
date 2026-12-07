/*
 * XREFs of PciNpemControlReadModifyWriteSync
 * Callers:
 *     PciNpemControlEnableDisable
 *     PciNpemControlRestore
 *     PciNpemControlSetStandardControlRegisters
 * Callees:
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qII
 */

__int64 __fastcall PciNpemControlReadModifyWriteSync(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  int MessageGuid; // [rsp+20h] [rbp-38h]
  unsigned __int8 v21; // [rsp+60h] [rbp+8h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v22 = 0;
  v21 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDD(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 1248LL),
      2u,
      2u,
      0xAu,
      (LPGUID)&WPP_3e476b35e69a3f70abb71a844fe98937_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    v7 = *(_QWORD *)a1;
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v8 + 332);
    }
    else
    {
      v10 = *(_QWORD *)(v7 + 208);
      v9 = v10 ? *(unsigned __int16 *)(v10 + 84) : 0;
    }
    PciReadDeviceConfig(v7, &v21, v9 + 12, 1u);
    if ( (v21 & 1) == 0 )
    {
      v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 16);
      if ( v11 < 0x989680 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_qII(*(PVOID *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 1248LL), 2u, v11, 0xBu, MessageGuid);
        }
        return 3221226029LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_qII(*(PVOID *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 1248LL), 3u, v11, 0xCu, MessageGuid);
      }
    }
  }
  v13 = *(_QWORD *)a1;
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  if ( v14 )
  {
    v15 = *(unsigned __int16 *)(v14 + 332);
  }
  else
  {
    v16 = *(_QWORD *)(v13 + 208);
    if ( v16 )
    {
      v15 = *(unsigned __int16 *)(v16 + 84);
    }
    else
    {
      v15 = 0;
    }
  }
  PciReadDeviceConfig(v13, (unsigned __int8 *)&v22, v15 + 8, 4u);
  v17 = *(_QWORD *)a1;
  v22 = a3 & a2 | v22 & ~a2;
  v18 = *(_QWORD *)(v17 + 216);
  if ( v18 )
  {
    v3 = *(unsigned __int16 *)(v18 + 332);
  }
  else
  {
    v19 = *(_QWORD *)(v17 + 208);
    if ( v19 )
    {
      v3 = *(unsigned __int16 *)(v19 + 84);
    }
  }
  PciWriteDeviceConfig(v17, (unsigned __int8 *)&v22, v3 + 8, 4u);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  result = 0LL;
  *(_BYTE *)(a1 + 12) = 1;
  return result;
}
