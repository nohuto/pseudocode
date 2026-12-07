/*
 * XREFs of MiReleasePrcbAgeTrimLists
 * Callers:
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiFastTrimWorkingSet
 *     MiTrimWorkingSetTail
 *     MiUpdateOldWorkingSetPagesTail
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReleasePrcbAgeTrimLists(_QWORD *a1)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 *MmInternal; // r8
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  MmInternal = MxTempPrcb;
  if ( CurrentPrcb->MmInternal )
  {
    MmInternal = (__int64 *)CurrentPrcb->MmInternal;
  }
  result = (unsigned int)(*((_DWORD *)MmInternal + 85) - 1);
  MmInternal[2575 * result + 3070] = 0LL;
  --*((_DWORD *)MmInternal + 85);
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1[2] )
  {
    a1[2] = 1LL;
  }
  return result;
}
