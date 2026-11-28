/*
 * XREFs of bbr2_start_bw_probe_down @ 0x14004C92C
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr_check_probe_rtt_done @ 0x140156D20 (bbr_check_probe_rtt_done.c)
 *     bbr2_handle_inflight_too_high @ 0x14016AD48 (bbr2_handle_inflight_too_high.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

unsigned int __fastcall bbr2_start_bw_probe_down(__int64 a1)
{
  int v2; // eax
  unsigned __int64 v3; // rcx
  unsigned int result; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 324) &= ~0x1000u;
  *(_DWORD *)(a1 + 264) &= ~0x10000000u;
  *(_DWORD *)(a1 + 284) = 0;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 312) = -1;
  v5 = 0;
  SystemPrng(&v5, 4LL);
  *(_DWORD *)(a1 + 324) ^= ((unsigned __int16)*(_DWORD *)(a1 + 324) ^ (unsigned __int16)(8
                                                                                       * (v5
                                                                                        % (HIBYTE(*(_DWORD *)(a1 + 364)) & 0xFu)))) & 0x7F8;
  SystemPrng(&v5, 4LL);
  *(_DWORD *)(a1 + 320) = (*(_DWORD *)(a1 + 368) & 0x3FFFFFF) + v5 % (*(_DWORD *)(a1 + 372) & 0x3FFFFFFu);
  v2 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  v3 = *(unsigned int *)(a1 + 176);
  *(_DWORD *)(a1 + 232) = v2;
  *(_DWORD *)(a1 + 324) = *(_DWORD *)(a1 + 324) & 0xFFFF1FFF | 0x8000;
  *(_DWORD *)(a1 + 228) = *(_QWORD *)(a1 + 1072) / v3;
  result = *(_DWORD *)(a1 + 240) & 0xFC7FFDFF | 0x800000;
  *(_DWORD *)(a1 + 240) = result;
  return result;
}
