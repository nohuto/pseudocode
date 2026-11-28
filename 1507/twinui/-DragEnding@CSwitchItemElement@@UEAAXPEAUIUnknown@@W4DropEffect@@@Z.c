/*
 * XREFs of ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180392CD0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180393470 (-DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 */

__int64 __fastcall CSwitchItemElement::DragEnding(__int64 a1, CMultitaskingViewElementBase *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rdx

  result = CMultitaskingViewElementBase::DragEnding();
  if ( *(_BYTE *)(a1 + 656) && !a3 )
  {
    result = SHIsSameObject(*(CMultitaskingViewElementBase **)(a1 + 568), a2);
    if ( (_DWORD)result )
    {
      *(_BYTE *)(a1 + 656) = 0;
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 32LL))(
               *(_QWORD *)(a1 + 80),
               v7,
               3LL);
    }
  }
  return result;
}
