/*
 * XREFs of NtfsDeleteDaxVcb @ 0x140035160
 * Callers:
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 */

void __fastcall NtfsDeleteDaxVcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  signed __int32 v5; // eax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a2 + 1432);
  if ( v4 )
  {
    v5 = RtlFreeNonVolatileToken(*(PVOID *)(v4 + 32));
    if ( v5 < 0 )
    {
      if ( !a1 || (v6 = *(unsigned int *)(a1 + 16), (v6 & 0x100000) == 0) )
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          McTemplateU0pd_EtwWriteTransfer(v6, (__int64)&strucsup_c1140, a2, v5);
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 1432), 0);
    *(_QWORD *)(a2 + 1432) = 0LL;
  }
}
