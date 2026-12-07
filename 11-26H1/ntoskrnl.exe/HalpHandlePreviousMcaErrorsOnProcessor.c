/*
 * XREFs of HalpHandlePreviousMcaErrorsOnProcessor
 * Callers:
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     HalpMceInitializeErrorPacketContents
 */

void __fastcall HalpHandlePreviousMcaErrorsOnProcessor(__int64 a1, GUID *a2, __int64 a3)
{
  char v5; // r14
  GUID *v6; // rdi
  GUID *Pool2; // rax
  __int64 v8; // r8
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v5 = a1;
  if ( (int)HalpMcaReadErrorPresence(a1, a3) >= 0 )
  {
    if ( a2 )
    {
      v6 = a2;
    }
    else
    {
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x878uLL, 'WlaH');
      v6 = Pool2;
      if ( !Pool2 )
      {
        return;
      }
      HalpMceInitializeErrorPacketContents(Pool2);
    }
    while ( (int)HalpMcaReadError(17, &v6[5], &v9, 0LL, a3) >= 0 )
    {
      if ( v5 )
      {
        *(_DWORD *)&v6[1].Data2 = v9;
        *(_DWORD *)&v6->Data4[4] = 1;
        HalpMcaReportError((PWHEA_ERROR_PACKET)v6, (__int64)&v6[5], a3);
      }
      HalpMcaClearError((__int64)&v6[5], a3, v8);
    }
    if ( !a2 )
    {
      ExFreePoolWithTag(v6, 'WlaH');
    }
  }
}
