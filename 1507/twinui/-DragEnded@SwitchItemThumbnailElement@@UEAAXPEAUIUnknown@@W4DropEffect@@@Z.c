/*
 * XREFs of ?DragEnded@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1803A1E10
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::DragEnded(__int64 a1, CMultitaskingViewElementBase *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi

  result = SHIsSameObject(*(CMultitaskingViewElementBase **)(a1 + 552), a2);
  if ( (_DWORD)result )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 592), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v7 = *(_QWORD *)(a1 + 576);
      if ( v7 )
      {
        if ( a3 != 1 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v6, 0LL, 0LL);
      }
    }
  }
  return result;
}
