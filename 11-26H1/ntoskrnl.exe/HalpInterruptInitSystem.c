/*
 * XREFs of HalpInterruptInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpInitializeInterruptsBspLate
 *     HalpInitializeInterruptsPn
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptInitDiscard
 *     HalpInterruptInitializeGlobals
 *     HalpInterruptInitPowerManagement
 *     HalpInterruptModel
 *     HalpIsPrebootMode
 *     HalpPreAllocateKInterrupts
 */

__int64 __fastcall HalpInterruptInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  v4 = 0;
  if ( (int)a1 > 16 )
  {
    switch ( (_DWORD)a1 )
    {
      case 0x11:
        HalpPreAllocateKInterrupts();
        HalpInitializeInterruptsBspLate(v6, v5, v7, v8);
        result = HalpInterruptBuildGlobalStartupStub(v9);
        v4 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        break;
      case 0x13:
        break;
      case 0x15:
        if ( HalpInterruptLastProblem && HalpInterruptLastProblem != 14 )
        {
          KeBugCheckEx(
            0x5Cu,
            0x203uLL,
            *(int *)(HalpInterruptController + 240),
            HalpInterruptController,
            HalpInterruptLastProblem);
        }
        break;
      case 0x1D:
        return (unsigned int)HalpInterruptInitPowerManagement();
      default:
        return v4;
    }
    if ( !HalpIsPrebootMode() && (unsigned int)HalpInterruptModel(v12, v11, v13, v14) == 1 )
    {
      HalpInterruptEnableNmi();
    }
    if ( (HalpFeatureBits & 1) != 0 )
    {
      HalpInterruptEnablePerformanceEvents(0LL, v11, v13);
    }
    return v4;
  }
  if ( (_DWORD)a1 == 16 )
  {
    HalpInterruptRegistrationAllowed = 0;
  }
  else if ( (_DWORD)a1 )
  {
    switch ( (_DWORD)a1 )
    {
      case 4:
        HalpInitializeInterruptsPn(a1, a2, a3, a4);
        break;
      case 7:
        HalpInterruptInitializeGlobals();
        break;
      case 9:
        HalpInterruptInitDiscard(a3);
        break;
      case 0xB:
        _enable();
        break;
    }
  }
  else
  {
    off_140E009F0[0] = (__int64 (__fastcall *)())HaliAddInterruptRemapping;
    off_140E009F8[0] = (__int64 (__fastcall *)())HaliRemoveInterruptRemapping;
    off_140E00A28[0] = (__int64 (__fastcall *)())HalpInterruptGetIdentifiers;
    off_140E00A68[0] = (__int64 (__fastcall *)())xHalQueryProcessorRestartEntryPoint;
    off_140E00AC8[0] = (__int64 (__fastcall *)())HalpInterruptSetDestination;
    off_140E00B98[0] = (__int64 (__fastcall *)())HalpConnectThermalInterrupt;
    off_140E00BD8[0] = (__int64 (__fastcall *)())HalpPreprocessNmi;
  }
  return v4;
}
