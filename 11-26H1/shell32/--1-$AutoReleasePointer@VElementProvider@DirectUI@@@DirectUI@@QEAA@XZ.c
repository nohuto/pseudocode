/*
 * XREFs of ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x1804B33C8
 * Callers:
 *     ??1?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAA@XZ @ 0x1804B3460 (--1-$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@D.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 16LL))(v1 + 16);
  return result;
}
