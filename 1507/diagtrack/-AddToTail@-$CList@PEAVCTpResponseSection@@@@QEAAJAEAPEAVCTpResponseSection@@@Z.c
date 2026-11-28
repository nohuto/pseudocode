/*
 * XREFs of ?AddToTail@?$CList@PEAVCTpResponseSection@@@@QEAAJAEAPEAVCTpResponseSection@@@Z @ 0x1800CB6C4
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?AddSection@CTpResponseMessage@@QEAAJKPEAPEAVCTpResponseSection@@@Z @ 0x1800CCBB4 (-AddSection@CTpResponseMessage@@QEAAJKPEAPEAVCTpResponseSection@@@Z.c)
 *     ?Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CE0DC (-Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CList<CTpResponseSection *>::AddToTail(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  unsigned int v6; // r8d

  v4 = *(_QWORD *)(a1 + 8);
  v5 = operator new(0x10uLL);
  v6 = 0;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *v5 = *a2;
    v5[1] = 0LL;
    if ( v4 )
    {
      v5[1] = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(v4 + 8) = v5;
    }
    else
    {
      v5[1] = *(_QWORD *)a1;
      *(_QWORD *)a1 = v5;
    }
    if ( v4 == *(_QWORD *)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = v5;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)(a1 + 40) = -1;
    ++*(_DWORD *)(a1 + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
