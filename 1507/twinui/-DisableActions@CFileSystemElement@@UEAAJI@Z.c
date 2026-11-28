/*
 * XREFs of ?DisableActions@CFileSystemElement@@UEAAJI@Z @ 0x180365250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z @ 0x1803495DC (-SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CFileSystemElement::DisableActions(CFileSystemElement *this, char a2)
{
  CCrossSlideSelectionBehavior *v4; // rcx

  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*((_QWORD *)this + 39) + 28LL) = 0;
  if ( (a2 & 0x10) != 0 )
    CTileTapBehavior::SetEnabled(*((CTileTapBehavior **)this + 40), 0);
  if ( (a2 & 0x20) != 0 )
  {
    v4 = (CCrossSlideSelectionBehavior *)*((_QWORD *)this + 42);
    if ( v4 )
      CCrossSlideSelectionBehavior::SetEnabled(v4, 0);
  }
  return 0LL;
}
