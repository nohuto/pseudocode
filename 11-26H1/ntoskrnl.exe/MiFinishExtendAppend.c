/*
 * XREFs of MiFinishExtendAppend
 * Callers:
 *     MiAppendSubsectionChain
 * Callees:
 *     MiInsertSubsectionNode
 *     MiMarkSubsectionsDynamic
 *     MiMarkSubsectionsStatic
 *     MiReturnAllSubsectionCharges
 */

__int64 __fastcall MiFinishExtendAppend(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 i; // rbx
  int v11; // ebp

  v3 = *(_QWORD *)a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 48LL) )
  {
    v11 = *(_DWORD *)(a1 + 48) & 0x3FFFFFFF;
    if ( !v11 )
    {
      v4 = MiReturnAllSubsectionCharges(*(_QWORD *)(a2 + 16));
    }
    MiMarkSubsectionsStatic(v5, v11);
    if ( !*a3 && *(_QWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 56) & 0x30000000) != 0 )
    {
      *a3 = v5;
    }
  }
  else if ( *(_QWORD *)(v5 + 8) )
  {
    v4 = MiMarkSubsectionsDynamic(*(_QWORD *)(a2 + 16));
  }
  *(_DWORD *)(a1 + 32) &= 0xFFFFFu;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(i + 16) )
  {
    MiInsertSubsectionNode(v3, i, 1);
  }
  return v4;
}
