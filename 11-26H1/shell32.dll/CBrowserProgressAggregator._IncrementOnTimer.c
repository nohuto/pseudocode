/*
 * XREFs of ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 * Callees:
 *     _o_ceilf_0
 *     _o_expf_0
 *     _o_logf_0
 */

void __fastcall CBrowserProgressAggregator::_IncrementOnTimer(
        CBrowserProgressAggregator *this,
        struct PROGRESS_DATA *a2)
{
  int v3; // ebx
  float v4; // xmm7_4
  float v5; // xmm0_4
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = *((_DWORD *)a2 + 11);
  v4 = (float)(*((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 10));
  o_logf_0();
  v5 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(int)(GetTickCount() - v3) / 20000.0) ^ _xmm) * 2.0;
  o_expf_0(v7, v6, v8);
  *((_DWORD *)a2 + 5) = *((_DWORD *)a2 + 6) - (int)o_ceilf_0(v5 * v4);
}
