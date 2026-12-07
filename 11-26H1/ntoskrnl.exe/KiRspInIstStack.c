/*
 * XREFs of KiRspInIstStack
 * Callers:
 *     KeInvalidAccessAllowed
 *     KeQueryCurrentStackInformationEx
 *     KiMcheckFastForward
 *     MiComputeMaximumFaultCluster
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiRspInIstStack(unsigned int a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  unsigned __int64 v6; // rdx

  v3 = *(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 8 * a1 + 28);
  v4 = (unsigned int)KeIstStackSize;
  if ( KiKvaShadow )
  {
    v4 = 464LL;
  }
  if ( a2 <= v3 && a2 >= v3 - v4 )
  {
    return 1LL;
  }
  if ( KiKvaShadow )
  {
    v6 = *(_QWORD *)(v3 + 8);
    if ( a2 <= v6 )
    {
      return a2 >= v6 - (unsigned int)(KeIstStackSize - 32);
    }
  }
  return 0LL;
}
