/*
 * XREFs of MiComputeProcessUserVa
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiSectionControlArea
 *     MiUpdateChargedWsles
 *     MmGetMinWsPagePriority
 */

__int64 __fastcall MiComputeProcessUserVa(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  ULONG_PTR v9; // rcx
  unsigned __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx
  __int16 v13; // ax

  v4 = *(_QWORD *)(a1 + 1040);
  *a4 = 0LL;
  *(_QWORD *)(v4 + 1168) = v4 + 1160;
  *(_QWORD *)(v4 + 1160) = v4 + 1160;
  if ( !(unsigned int)MmGetMinWsPagePriority() && (*(_DWORD *)(v9 + 1532) & 1) == 0 )
  {
    result = MiChargeFullProcessCommitment(v9, 4uLL);
    if ( (int)result < 0 )
    {
      return result;
    }
    MiUpdateChargedWsles(a1 + 1024, 4uLL);
  }
  v10 = 0x7FFFFFFF0000LL;
  if ( !a2 )
  {
    if ( a3 )
    {
      if ( (*(_DWORD *)(a3 + 56) & 0x20) != 0 )
      {
        v12 = *(_QWORD *)MiSectionControlArea(a3);
        if ( (*(_DWORD *)(a1 + 500) & 0x20000) == 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v12 + 56) + 44LL) & 0x20) != 0 || (*(_DWORD *)(a1 + 500) & 0x200) != 0 )
          {
            if ( *(_QWORD *)(a1 + 784) )
            {
              v13 = *(_WORD *)(a1 + 1772);
              if ( v13 == 332 || v13 == 452 )
              {
                v10 = 4294901760LL;
                *a4 = 0x100000000LL;
                _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x200u);
              }
            }
          }
          else
          {
            v10 = 2147418112LL;
            *a4 = 0x100000000LL;
          }
        }
      }
    }
  }
  if ( dword_140FC0220 )
  {
    if ( v10 > 0x80000000 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x200000u);
    }
  }
  *(_QWORD *)(a1 + 872) = v10;
  return 0LL;
}
