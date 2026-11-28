/*
 * XREFs of ??$ElementCast@VTouchSwitch@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchSwitch@1@@Z @ 0x1803B41A0
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803B4330 (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ElementCast<DirectUI::TouchSwitch>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdi
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL);
    ClassInfoPtr = DirectUI::TouchSwitch::GetClassInfoPtr();
    if ( v6(v5, ClassInfoPtr) )
      v2 = a1;
  }
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
