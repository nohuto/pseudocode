/*
 * XREFs of ?IsHeaderControlOrDescendent@CImmersiveLauncherApps@@QEBA_NPEAVElement@DirectUI@@@Z @ 0x18028F1B8
 * Callers:
 *     ?_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18029C59C (-_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

bool __fastcall CImmersiveLauncherApps::IsHeaderControlOrDescendent(
        CImmersiveLauncherApps *this,
        struct DirectUI::Element *a2)
{
  __int64 v2; // rsi
  bool v3; // di
  unsigned int v6; // ebx
  char *v7; // rsi
  struct DirectUI::Element **v8; // r14
  _BYTE v10[56]; // [rsp+20h] [rbp-88h] BYREF
  char v11; // [rsp+58h] [rbp-50h] BYREF

  v2 = *((_QWORD *)this + 75);
  v3 = 0;
  if ( v2 && (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)this + 75), v10) >= 0 )
  {
    v6 = 0;
    v7 = &v11;
    v8 = (struct DirectUI::Element **)((char *)this + 416);
    do
    {
      if ( v3 )
        break;
      v3 = v6++ != 3 && *(_DWORD *)v7 == 1 && *v8 && (unsigned int)DUI_IsSelfOrDescendent(*v8, a2);
      v8 += 2;
      v7 += 4;
    }
    while ( v6 < 7 );
  }
  return v3;
}
