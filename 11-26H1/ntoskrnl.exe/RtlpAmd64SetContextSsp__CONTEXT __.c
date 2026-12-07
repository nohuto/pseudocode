/*
 * XREFs of ??$RtlpAmd64SetContextSsp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     RtlLocateExtendedFeature
 */

__int64 __fastcall RtlpAmd64SetContextSsp<_CONTEXT *>(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *ExtendedFeature; // rax
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 48) & 0x100040) == 0x100040 )
  {
    v4 = *(int *)(a1 + 1248);
    ExtendedFeature = RtlLocateExtendedFeature((PCONTEXT_EX)(a1 + 1232), 0xBu, 0LL);
    if ( (*(_DWORD *)(v4 + a1 + 1232) & 0x800LL) != 0 && ExtendedFeature && (*(_BYTE *)ExtendedFeature & 1) != 0 )
    {
      ExtendedFeature[1] = a2;
    }
  }
  result = *(_DWORD *)(a1 + 48) & 0x100080;
  if ( (_DWORD)result == 1048704 )
  {
    result = *(int *)(a1 + 1256);
    *(_QWORD *)(result + a1 + 1232) = a2;
  }
  return result;
}
