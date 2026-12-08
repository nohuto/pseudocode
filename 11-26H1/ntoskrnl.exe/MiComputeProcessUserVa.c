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

__int64 __fastcall MiComputeProcessUserVa(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rax
  ULONG_PTR v10; // rcx
  unsigned __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rcx
  __int16 v14; // ax

  v5 = *(_QWORD *)(a1 + 1040);
  *a4 = 0LL;
  *(_QWORD *)(v5 + 1168) = v5 + 1160;
  *(_QWORD *)(v5 + 1160) = v5 + 1160;
  if ( !(unsigned int)MmGetMinWsPagePriority() && (*(_DWORD *)(v10 + 1532) & 1) == 0 )
  {
    result = MiChargeFullProcessCommitment(v10, 4uLL);
    if ( (int)result < 0 )
    {
      return result;
    }
    MiUpdateChargedWsles(a1 + 1024, 4uLL);
  }
  v11 = 0x7FFFFFFF0000LL;
  if ( !a2 )
  {
    if ( a3 )
    {
      if ( (*(_DWORD *)(a3 + 56) & 0x20) != 0 )
      {
        v13 = *(_QWORD *)MiSectionControlArea(a3);
        if ( (*(_DWORD *)(a1 + 500) & 0x20000) == 0 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v13 + 56) + 44LL) & 0x20) != 0 || (*(_DWORD *)(a1 + 500) & 0x200) != 0 )
          {
            if ( *(_QWORD *)(a1 + 784) )
            {
              v14 = *(_WORD *)(a1 + 1772);
              if ( v14 == 332 || v14 == 452 )
              {
                v11 = 4294901760LL;
                *a4 = 0x100000000LL;
                _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x200u);
              }
            }
          }
          else
          {
            v11 = 2147418112LL;
            *a4 = 0x100000000LL;
          }
        }
      }
    }
  }
  if ( dword_140FC0220 )
  {
    if ( v11 > 0x80000000 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x200000u);
    }
  }
  *(_QWORD *)(a1 + 872) = v11;
  return 0LL;
}
