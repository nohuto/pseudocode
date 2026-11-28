/*
 * XREFs of ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18025663C
 * Callers:
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x180257BF0 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x18030BE90 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x1803B200C (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall element_cast<DirectUI::RichText>(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  unsigned __int8 (__fastcall *v4)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    v4 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL);
    ClassInfoPtr = DirectUI::RichText::GetClassInfoPtr();
    if ( v4(v3, ClassInfoPtr) )
      return a1;
  }
  return v1;
}
