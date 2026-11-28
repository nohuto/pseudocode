/*
 * XREFs of IppInitializeIprLockedSet @ 0x140190078
 * Callers:
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     TtCreateTable @ 0x1400CDED4 (TtCreateTable.c)
 *     RtlInitializeScalableMrswLock @ 0x14014F974 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall IppInitializeIprLockedSet(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned __int64 v4; // rsi
  __int64 result; // rax
  __int64 Table; // rax

  v2 = a1 + 320;
  v4 = MEMORY[0xFFFFF78000000008];
  result = PtCreateTable((unsigned int)(8 * a2), a1 + 320);
  if ( (int)result >= 0 )
  {
    Table = TtCreateTable(v4 / 0x2710 / 0x1F4, 16, 0);
    *(_QWORD *)(a1 + 328) = Table;
    if ( Table )
    {
      RtlInitializeScalableMrswLock(a1);
      return 0LL;
    }
    else
    {
      PtDestroyTable(v2);
      return 3221225626LL;
    }
  }
  return result;
}
