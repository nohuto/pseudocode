/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x180506040
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1805059E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180506508 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        struct CEndpointMonitor *a2,
        int a3)
{
  __int64 v3; // rdi
  unsigned int v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CHardwareButtonFlyout *v10; // rcx
  struct DirectUI::Element *v11; // rdx
  DirectUI::Element *v12; // r14
  int v13; // ebx
  const unsigned __int16 *v14; // r8
  DirectUI::TouchSlider *v15; // rcx
  DirectUI::Element *v16; // rcx
  float v17; // [rsp+20h] [rbp-B9h] BYREF
  int v18; // [rsp+24h] [rbp-B5h] BYREF
  WCHAR Buffer; // [rsp+28h] [rbp-B1h] BYREF
  __int64 v20; // [rsp+2Ah] [rbp-AFh]
  int v21; // [rsp+32h] [rbp-A7h]
  __int16 v22; // [rsp+36h] [rbp-A3h]
  wchar_t v23; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+3Ah] [rbp-9Fh]
  int v25; // [rsp+42h] [rbp-97h]
  __int16 v26; // [rsp+46h] [rbp-93h]
  WCHAR v27; // [rsp+48h] [rbp-91h] BYREF
  __int64 v28; // [rsp+4Ah] [rbp-8Fh]
  __int64 v29; // [rsp+52h] [rbp-87h]
  __int64 v30; // [rsp+5Ah] [rbp-7Fh]
  int v31; // [rsp+62h] [rbp-77h]
  __int16 v32; // [rsp+66h] [rbp-73h]
  wchar_t v33; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v34[126]; // [rsp+72h] [rbp-67h] BYREF

  *((_DWORD *)this + 91) = 1;
  v3 = *((_QWORD *)a2 + 3);
  v28 = 0LL;
  v17 = 0.0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v27 = 0;
  v23 = 0;
  Buffer = 0;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v3 + 72LL))(v3, &v17);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 3) + 120LL))(*((_QWORD *)a2 + 3), &v18);
  v7 = (int)((float)(v17 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v8);
  v11 = (struct DirectUI::Element *)*((_QWORD *)this + 27);
  v12 = Descendent;
  v13 = v18;
  if ( v11 )
  {
    v14 = L"Mute";
    if ( !v18 )
      v14 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v10, v11, v14);
  }
  StringCchPrintfW(&v23, 8LL, L"%d", v7);
  v15 = (DirectUI::TouchSlider *)*((_QWORD *)this + 27);
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 27), &v23);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*((DirectUI::TouchSlider **)this + 27));
  }
  v16 = (DirectUI::Element *)*((_QWORD *)this + 37);
  if ( v16 )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(v16, word_1806A7B94);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, &Buffer, 8);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)&Buffer);
    }
    else
    {
      DirectUI::Element::SetContentString(v16, &v23);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, &Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 37), (const unsigned __int16 *)&Buffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, &v27, 16);
    v33 = 0;
    memset_0(v34, 0, sizeof(v34));
    StringCchPrintfW(&v33, 64LL, (const unsigned __int16 *)&v27, v7);
    DirectUI::Element::SetAccValue(v12, &v33);
    if ( !v13 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), &v33);
  }
  *((_DWORD *)this + 51) = v13;
  *((_DWORD *)this + 52) = v7;
  *((_QWORD *)this + 48) = a2;
}
