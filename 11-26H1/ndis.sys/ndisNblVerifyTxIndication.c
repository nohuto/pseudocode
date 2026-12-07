/*
 * XREFs of ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 * Callers:
 *     NdisFSendNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     datapathVerifierReportProblem
 *     verifySingleTxNbl
 */

void __fastcall ndisNblVerifyTxIndication(
        const struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        unsigned int a3,
        const struct _NDIS_OBJECT_HEADER *a4)
{
  ULONG_PTR v4; // rbx
  KIRQL CurrentIrql; // al
  __int16 v8; // si
  const struct _NET_BUFFER_LIST *Alignment; // r14
  __int16 i; // bp
  __int16 v11; // ax

  v4 = a3;
  if ( a2 > 0x1000000 )
  {
    datapathVerifierReportProblem(0x10u, (ULONG_PTR)a4, a2);
  }
  if ( (v4 & 1) != 0 && KeGetCurrentIrql() != 2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    datapathVerifierReportProblem(0x20u, (ULONG_PTR)a4, CurrentIrql);
  }
  if ( (v4 & 0xFFFFFFC8) != 0 )
  {
    datapathVerifierReportProblem(1u, (ULONG_PTR)a4, v4);
  }
  v8 = 0;
  Alignment = a1;
  for ( i = 0; Alignment; i |= ~v11 )
  {
    verifySingleTxNbl((ULONG_PTR)Alignment, (ULONG_PTR)a4);
    v11 = WORD1(Alignment->NetBufferListInfo[14]);
    Alignment = (const struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v8 |= v11;
  }
  if ( (v4 & 4) != 0 && v8 != ~i )
  {
    datapathVerifierReportProblem(0x23u, (ULONG_PTR)a4, (ULONG_PTR)a1);
  }
}
