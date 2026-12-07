/*
 * XREFs of ??$RtlpGetApxContextPointers@PEAU_CONTEXT@@@@YAPEA_KPEAU_CONTEXT@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlLocateExtendedFeature
 */

PVOID __fastcall RtlpGetApxContextPointers<_CONTEXT *>(__int64 a1, size_t a2)
{
  PVOID ExtendedFeature; // rbx
  __int64 v4; // rsi
  __int64 v5; // rax
  size_t v6; // r8
  size_t Size; // [rsp+38h] [rbp+10h] BYREF

  Size = a2;
  ExtendedFeature = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0x100040) == 0x100040 )
  {
    v4 = *(int *)(a1 + 1248);
    LODWORD(Size) = 0;
    ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(a1 + 1232), 0x13u, (PULONG)&Size);
    if ( ExtendedFeature )
    {
      v5 = *(_QWORD *)(v4 + a1 + 1232);
      if ( (v5 & 0x80000) == 0 )
      {
        v6 = (unsigned int)Size;
        *(_QWORD *)(v4 + a1 + 1232) = v5 | 0x80000;
        memset_thunk_772440563353939046(ExtendedFeature, 0, v6);
      }
    }
  }
  return ExtendedFeature;
}
