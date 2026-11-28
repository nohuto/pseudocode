/*
 * XREFs of AllCollectionPDOsRemoved @ 0x1800225C0
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqDL @ 0x1800241A0 (WPP_RECORDER_AND_TRACE_SF_qdqDL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqDD @ 0x180024A98 (WPP_RECORDER_AND_TRACE_SF_qqDD.c)
 */

char __fastcall AllCollectionPDOsRemoved(__int64 a1)
{
  int *v1; // rdx
  __int64 v3; // rsi
  char v4; // bl
  char v5; // r15
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // edx
  PDEVICE_OBJECT v9; // rcx
  bool v10; // r10
  int v11; // eax
  int v13; // [rsp+20h] [rbp-68h]
  int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-58h]
  int v16; // [rsp+38h] [rbp-50h]
  int v17; // [rsp+58h] [rbp-30h]

  v1 = *(int **)(a1 + 272);
  if ( v1 && v1 != MmBadPointer )
  {
    v3 = 0LL;
    v4 = 1;
    v5 = 1;
    if ( !*v1 )
      return v5;
    while ( 1 )
    {
      v6 = *(_QWORD *)&v1[2 * v3 + 2];
      v7 = *(_QWORD *)(v6 + 64) + 32LL;
      if ( *(_QWORD *)(v6 + 64) == -32LL || (PVOID)v7 == MmBadPointer )
      {
        v9 = WPP_GLOBAL_Control;
        v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = *v1;
          LOBYTE(v1) = v10;
          WPP_RECORDER_AND_TRACE_SF_qqDD(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v1,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(a1 + 672),
            v13,
            v14,
            44,
            v16,
            *(_QWORD *)a1,
            v6,
            v11,
            v3);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          (__int64)v9,
          (unsigned __int16)v3 | (**(_DWORD **)(a1 + 272) << 16),
          *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
          (__int64)"Unexpected/invalid PDO extension");
      }
      else
      {
        v8 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 36LL);
        if ( v8 != 7 )
        {
          v5 = 0;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
          {
            v4 = 0;
          }
          if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = v4;
            WPP_RECORDER_AND_TRACE_SF_qdqDL(
              WPP_GLOBAL_Control->AttachedDevice,
              v8,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(a1 + 672),
              v13,
              v14,
              v15,
              v16,
              *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
              *(_DWORD *)(v7 + 8),
              *(_QWORD *)(v7 + 48),
              v17,
              *(_DWORD *)(v7 + 4));
          }
          return v5;
        }
      }
      v1 = *(int **)(a1 + 272);
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *v1 )
        return v5;
    }
  }
  v5 = 1;
  LOBYTE(v1) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v1,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 672),
      4,
      2,
      43,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      *(_QWORD *)a1,
      1);
  return v5;
}
