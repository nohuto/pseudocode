/*
 * XREFs of ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803AD0B4
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803ACEFC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803AD0B4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803AD0B4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall CHWNDView::_FindAppropriateElement(
        CHWNDView *this,
        struct DirectUI::Element *a2,
        HWND a3)
{
  struct DirectUI::Element *AppropriateElement; // rsi
  __int64 Children; // r15
  __int64 v6; // rbp
  __int64 v7; // r14
  struct DirectUI::Element *v8; // r14
  __int64 v9; // rdi
  unsigned __int8 (__fastcall *v10)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  HWND HWND; // rax
  DirectUI::Value *v17; // [rsp+28h] [rbp-50h] BYREF

  AppropriateElement = 0LL;
  v17 = 0LL;
  if ( a2 )
  {
    Children = DirectUI::Element::GetChildren(a2, &v17);
    if ( Children )
    {
      v6 = 0LL;
      do
      {
        if ( (unsigned int)v6 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v7 = *(_QWORD *)(Children + 8);
        else
          v7 = Children + 8;
        v8 = *(struct DirectUI::Element **)(v7 + 8 * v6);
        v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 280LL))(v8);
        v10 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( v10(v9, ClassInfoPtr) )
        {
          v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 360LL))(v8);
          if ( !(unsigned int)SHIsChildOrSelf(v12, a3) )
            AppropriateElement = v8;
        }
        if ( !AppropriateElement )
        {
          v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 280LL))(v8);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v13 + 80LL))(
                  v13,
                  CDUIView::Class)
            || (HWND = DirectUI::HWNDHost::GetHWND(v8), (unsigned int)SHIsChildOrSelf(HWND, a3)) )
          {
            AppropriateElement = CHWNDView::_FindAppropriateElement(this, v8, a3);
          }
          else
          {
            AppropriateElement = v8;
          }
        }
        v6 = (unsigned int)(v6 + 1);
      }
      while ( !AppropriateElement );
      DirectUI::Value::Release(v17);
    }
  }
  return AppropriateElement;
}
