/*
 * XREFs of EtwpAddProviderTrackingInfo
 * Callers:
 *     EtwpFinalizeLogFileHeader
 * Callees:
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 */

int __fastcall EtwpAddProviderTrackingInfo(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rdi
  _QWORD *v7; // rax

  v3 = (_QWORD *)(a1 + 464);
  if ( (_QWORD *)*v3 != v3 || (v7 = (_QWORD *)(a1 + 448), (_QWORD *)*v7 != v7) )
  {
    if ( *(_DWORD *)(a2 + 48) < a3 && *(_DWORD *)(a2 + 48) >= 0x180u )
    {
      v7 = (_QWORD *)(a1 + 448);
      if ( (_QWORD *)*v7 != v7 )
      {
        LODWORD(v7) = EtwpAddDebugInfoEvents(a1, a2, a3);
      }
      if ( (_QWORD *)*v3 != v3 )
      {
        LODWORD(v7) = EtwpAddBinaryInfoEvents(a1, a2, a3);
      }
    }
  }
  return (int)v7;
}
