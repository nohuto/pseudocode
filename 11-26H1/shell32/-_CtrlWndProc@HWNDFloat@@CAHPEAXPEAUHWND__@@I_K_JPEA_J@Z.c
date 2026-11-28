/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x18014CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x1801A71F0 (-GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HWNDFloat::_CtrlWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5,
        __int64 *a6)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // rdx
  int v12; // eax
  LONG_PTR v13; // rax
  LPUNKNOWN v14; // rcx
  struct HGADGET__ *v15; // rax
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 <= 0x101 )
  {
    if ( a3 != 257 )
    {
      switch ( a3 )
      {
        case 2u:
          *((_QWORD *)this + 26) = 0LL;
          *((_QWORD *)this + 28) = 0LL;
          return 0LL;
        case 7u:
          if ( (*((_BYTE *)this + 300) & 4) == 0 )
            (*(void (__fastcall **)(HWNDFloat *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
          return 0LL;
        case 8u:
          if ( (*((_BYTE *)this + 300) & 4) != 0 )
            return 0LL;
          DisplayNode = DirectUI::Element::GetDisplayNode(this);
          v10 = 8LL;
          goto LABEL_9;
        case 0x3Du:
          *a6 = 0LL;
          v17[0] = 0;
          if ( (int)UiaOnGetObject(this, a4, a5, v17, a6) < 0 || !v17[0] )
          {
            if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) != 0 )
              return 0LL;
            punk = 0LL;
            v12 = (_DWORD)a5
                ? HWNDFloat::GetAccessibleImpl(this, (struct IAccessible **)&punk, 0)
                : (*(unsigned __int64 (__fastcall **)(HWNDFloat *, LPUNKNOWN *))(*(_QWORD *)this + 288LL))(this, &punk);
            if ( v12 < 0 )
              return 0LL;
            v13 = LresultFromObject(&IID_IAccessible, a4, punk);
            v14 = punk;
            *a6 = v13;
            ((void (__fastcall *)(LPUNKNOWN))v14->lpVtbl->Release)(v14);
          }
          return 1LL;
      }
      if ( a3 != 256 )
        return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this
                                                                                                  + 376LL))(
                 this,
                 a3,
                 a4,
                 a5,
                 a6) != 0;
    }
  }
  else if ( a3 != 258 && a3 != 260 && a3 != 261 && a3 != 262 )
  {
    if ( a3 == 533 )
    {
      if ( (*((_BYTE *)this + 300) & 4) != 0 )
        return 0LL;
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      v10 = 533LL;
LABEL_9:
      ForwardGadgetMessage(DisplayNode, v10, a4, a5, a6);
      return 0LL;
    }
    return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
             this,
             a3,
             a4,
             a5,
             a6) != 0;
  }
  if ( (*((_BYTE *)this + 300) & 4) != 0 )
    return 0LL;
  v15 = DirectUI::Element::GetDisplayNode(this);
  return ForwardGadgetMessage(v15, a3, a4, a5, a6);
}
