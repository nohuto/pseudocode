/*
 * XREFs of ?PerformClockCalibration@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?DxgkpCalibrateGpuTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?DdiCalibrateGpuClock@ADAPTER_RENDER@@QEAAJIIPEAU_DXGK_GPUCLOCKDATA@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqxxx_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::PerformClockCalibration(ADAPTER_RENDER *this)
{
  __int64 v1; // rdx
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // [rsp+20h] [rbp-88h]
  __int64 v10; // [rsp+28h] [rbp-80h]
  _DXGK_GPUCLOCKDATA v11; // [rsp+50h] [rbp-58h] BYREF

  v1 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v1 + 296) )
  {
    v3 = 0;
    do
    {
      v4 = 0;
      v5 = *(unsigned __int16 *)(352LL * v3 + *(_QWORD *)(v1 + 3104));
      if ( (_WORD)v5 )
      {
        do
        {
          if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
          {
            memset(&v11, 0, sizeof(v11));
            if ( (unsigned int)ADAPTER_RENDER::DdiCalibrateGpuClock(this, v4, v3, &v11) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 4349;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Status == STATUS_SUCCESS",
                4349LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              LODWORD(v10) = v3;
              LODWORD(v9) = v4;
              McTemplateK0pqqxxx_EtwWriteTransfer(
                v7,
                v6,
                v8,
                *((_QWORD *)this + 2),
                v9,
                v10,
                v11.GpuFrequency,
                v11.GpuClockCounter,
                v11.CpuClockCounter);
            }
          }
          ++v4;
        }
        while ( v4 < v5 );
      }
      v1 = *((_QWORD *)this + 2);
      ++v3;
    }
    while ( v3 < *(_DWORD *)(v1 + 296) );
  }
}
