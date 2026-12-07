/*
 * XREFs of ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 * Callers:
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     DxgkGetDeviceStateInternal
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGDEVICE::GetDeviceExecutionState(DXGDEVICE *this, enum _D3DKMT_DEVICEEXECUTION_STATE *a2)
{
  unsigned int v4; // ebp
  enum _D3DKMT_DEVICEEXECUTION_STATE v5; // edi
  unsigned int v6; // edx
  int v7; // eax
  int v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = 0;
  v4 = 0;
  v5 = D3DKMT_DEVICEEXECUTION_ACTIVE;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10536;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pExecutionState != NULL", 10536LL, 0LL, 0LL, 0LL, 0LL);
  }
  switch ( *((_DWORD *)this + 152) )
  {
    case 1:
      if ( (*((_BYTE *)this + 1917) & 1) != 0 )
      {
        v6 = *(_DWORD *)(*((_QWORD *)this + 60) + 16LL) & 0x80000000;
        v7 = *(_DWORD *)(*((_QWORD *)this + 60) + 16LL) & 0x7FFFFFFF;
        v9 = v7;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL)
                                                      + 208LL))(
               *((_QWORD *)this + 100),
               &v9);
        v7 = v9 & 0x7FFFFFFF;
        v6 = v9 & 0x80000000;
        v9 &= ~0x80000000;
        if ( (v4 & 0x80000000) != 0 )
        {
          return v4;
        }
      }
      switch ( v7 )
      {
        case 0:
          if ( v6 || *((_BYTE *)this + 73) )
          {
            v5 = D3DKMT_DEVICEEXECUTION_RESET;
          }
          *a2 = v5;
          return v4;
        case 2:
        case 11:
        case 12:
        case 13:
          goto LABEL_24;
        case 6:
          *a2 = D3DKMT_DEVICEEXECUTION_ERROR_DMAFAULT;
          return v4;
        case 7:
          goto LABEL_20;
        case 9:
        case 10:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 24:
          *a2 = D3DKMT_DEVICEEXECUTION_ERROR_DMAPAGEFAULT;
          return v4;
        case 14:
        case 22:
        case 25:
        case 26:
        case 27:
          goto LABEL_8;
        default:
          if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() && v9 == 28 )
          {
            goto LABEL_8;
          }
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10637;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Unexpected device error!",
            10637LL,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_24:
          *a2 = D3DKMT_DEVICEEXECUTION_ERROR_OUTOFMEMORY;
          break;
      }
      break;
    case 2:
      *a2 = D3DKMT_DEVICEEXECUTION_RESET;
      break;
    case 3:
LABEL_20:
      *a2 = D3DKMT_DEVICEEXECUTION_HUNG;
      break;
    default:
      if ( *((_DWORD *)this + 152) != 4 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10649;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Unexpected device execution state!",
          10649LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
LABEL_8:
      *a2 = D3DKMT_DEVICEEXECUTION_STOPPED;
      break;
  }
  return v4;
}
