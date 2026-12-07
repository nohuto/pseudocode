/*
 * XREFs of CanAllocationBePromotedToPartition
 * Callers:
 *     IsValidPromotionCandidate
 * Callees:
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 */

bool __fastcall CanAllocationBePromotedToPartition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // rcx

  v3 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)a3 + 352LL) + 48LL);
  if ( *(_QWORD *)(v3 + 104) - *(_QWORD *)(v3 + 112) >= *(_QWORD *)(a3 + 16) )
  {
    return 1;
  }
  LOBYTE(v4) = GetAllocationPriorityClassFromPriority(*(_DWORD *)(a3 + 56));
  if ( (_BYTE)v4 )
  {
    v4 = (unsigned __int8)v4;
    v9 = (_QWORD *)(v8 + v6 + 72);
    do
    {
      v5 += *v9;
      v9 += 2;
      --v4;
    }
    while ( v4 );
  }
  return v5 >= v7;
}
