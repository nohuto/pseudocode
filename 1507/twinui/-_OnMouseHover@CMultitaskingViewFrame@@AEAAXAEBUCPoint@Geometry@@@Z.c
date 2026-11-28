/*
 * XREFs of ?_OnMouseHover@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18038DADC
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseHover(CMultitaskingViewFrame *this, const struct Geometry::CPoint *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+2Ch] [rbp-1Ch]
  int v8; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)this + 299);
  if ( v2 )
  {
    v4 = *(_QWORD *)a2;
    v6 = 0;
    v7 = 0;
    v5 = v4;
    v8 = 4;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 224LL))(v2, &v5);
  }
  *((_BYTE *)this + 2441) = 0;
}
