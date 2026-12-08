/*
 * XREFs of MiReserveExistingDriverPtes
 * Callers:
 *     MiReserveDriverPtes
 * Callees:
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     RtlAreBitsSet
 *     RtlFindClearBits
 *     RtlSetBits
 */

unsigned __int64 __fastcall MiReserveExistingDriverPtes(ULONG NumberToFind)
{
  char *SystemArgument1; // rbx
  ULONG ClearBits; // esi
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rbp
  __int64 v6; // r13
  unsigned __int64 v7; // rdx
  __int64 PteAddress; // rax
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r8
  ULONG v13; // r15d

  SystemArgument1 = (char *)stru_140E2D510.SchedulerApc.SystemArgument1;
  ClearBits = -1;
  if ( !stru_140E2D510.SchedulerApc.SystemArgument1 )
  {
    return 0LL;
  }
  do
  {
    if ( *((_QWORD *)SystemArgument1 + 6) )
    {
      if ( *((_DWORD *)SystemArgument1 + 4) >= NumberToFind )
      {
        ClearBits = RtlFindClearBits((PRTL_BITMAP)SystemArgument1 + 1, NumberToFind, *((_DWORD *)SystemArgument1 + 8));
        if ( ClearBits != -1 )
        {
          break;
        }
      }
    }
    SystemArgument1 = *(char **)SystemArgument1;
  }
  while ( SystemArgument1 );
  if ( !SystemArgument1 )
  {
    return 0LL;
  }
  v5 = *((_QWORD *)SystemArgument1 + 1) + ((unsigned __int64)ClearBits << 7);
  v6 = 128LL * NumberToFind;
  MiGetPteAddress(v5);
  PteAddress = MiGetPteAddress(v7);
  v10 = (v9 - PteAddress) >> 3;
  v11 = MiGetPteAddress(v5 + v6 - 8);
  v13 = ((v11 - v12) >> 3) + 1;
  if ( !RtlAreBitsSet((PRTL_BITMAP)(SystemArgument1 + 40), v10, v13) )
  {
    if ( (unsigned int)MiMakeZeroedPageTables(v5, v5 + v6 - 8, 1, 11) )
    {
      RtlSetBits((PRTL_BITMAP)(SystemArgument1 + 40), v10, v13);
      goto LABEL_9;
    }
    return 0LL;
  }
LABEL_9:
  RtlSetBits((PRTL_BITMAP)SystemArgument1 + 1, ClearBits, NumberToFind);
  result = v5;
  *((_DWORD *)SystemArgument1 + 8) = ClearBits + NumberToFind;
  return result;
}
