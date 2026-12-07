/*
 * XREFs of ?SwitchMux@DISPLAY_MUX_PAIRING@@QEAAJU_LUID@@I@Z
 * Callers:
 *     ?SwitchMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@I@Z
 * Callees:
 *     ?DestroyActivePairing@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     ?GetGpuChild@DISPLAY_MUX_PAIRING@@AEBA?AW4MUX_GPU_CHILD@@U_LUID@@I@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     ?SwitchMux@DISPLAY_MUX_DEVICE@@QEAAJW4MUX_GPU_CHILD@@@Z
 *     ?UpdateMuxProperties@DISPLAY_MUX_PAIRING@@AEAAJW4MUX_GPU_CHILD@@_N@Z
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::SwitchMux(DISPLAY_MUX_PAIRING *this, struct _LUID a2, unsigned int a3)
{
  __int64 v3; // rsi
  ULONG LowPart; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned int GpuChild; // eax
  int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // ebx
  LONG HighPart; // [rsp+6Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v3 = a3;
  LowPart = a2.LowPart;
  if ( DISPLAY_MUX_PAIRING::IsOperational(this) )
  {
    GpuChild = DISPLAY_MUX_PAIRING::GetGpuChild(v7, v6, v3);
    if ( GpuChild )
    {
      v10 = DISPLAY_MUX_DEVICE::SwitchMux(*((_QWORD *)this + 1), GpuChild);
      v11 = v10;
      if ( v10 >= 0 )
      {
        result = DISPLAY_MUX_PAIRING::UpdateMuxProperties((__int64)this, *(_DWORD *)(*((_QWORD *)this + 1) + 72LL), 1);
        v12 = result;
        if ( (int)result < 0 )
        {
          DISPLAY_MUX_PAIRING::DestroyActivePairing(this, 4);
          DISPLAY_MUX_PAIRING::SetPairingStatus(this, 8, v12);
          return v12;
        }
      }
      else
      {
        WdLogSingleEntry4(2LL, HighPart, LowPart, v3, v10);
        result = v11;
        WdLogGlobalForLineNumber = 1976;
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, HighPart, LowPart, v3);
      result = 3221226021LL;
      WdLogGlobalForLineNumber = 1968;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225534LL;
    WdLogGlobalForLineNumber = 1958;
  }
  return result;
}
