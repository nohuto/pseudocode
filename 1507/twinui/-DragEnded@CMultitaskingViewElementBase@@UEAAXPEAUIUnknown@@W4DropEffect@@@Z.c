/*
 * XREFs of ?DragEnded@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1803933F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::DragEnded(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rsi
  __int64 result; // rax
  _QWORD *v7; // rbp

  v3 = *(_QWORD **)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  v7 = &v3[result];
  while ( v3 != v7 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 440LL))(*v3, a2, a3);
    ++v3;
  }
  return result;
}
