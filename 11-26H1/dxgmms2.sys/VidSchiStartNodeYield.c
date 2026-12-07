/*
 * XREFs of VidSchiStartNodeYield
 * Callers:
 *     ?VidSchiUpdateNodeYieldStatus@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiScheduleCommandToRun
 *     VidSchiSelectContext
 *     VidSchiUpdateLastCompletedPresentTimestamp
 * Callees:
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 */

int __fastcall VidSchiStartNodeYield(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v4; // rdi
  unsigned __int64 v8; // rbp
  LONGLONG v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rcx
  __int64 v17; // r8

  v4 = *(_QWORD *)(a1 + 24);
  v8 = *(unsigned int *)(v4 + 232);
  if ( !*(_QWORD *)(v4 + 208) )
  {
    v9 = (_DWORD)v8 == 10 && a4 == 16 ? 9500LL : (unsigned int)(100 * a4 * v8);
    ExSetTimer(*(PEX_TIMER *)(v4 + 200), -v9, v9, 0LL);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v10, &EventYieldSetExpirationTimer, v11, *(_QWORD *)(v4 + 16));
    }
  }
  v12 = 100LL * *(_QWORD *)(a1 + 2136);
  *(_QWORD *)(a1 + 2128) = a2;
  v13 = a2 + 2 * (v12 / v8) + v12 / v8;
  *(_QWORD *)(v4 + 208) = v13;
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    v14 = *(_QWORD *)(v4 + 208) - a2;
    if ( is_mul_ok(v14, 0x989680uLL) )
    {
      v15 = v14 * (unsigned __int128)0x989680uLL / a3;
    }
    else
    {
      v15 = 10000000 * (v14 % a3) / a3 + 10000000 * (v14 / a3);
    }
    v16 = *(_QWORD *)(a1 + 2136);
    if ( is_mul_ok(v16, 0x989680uLL) )
    {
      v17 = v16 * (unsigned __int128)0x989680uLL / a3;
    }
    else
    {
      v16 /= a3;
      v17 = 10000000 * (*(_QWORD *)(a1 + 2136) % a3) / a3 + 10000000 * v16;
    }
    LODWORD(v13) = McTemplateK0pqxx_EtwWriteTransfer(
                     v16,
                     &EventYieldStartNode,
                     v17,
                     *(_QWORD *)(v4 + 16),
                     *(unsigned __int16 *)(a1 + 4),
                     v17,
                     v15);
  }
  return v13;
}
