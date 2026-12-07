/*
 * XREFs of GetContextHelpId
 * Callers:
 *     xxxHelpLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

__int64 __fastcall GetContextHelpId(__int64 a1)
{
  unsigned int i; // r8d
  __int64 v2; // rax
  __int64 v3; // rdx

  for ( i = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 280LL); !i; i = *(_DWORD *)(v3 + 280) )
  {
    v2 = 104LL;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) != 0x40 )
    {
      v2 = 120LL;
    }
    a1 = *(_QWORD *)(v2 + a1);
    if ( !a1 )
    {
      break;
    }
    v3 = *(_QWORD *)(a1 + 40);
    if ( (*(_WORD *)(v3 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
  }
  return i;
}
