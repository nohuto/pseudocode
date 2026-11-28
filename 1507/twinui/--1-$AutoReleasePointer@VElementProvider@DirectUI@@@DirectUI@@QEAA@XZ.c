/*
 * XREFs of ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C
 * Callers:
 *     ??1?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@UEAA@XZ @ 0x180302040 (--1-$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@U.c)
 *     ??1?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAA@XZ @ 0x180302094 (--1-$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAA@XZ.c)
 *     ??1?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAA@XZ @ 0x180302E70 (--1-$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAA@XZ.c)
 *     ??1?$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAA@XZ @ 0x180302EC4 (--1-$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAA@XZ.c)
 *     ??1?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UEAA@XZ @ 0x180302F18 (--1-$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UE.c)
 *     ??1?$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAA@XZ @ 0x180305334 (--1-$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAA@XZ.c)
 *     ??1?$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAA@XZ @ 0x180356C0C (--1-$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAA@XZ.c)
 *     ??1?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@UEAA@XZ @ 0x180356C60 (--1-$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@Direct.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL))(*(_QWORD *)a1 + 16LL);
  return result;
}
