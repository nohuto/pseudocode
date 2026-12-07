/*
 * XREFs of ?RemoveSelf@CTravelEntry@@QEAAXXZ
 * Callers:
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 *     ?_Prune@CTravelLog@@IEAAXXZ
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ
 */

void __fastcall CTravelEntry::RemoveSelf(CTravelEntry *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
  {
    *(_QWORD *)(v1 + 120) = *((_QWORD *)this + 15);
  }
  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 128) = *((_QWORD *)this + 16);
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  CTravelEntry::Release(this);
}
