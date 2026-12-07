/*
 * XREFs of MiCanPageMove
 * Callers:
 *     MiMigratePfn
 *     MiProbeLeafPteAccess
 *     MiReplaceLockedPage
 *     MiSwapNumaStandbyPage
 *     MiTradePageMarkedTransition
 *     MiValidateInPagePrepare
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCanPageMove(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( *(__int64 *)(a1 + 40) >= 0 || (*(_QWORD *)(a1 + 16) & 0x400LL) == 0 )
  {
    return 1LL;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
  {
    v1 = *(_QWORD *)(a1 + 16);
    if ( qword_140E2DB00 && (v1 & 0x10) == 0 )
    {
      v1 &= qword_140E2DB08;
    }
    v2 = (v1 >> 12) & 0x3FFFFFFFFFFLL;
    if ( v2 )
    {
      v3 = qword_140E37F50 + 8 * v2 - 8;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 != *(_QWORD *)v3 + 128LL && (*(_DWORD *)(*(_QWORD *)v3 + 56LL) & 0x20) != 0 )
    {
      return (*(_DWORD *)(*(_QWORD *)v3 + 92LL) & 0x20000) == 0;
    }
    return 1LL;
  }
  return 0LL;
}
