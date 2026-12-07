/*
 * XREFs of IoNotifyQuotaState
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoDiskIoAttributionDereference
 *     IopFindDiskIoAttribution
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsIoRateControlOverQuotaNotify
 */

__int64 __fastcall IoNotifyQuotaState(unsigned __int64 a1, int a2, int a3, int a4, int a5)
{
  _EX_RUNDOWN_REF *DiskIoAttribution; // rax
  _EX_RUNDOWN_REF *v9; // rdi
  void *Ptr; // rsi
  unsigned int v11; // ebx

  DiskIoAttribution = (_EX_RUNDOWN_REF *)IopFindDiskIoAttribution(a1);
  v9 = DiskIoAttribution;
  if ( DiskIoAttribution )
  {
    if ( ExAcquireRundownProtection_0(DiskIoAttribution + 21) )
    {
      Ptr = v9[20].Ptr;
      if ( ObReferenceObjectSafeWithTag(Ptr, 'tlfD') )
      {
        PsIoRateControlOverQuotaNotify((__int64)Ptr, a2, a3, a4, a5);
        v11 = 0;
        ObfDereferenceObjectWithTag(Ptr, 'tlfD');
      }
      else
      {
        v11 = -1073741431;
      }
      ExReleaseRundownProtection_0(v9 + 21);
      IoDiskIoAttributionDereference((__int64)v9);
    }
    else
    {
      IoDiskIoAttributionDereference((__int64)v9);
      return (unsigned int)-1073741431;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v11;
}
