/*
 * XREFs of HalpHandlePreviousMcaErrors
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceInitializeErrorPacketContents
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void __fastcall HalpHandlePreviousMcaErrors(char a1)
{
  GUID *Pool2; // rax
  GUID *v3; // rsi
  __int64 v4; // rdi
  ULONG ActiveProcessorCount; // ebp
  unsigned int v6; // ecx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v8; // rcx
  __int64 i; // rbx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x878uLL, 'WlaH');
  v3 = Pool2;
  if ( Pool2 )
  {
    HalpMceInitializeErrorPacketContents(Pool2);
    v4 = 0LL;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      do
      {
        *(_DWORD *)Affinity.Reserved = 0;
        Affinity.Reserved[2] = 0;
        v6 = *((_DWORD *)KiGlobalState + v4);
        *(_DWORD *)&Affinity.Group = (unsigned __int16)(v6 >> 6);
        Affinity.Mask = 1LL << v6;
        if ( (_DWORD)v4 )
        {
          p_PreviousAffinity = 0LL;
        }
        else
        {
          p_PreviousAffinity = &PreviousAffinity;
        }
        KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
        for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
        {
          LOBYTE(v8) = a1;
          HalpHandlePreviousMcaErrorsOnProcessor(v8, v3, *(_QWORD *)(i + 172));
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < ActiveProcessorCount );
    }
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    ExFreePoolWithTag(v3, 'WlaH');
  }
}
