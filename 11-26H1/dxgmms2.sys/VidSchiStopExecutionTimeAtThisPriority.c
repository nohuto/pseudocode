/*
 * XREFs of ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiSetPriorityContext
 * Callees:
 *     McTemplateK0pqxq_EtwWriteTransfer
 */

void __fastcall VidSchiStopExecutionTimeAtThisPriority(__int64 a1, int a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int64 *v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-28h]

  v6 = a1;
  v7 = gulPriorityToYieldPriorityBand[a2];
  if ( (_DWORD)v7 )
  {
    v8 = (unsigned __int64 *)(a1 + 2096 + 8 * v7);
    do
    {
      if ( *(v8 - 8) )
      {
        v9 = a3 + *v8 - *(v8 - 4);
        *(v8 - 4) = 0LL;
        *v8 = v9;
        if ( (byte_14008C2C1 & 2) != 0 )
        {
          if ( is_mul_ok(v9, 0x989680uLL) )
          {
            v10 = v9 * (unsigned __int128)0x989680uLL % a4;
            v11 = v9 * (unsigned __int128)0x989680uLL / a4;
          }
          else
          {
            a1 = v9 / a4;
            v10 = 10000000 * (v9 % a4) % a4;
            v11 = 10000000 * (v9 / a4) + 10000000 * (v9 % a4) / a4;
          }
          LODWORD(v13) = *(unsigned __int16 *)(v6 + 4);
          LODWORD(v12) = v7;
          McTemplateK0pqxq_EtwWriteTransfer(a1, v10, v11, *(_QWORD *)(*(_QWORD *)(v6 + 24) + 16LL), v12, v11, v13);
        }
      }
      --v8;
      LODWORD(v7) = v7 - 1;
    }
    while ( (_DWORD)v7 );
  }
}
