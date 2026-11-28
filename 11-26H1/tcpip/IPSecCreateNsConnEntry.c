/*
 * XREFs of IPSecCreateNsConnEntry @ 0x14026CB04
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026CBD0 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     ReferenceInit @ 0x140156CD8 (ReferenceInit.c)
 *     IPSecRefNsConnEntry @ 0x140282060 (IPSecRefNsConnEntry.c)
 */

__int64 __fastcall IPSecCreateNsConnEntry(_OWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _OWORD *v6; // r8
  __int64 v7; // rcx
  int v8; // r9d

  v4 = WfpAllocFromNPagedLookasideList(&gIPSecConnentryLookaside, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, (int)"IPSecCreateNsConnEntry", 873);
  }
  else
  {
    v6 = (_OWORD *)*a2;
    *v6 = *a1;
    v6[1] = a1[1];
    v6[2] = a1[2];
    v6[3] = a1[3];
    v6[4] = a1[4];
    ReferenceInit((_DWORD *)(*a2 + 80LL));
    ReferenceInit((_DWORD *)(*a2 + 84LL));
    IPSecRefNsConnEntry(v7, *a2);
    *(_DWORD *)(*a2 + 136LL) = v8;
    *(_DWORD *)(*a2 + 140LL) = v8;
    *(_DWORD *)(*a2 + 144LL) = v8;
  }
  return v5;
}
