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

__int64 __fastcall HalpInitializeMce(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  ULONG ActiveProcessorCount; // esi
  unsigned int v12; // edx
  _GROUP_AFFINITY *v13; // rdx
  __int64 i; // rbx
  signed __int32 v16[8]; // [rsp+0h] [rbp-58h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF

  v18 = 0LL;
  Affinity = 0LL;
  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 )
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
      _InterlockedOr(v16, 0);
      if ( (unsigned __int8)PshedInitAvailable(v5, v4, v6) )
      {
        PshedInitGlobal(v8, v7, v9);
        v10 = 0LL;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          do
          {
            *(_DWORD *)Affinity.Reserved = 0;
            Affinity.Reserved[2] = 0;
            v12 = *((_DWORD *)KiGlobalState + v10);
            *(_DWORD *)&Affinity.Group = (unsigned __int16)(v12 >> 6);
            Affinity.Mask = 1LL << v12;
            if ( (_DWORD)v10 )
            {
              v13 = 0LL;
            }
            else
            {
              v13 = (_GROUP_AFFINITY *)&v18;
            }
            KeSetSystemGroupAffinityThread(&Affinity, v13);
            for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
            {
              PshedInitProc(*(unsigned int *)(i + 172));
            }
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < ActiveProcessorCount );
        }
      }
      HalpMcaWheaReady = 1;
    }
    else
    {
      LODWORD(v18) = KeGetPcr()->Prcb.Number;
      HalpMceInitProcessor(a2, v18);
      HalpHandlePreviousMcaErrorsOnProcessor(0LL, 0LL, v18);
    }
  }
  else
  {
    HalpMceErrorSourceId = a2[7];
    HalpMceErrorSource = a2;
    HalpMcaSetFeatureFlags(a1, (__int64)a2, a3);
    HalpInitializeGhesRecovery();
    HalpMceInitializeRecovery();
    HalpMceInit(a2);
  }
  return 0LL;
}
