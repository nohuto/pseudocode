/*
 * XREFs of IovLogNulledMdl
 * Callers:
 *     <none>
 * Callees:
 *     DifNotifyPluginSystemEvent
 *     IovAiIsInvalidIrpMdlMarking
 */

__int64 __fastcall IovLogNulledMdl(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v7[48]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  memset(v7, 0, 44);
  if ( (VfRuleClasses & 0x10) == 0 || (VfRuleClasses & 0x20000000000000LL) == 0 || retaddr < 0x7FFFFFFF0000LL )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    return 3221225659LL;
  }
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  if ( !IovAiIsInvalidIrpMdlMarking(a1, a2) )
  {
    return 3221225485LL;
  }
  *(_QWORD *)v7 = 3LL;
  *(_QWORD *)&v7[8] = a2;
  *(_QWORD *)&v7[16] = a1;
  *(_OWORD *)&v7[32] = 0LL;
  *(_QWORD *)&v7[24] = a3;
  DifNotifyPluginSystemEvent(3, (__int128 *)v7);
  return 0LL;
}
