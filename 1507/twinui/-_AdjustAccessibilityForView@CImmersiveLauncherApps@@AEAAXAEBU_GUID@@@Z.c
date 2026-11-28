/*
 * XREFs of ?_AdjustAccessibilityForView@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@@Z @ 0x180292174
 * Callers:
 *     ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00 (-OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292520 (-_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_AdjustAccessibilityForView(
        CImmersiveLauncherApps *this,
        const struct _GUID *a2)
{
  __int64 v2; // r14
  __int64 v5; // rax
  bool v6; // bl
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  __int64 v9; // r14
  int *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  DirectUI::Element *v13; // rcx
  _BYTE v14[56]; // [rsp+20h] [rbp-98h] BYREF
  _DWORD v15[10]; // [rsp+58h] [rbp-60h]
  _DWORD v16[4]; // [rsp+80h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 75);
  if ( v2
    && (*(int (__fastcall **)(_QWORD, const struct _GUID *, _BYTE *))(*(_QWORD *)v2 + 56LL))(
         *((_QWORD *)this + 75),
         a2,
         v14) >= 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&VIEW_GUID_START.Data1 )
      v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)VIEW_GUID_START.Data4;
    v6 = v5 == 0;
    DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 30), v5 == 0);
    DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 42), !v6);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 48);
    if ( v7 )
      DirectUI::Element::SetAccessible(v7, v15[0] == 1);
    v8 = (DirectUI::Element *)*((_QWORD *)this + 44);
    if ( v8 )
      DirectUI::Element::SetAccessible(v8, v15[2] == 1);
    v9 = *((_QWORD *)this + 69);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, bool))(*(_QWORD *)v9 + 88LL))(*((_QWORD *)this + 69), v15[1] == 1);
    v16[0] = 4;
    v10 = v16;
    v16[1] = 5;
    v11 = 0;
    v16[2] = 6;
    do
    {
      v12 = *v10;
      v13 = (DirectUI::Element *)*((_QWORD *)this + 2 * v12 + 52);
      if ( v13 )
        DirectUI::Element::SetAccessible(v13, v15[v12] == 1);
      ++v11;
      ++v10;
    }
    while ( (unsigned __int64)v11 < 3 );
  }
}
