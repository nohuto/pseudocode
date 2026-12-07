/*
 * XREFs of MdlInvariantPostProcessing1
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeDelayExecutionThread
 *     MdlInvariantFindMdlInfo
 *     MmMapLockedPagesSpecifyCache
 *     MmMdlPageContentsState
 *     RtlpComputeCrcInternal
 */

void __fastcall MdlInvariantPostProcessing1(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  struct _MDL *v5; // rcx
  __int64 v7; // rcx
  _QWORD *MdlInfo; // rbx
  __int64 v9; // r11
  PVOID v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx

  v5 = *(struct _MDL **)(a2 + 8);
  if ( !v5->Next
    && (KeGetCurrentIrql() >= 2u || v5->ByteCount != -1)
    && ((MmVerifierData & 0x2000) == 0 || (MmVerifierData & 0x4000) != 0 || *(_BYTE *)(a2 + 67) == *(_BYTE *)(a2 + 66))
    && MmMdlPageContentsState(v5, MmMdlPageContentsQuery) == MmMdlPageContentsInvariant )
  {
    v7 = *(_QWORD *)(a1 + 224);
    if ( v7 )
    {
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(a2 + 8);
    }
    MdlInfo = MdlInvariantFindMdlInfo(a1, *(_QWORD *)(a2 + 8));
    if ( MdlInfo || *(_BYTE *)a3 != 4 )
    {
      v10 = (*(_BYTE *)(v9 + 10) & 5) != 0
          ? *(PVOID *)(v9 + 24)
          : MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000020u);
      if ( v10 )
      {
        if ( !MdlInfo
          || (v11 = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL),
              v12 = *((unsigned int *)MdlInfo + 6),
              (_DWORD)v12 == (_DWORD)v11) )
        {
          if ( *(_BYTE *)a3 == 4 )
          {
            if ( RtlpComputeCrcInternal(
                   (unsigned __int64)v10,
                   *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL),
                   0LL,
                   (__int64)&Crc64Ctrl) == MdlInfo[1] )
            {
              return;
            }
            v14 = 4112LL;
            goto LABEL_28;
          }
        }
        else
        {
          v13 = MdlInfo[2];
          if ( (unsigned __int64)v10 < v13 || (unsigned __int64)v10 + v11 > v13 + v12 )
          {
            v14 = (*(_BYTE *)a3 != 4) + 4112LL;
LABEL_28:
            CarReportRuleViolationFromNt(
              196,
              v14,
              *(_QWORD *)(a3 + 40),
              a2,
              (__int64)v10,
              0xEu,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 8LL) + 24LL));
            return;
          }
        }
        if ( *(_BYTE *)a3 == 3 && KeGetCurrentIrql() < 2u )
        {
          v15 = RtlpComputeCrcInternal(
                  (unsigned __int64)v10,
                  *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL),
                  0LL,
                  (__int64)&Crc64Ctrl);
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&IovMdlInvariant10Milliseconds);
          if ( v15 != RtlpComputeCrcInternal(
                        (unsigned __int64)v10,
                        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 40LL),
                        0LL,
                        (__int64)&Crc64Ctrl) )
          {
            v14 = 4113LL;
            goto LABEL_28;
          }
        }
      }
    }
  }
}
