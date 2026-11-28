/*
 * XREFs of ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18049CE44
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18049AFE0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C1B0 (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x18049C260 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18049C328 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18049C70C (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18049D6E8 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePointView::_OnKeyEvent(HWND *this, struct tagVARIANT *a2)
{
  int EventObject; // edi
  SHORT v5; // r15
  int v6; // ebx
  bool v7; // cf
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  const struct _GUID *v12; // rdx
  void *v13; // rdi
  __int64 (__fastcall *v14)(void *, struct IHTMLElement **); // rbx
  void *v16; // [rsp+20h] [rbp-40h] BYREF
  struct IHTMLEventObj *v17; // [rsp+28h] [rbp-38h] BYREF
  struct IHTMLElementCollection *v18; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h] BYREF
  struct IHTMLElement *v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+48h] [rbp-18h] BYREF

  v17 = 0LL;
  EventObject = CSharePointView::_GetEventObject((CSharePointView *)this, &v17);
  if ( EventObject >= 0 && v17 )
  {
    v18 = 0LL;
    EventObject = CSharePointView::_GetListViewCollection((CSharePointView *)this, &v18);
    if ( EventObject < 0 || !v18 )
    {
      v5 = -1;
      goto LABEL_43;
    }
    v5 = 0;
    v19 = 0;
    ((void (__fastcall *)(struct IHTMLElementCollection *, int *))v18->lpVtbl->get_length)(v18, &v19);
    v21 = 0;
    ((void (__fastcall *)(struct IHTMLEventObj *, int *))v17->lpVtbl->get_keyCode)(v17, &v21);
    v6 = *((_DWORD *)this + 470);
    switch ( v21 )
    {
      case 13:
        v16 = 0LL;
        if ( v6 <= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          EventObject = CSharePointView::_GetDocument((CSharePointView *)this, v12, &v16);
          if ( EventObject >= 0 )
          {
            v20 = 0LL;
            v13 = v16;
            v14 = *(__int64 (__fastcall **)(void *, struct IHTMLElement **))(*(_QWORD *)v16 + 80LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            EventObject = v14(v13, &v20);
            if ( EventObject >= 0 )
              CSharePointView::_HeaderClicked((LPVOID *)this, v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
        else
        {
          EventObject = (**(__int64 (__fastcall ***)(HWND, GUID *, void **))this[237])(
                          this[237],
                          &GUID_000214f1_0000_0000_c000_000000000046,
                          &v16);
          if ( EventObject >= 0 )
          {
            (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v16 + 24LL))(v16, this);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        goto LABEL_41;
      case 33:
        v6 -= 8;
        goto LABEL_27;
      case 34:
        v6 += 8;
        goto LABEL_27;
      case 35:
        v6 = v19;
        goto LABEL_27;
      case 36:
        v6 = 0;
        goto LABEL_27;
      case 37:
        v7 = (GetWindowLongW(this[228], -20) & 0x400000) != 0;
        v8 = *((_DWORD *)this + 471);
        if ( !v7 )
        {
LABEL_17:
          if ( v8 <= 0 )
            goto LABEL_27;
          v9 = v8 - 1;
LABEL_19:
          *((_DWORD *)this + 471) = v9;
          goto LABEL_27;
        }
        break;
      case 38:
        --v6;
        goto LABEL_27;
      case 39:
        v7 = (GetWindowLongW(this[228], -20) & 0x400000) != 0;
        v8 = *((_DWORD *)this + 471);
        if ( v7 )
          goto LABEL_17;
        break;
      case 40:
        ++v6;
LABEL_27:
        v10 = v19 - 1;
        v11 = v6;
        if ( v6 <= 0 )
          v11 = 0;
        if ( v11 < v10 )
        {
          v10 = 0;
          if ( v6 > 0 )
            v10 = v6;
        }
        CSharePointView::_SelectRow((CSharePointView *)this, v10, 1);
        goto LABEL_41;
      default:
        v5 = -1;
LABEL_41:
        ((void (__fastcall *)(struct IHTMLElementCollection *))v18->lpVtbl->Release)(v18);
LABEL_43:
        a2->vt = 11;
        a2->iVal = v5;
        ((void (__fastcall *)(struct IHTMLEventObj *, __int64))v17->lpVtbl->put_cancelBubble)(v17, 0xFFFFFFFFLL);
        ((void (__fastcall *)(struct IHTMLEventObj *))v17->lpVtbl->Release)(v17);
        return (unsigned int)EventObject;
    }
    v9 = v8 + 1;
    goto LABEL_19;
  }
  return (unsigned int)EventObject;
}
