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
  __int64 PteAddress; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // r8
  ULONG v14; // r15d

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
  PteAddress = MiGetPteAddress(v5);
  v9 = MiGetPteAddress(v8, v8, PteAddress);
  v11 = (v10 - v9) >> 3;
  v12 = MiGetPteAddress(v5 + v6 - 8);
  v14 = ((v12 - v13) >> 3) + 1;
  if ( !RtlAreBitsSet((PRTL_BITMAP)(SystemArgument1 + 40), v11, v14) )
  {
    if ( (unsigned int)MiMakeZeroedPageTables(v5, v5 + v6 - 8, 1, 11) )
    {
      RtlSetBits((PRTL_BITMAP)(SystemArgument1 + 40), v11, v14);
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
