/*
 * XREFs of AllCollectionPDOsInitialized @ 0x180022358
 * Callers:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqDDL @ 0x180024030 (WPP_RECORDER_AND_TRACE_SF_qdqDDL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqDD @ 0x180024A98 (WPP_RECORDER_AND_TRACE_SF_qqDD.c)
 */

char __fastcall AllCollectionPDOsInitialized(__int64 a1)
{
  int *v1; // rdx
  char v3; // r14
  int v4; // edi
  __int64 v5; // r9
  PVOID v6; // r8
  char v7; // r11
  PDEVICE_OBJECT v8; // rcx
  char v9; // r10
  int v10; // eax
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+28h] [rbp-60h]
  int v14; // [rsp+30h] [rbp-58h]
  int v15; // [rsp+38h] [rbp-50h]
  int v16; // [rsp+58h] [rbp-30h]

  v1 = *(int **)(a1 + 272);
  if ( v1 && v1 != MmBadPointer )
  {
    v3 = 1;
    v4 = 0;
    if ( !*v1 )
      return v3;
    while ( 1 )
    {
      v5 = *(_QWORD *)&v1[2 * v4 + 2];
      v6 = (PVOID)(*(_QWORD *)(v5 + 64) + 32LL);
      if ( *(_QWORD *)(v5 + 64) == -32LL || v6 == MmBadPointer )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v9 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
        {
          v9 = 0;
        }
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = *v1;
          LOBYTE(v1) = v9;
          LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qqDD(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v1,
            (_DWORD)v6,
            *(_QWORD *)(a1 + 672),
            v12,
            v13,
            41,
            v15,
            *(_QWORD *)a1,
            v5,
            v10,
            v4);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          (__int64)v8,
          (unsigned __int16)v4 | (**(_DWORD **)(a1 + 272) << 16),
          *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
          (__int64)"Unexpected/invalid PDO extension");
      }
      else if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 36LL) == 1 )
      {
        v3 = 0;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || (v7 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          v7 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (LOBYTE(v1) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
        {
          LOBYTE(v1) = 0;
        }
        if ( v7 || (_BYTE)v1 )
        {
          LOBYTE(v6) = (_BYTE)v1;
          LOBYTE(v1) = v7;
          WPP_RECORDER_AND_TRACE_SF_qdqDDL(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v1,
            (_DWORD)v6,
            *(_QWORD *)(a1 + 672),
            v12,
            v13,
            v14,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 64) + 96LL) + 32LL),
            *(_DWORD *)(*(_QWORD *)(v5 + 64) + 40LL),
            *(_QWORD *)(*(_QWORD *)(v5 + 64) + 80LL),
            v16,
            *(_DWORD *)(*(_QWORD *)(v5 + 64) + 40LL),
            1);
        }
        return v3;
      }
      v1 = *(int **)(a1 + 272);
      if ( ++v4 >= (unsigned int)*v1 )
        return v3;
    }
  }
  v3 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (LOBYTE(v1) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    LOBYTE(v1) = 0;
  }
  if ( (_BYTE)v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v1,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 672),
      4,
      2,
      40,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      *(_QWORD *)a1,
      1);
  return v3;
}
