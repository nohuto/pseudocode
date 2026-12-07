/*
 * XREFs of KiSystemServiceCopyEnd
 * Callers:
 *     KiSystemServiceGdiTebAccess
 * Callees:
 *     sub_140755174
 *     sub_1407551E8
 */

void __fastcall KiSystemServiceCopyEnd(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void (*v4)(void); // r10
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( (KiDynamicTraceMask & 1) != 0 )
  {
    sub_140755174(a1, a2, a3, a4);
  }
  else if ( (BYTE8(PerfGlobalGroupMask[0]) & 0x40) != 0 )
  {
    sub_1407551E8(a1, a2, a3, a4);
  }
  else
  {
    v4();
    __incgsdword(0x2F38u);
    KiSystemServiceExit(v6, v5);
  }
}
