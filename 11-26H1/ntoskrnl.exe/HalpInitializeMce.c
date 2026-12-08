/*
 * XREFs of HalpInitializeMce
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     __security_check_cookie
 *     HalpHandlePreviousMcaErrors
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpInitializeGhesRecovery
 *     HalpMcaExtendedLogInitialize
 *     HalpMcaSetFeatureFlags
 *     HalpMceInit
 *     HalpMceInitializeRecovery
 *     HalpMceInitProcessor
 *     KeQueryActiveProcessorCountEx
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall HalpInitializeMce(int a1, _DWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  ULONG ActiveProcessorCount; // esi
  unsigned int v11; // edx
  _GROUP_AFFINITY *v12; // rdx
  __int64 i; // rbx
  signed __int32 v15[8]; // [rsp+0h] [rbp-58h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF

  v17 = 0LL;
  Affinity = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      HalpMceErrorSourceId = a2[7];
      HalpMceErrorSource = a2;
      HalpMceInit(a2);
      if ( HalpMcaExtendedLoggingSupported )
      {
        HalpMcaExtendedLogInitialize();
      }
      if ( !PshedIsSystemWheaEnabled() )
      {
        HalpHandlePreviousMcaErrors(HalpMcaBanksValidOnBoot != 0);
      }
      _InterlockedOr(v15, 0);
      if ( (unsigned __int8)PshedInitAvailable(v4, v3, v5) )
      {
        PshedInitGlobal(v7, v6, v8);
        v9 = 0LL;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          do
          {
            *(_DWORD *)Affinity.Reserved = 0;
            Affinity.Reserved[2] = 0;
            v11 = *((_DWORD *)KiGlobalState + v9);
            *(_DWORD *)&Affinity.Group = (unsigned __int16)(v11 >> 6);
            Affinity.Mask = 1LL << v11;
            if ( (_DWORD)v9 )
            {
              v12 = 0LL;
            }
            else
            {
              v12 = (_GROUP_AFFINITY *)&v17;
            }
            KeSetSystemGroupAffinityThread(&Affinity, v12);
            for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
            {
              PshedInitProc(*(unsigned int *)(i + 172));
            }
            v9 = (unsigned int)(v9 + 1);
          }
          while ( (unsigned int)v9 < ActiveProcessorCount );
        }
      }
      HalpMcaWheaReady = 1;
    }
    else
    {
      LODWORD(v17) = KeGetPcr()->Prcb.Number;
      HalpMceInitProcessor(a2, v17);
      HalpHandlePreviousMcaErrorsOnProcessor(0LL, 0LL, v17);
    }
  }
  else
  {
    HalpMceErrorSourceId = a2[7];
    HalpMceErrorSource = a2;
    HalpMcaSetFeatureFlags();
    HalpInitializeGhesRecovery();
    HalpMceInitializeRecovery();
    HalpMceInit(a2);
  }
  return 0LL;
}
