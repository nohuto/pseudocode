/*
 * XREFs of ?SetFocus@CTileView@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802D1C70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileView::SetFocus(CTileView *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = element_interface_cast<IGridElement>((__int64)a2);
  if ( v3 )
  {
    v4 = (__int64 *)*((_QWORD *)this + 30);
    v5 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    if ( (*(int (__fastcall **)(__int64 *, __int64, unsigned int *))(v5 + 24))(v4, v6, &v8) >= 0 )
    {
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 3) + 280LL))((char *)this - 24, v8, v7);
    }
  }
}
