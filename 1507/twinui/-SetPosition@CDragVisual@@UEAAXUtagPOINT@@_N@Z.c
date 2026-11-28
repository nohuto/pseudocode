/*
 * XREFs of ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x1804DC900
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x1804DD940 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetPosition(struct tagPOINT *this, struct tagPOINT a2, char a3)
{
  struct tagPOINT v5; // rdi

  if ( *(_QWORD *)&this[30] != a2 )
  {
    this[30] = a2;
    if ( (unsigned __int8)CDragVisual::_UpdateThumbnailRect(&this[-8]) )
      CDragVisual::_UpdateThumbnail(&this[-8], BYTE2(this[28].x) != 0 ? 1 : 5, 1LL, 0LL);
    v5 = this[9];
    BYTE2(this[28].x) = 0;
    if ( v5 )
    {
      (*(void (__fastcall **)(struct tagPOINT))(**(_QWORD **)&v5 + 48LL))(v5);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this[9] + 72LL))(*(_QWORD *)&this[9]);
    }
    if ( a3 && LOBYTE(this[28].x) && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_TargetChanged_Info);
  }
}
