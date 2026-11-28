/*
 * XREFs of ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803E1EF4
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803E1D4C (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803E1EF4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x1803E1EF4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 */

struct DirectUI::Element *__fastcall CHWNDView::_FindAppropriateElement(
        CHWNDView *this,
        struct DirectUI::Element *a2,
        HWND a3)
{
  struct DirectUI::Element *AppropriateElement; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 ClassInfoPtr; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  HWND HWND; // rax
  int SecuritySet; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-48h]
  __int64 Children; // [rsp+38h] [rbp-40h]
  DirectUI::Value *v18; // [rsp+48h] [rbp-30h] BYREF

  AppropriateElement = 0LL;
  if ( a2 )
  {
    Children = DirectUI::Element::GetChildren(a2, &v18);
    v4 = Children;
    if ( Children )
    {
      v5 = 0LL;
      SecuritySet = 0;
      do
      {
        if ( (unsigned int)v5 >= (*(_DWORD *)v4 & 0xFFFFFFFu) )
          break;
        if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
          v6 = *(_QWORD *)(v4 + 8);
        else
          v6 = v4 + 8;
        v15 = *(struct DirectUI::Element **)(v6 + 8 * v5);
        v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 280LL))(v15);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 80LL))(v7, ClassInfoPtr) )
        {
          v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 360LL))(v15);
          if ( !(unsigned int)SHIsChildOrSelf(v9, a3) )
            AppropriateElement = v15;
        }
        if ( !AppropriateElement )
        {
          v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 280LL))(v15);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
                  v10,
                  CDUIView::Class)
            || (HWND = DirectUI::HWNDHost::GetHWND(v15), (unsigned int)SHIsChildOrSelf(HWND, a3)) )
          {
            AppropriateElement = CHWNDView::_FindAppropriateElement(this, v15, a3);
          }
          else
          {
            AppropriateElement = v15;
          }
        }
        v4 = Children;
        v5 = (unsigned int)++SecuritySet;
      }
      while ( !AppropriateElement );
      DirectUI::Value::Release(v18);
    }
  }
  return AppropriateElement;
}
