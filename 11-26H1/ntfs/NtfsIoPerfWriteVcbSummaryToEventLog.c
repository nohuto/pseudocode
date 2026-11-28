/*
 * XREFs of NtfsIoPerfWriteVcbSummaryToEventLog @ 0x1400BB2FC
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1401C4270 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxzqxxxxxx_EtwWriteTransfer @ 0x14002DAB4 (McTemplateK0jmztzzzzzqjqtzxzqxxxxxx_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsIoPerfWriteVcbSummaryToEventLog(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // rsi
  int v4; // ebx
  unsigned __int64 v6; // rcx
  const wchar_t *v7; // r8
  int v8; // r11d
  const wchar_t *v9; // rbp
  const wchar_t *v10; // r14
  const wchar_t *v11; // r15
  const wchar_t *v12; // r12
  const wchar_t *v13; // r13
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+D0h] [rbp-68h]
  __int64 v17; // [rsp+D8h] [rbp-60h]
  __int64 v18; // [rsp+E0h] [rbp-58h]
  unsigned __int64 v19; // [rsp+E8h] [rbp-50h]
  __int64 v20; // [rsp+140h] [rbp+8h]
  __int64 v23; // [rsp+158h] [rbp+20h]

  v3 = *(unsigned int *)(a1 + 2280);
  LOBYTE(v4) = 0;
  if ( (_DWORD)v3 )
  {
    v6 = (__int64)((unsigned __int128)(*(__int64 *)(a1 + 2288) * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v19 = (v6 >> 63) + v6;
    v18 = *(_QWORD *)(a1 + 2296) / v3 / 10000;
    v17 = *(_QWORD *)(a1 + 2304) / 10000LL;
    v16 = *(_QWORD *)(a1 + 2312) / v3 / 10000;
    v23 = *(_QWORD *)(a1 + 2320) / 10000LL;
    v20 = (*(_QWORD *)(a1 + 2296) + *(_QWORD *)(a1 + 2312)) / v3 / 10000;
    memset((void *)(a1 + 2264), 0, 0x40uLL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
    {
      v7 = (const wchar_t *)&word_140066E08;
      v8 = *(_DWORD *)(a1 + 6660);
      v9 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(a1 + 6736) )
        v9 = *(const wchar_t **)(a1 + 6736);
      v10 = (const wchar_t *)&word_140066E08;
      v11 = (const wchar_t *)&word_140066E08;
      v12 = (const wchar_t *)&word_140066E08;
      v13 = (const wchar_t *)&word_140066E08;
      if ( (unsigned int)(v8 - 1) > 0x13 )
        LOBYTE(v8) = 0;
      if ( *(_QWORD *)(a1 + 6720) )
        v10 = *(const wchar_t **)(a1 + 6720);
      if ( *(_QWORD *)(a1 + 6704) )
        v11 = *(const wchar_t **)(a1 + 6704);
      if ( *(_QWORD *)(a1 + 6688) )
        v12 = *(const wchar_t **)(a1 + 6688);
      if ( *(_QWORD *)(a1 + 6672) )
        v13 = *(const wchar_t **)(a1 + 6672);
      if ( *(_QWORD *)(a1 + 7864) )
        v7 = *(const wchar_t **)(a1 + 7864);
      if ( (*(_DWORD *)(a1 + 4) & 0xC00) != 0x800 )
      {
        v14 = *(_QWORD *)(a1 + 248);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 16);
          if ( v15 )
            v4 = (*(_DWORD *)(v15 + 48) >> 8) & 1;
        }
      }
      McTemplateK0jmztzzzzzqjqtzxzqxxxxxx_EtwWriteTransfer(
        a1 + 7808,
        a1 + 8528,
        (__int64)v7,
        a1 + 7824,
        a1 + 8528,
        *(const wchar_t **)(a2 + 8),
        v4,
        v7,
        v13,
        v12,
        v11,
        v10,
        v8,
        a1 + 7808,
        *(_DWORD *)(a1 + 6792),
        (*(_DWORD *)(a1 + 28) & 4) != 0,
        v9,
        qword_140098B88,
        a3,
        v3,
        v19,
        v18,
        v17,
        v16,
        v23,
        v20);
    }
  }
}
