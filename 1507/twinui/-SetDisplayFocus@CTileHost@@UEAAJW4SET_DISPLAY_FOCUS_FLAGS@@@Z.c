/*
 * XREFs of ?SetDisplayFocus@CTileHost@@UEAAJW4SET_DISPLAY_FOCUS_FLAGS@@@Z @ 0x1802A3B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::SetDisplayFocus(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = **(_QWORD **)(a1 + 128);
  if ( (a2 & 2) != 0 )
  {
    LOBYTE(a2) = (unsigned __int8)(~(_BYTE)a2 & 4) >> 2;
    (*(void (__fastcall **)(_QWORD, __int64))(v2 + 312))(*(_QWORD *)(a1 + 128), a2);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(v2 + 304))(*(_QWORD *)(a1 + 128));
  }
  return 0LL;
}
