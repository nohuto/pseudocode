/*
 * XREFs of IovLogIrpMdlEvent
 * Callers:
 *     IoAllocateMdl
 *     IopAllocateMdl
 *     IovFreeIrpPrivate
 *     IovpLocalCompletionRoutine
 * Callees:
 *     DifNotifyPluginSystemEvent
 *     VfIsRuleClassEnabled
 */

void __fastcall IovLogIrpMdlEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int128 v9; // [rsp+40h] [rbp-18h]

  if ( KernelVerifier == 1 )
  {
    if ( VfIsRuleClassEnabled(0x35u) )
    {
      *(_QWORD *)&v6 = 3LL;
      *((_QWORD *)&v6 + 1) = a1;
      v7 = a2;
      v9 = 0LL;
      v8 = a3;
      DifNotifyPluginSystemEvent(3, &v6);
    }
  }
}
