/*
 * XREFs of ?OnLauncherSettingsChanged@CStartMenuHost@@UEAAXXZ @ 0x1802A1630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::OnLauncherSettingsChanged(CStartMenuHost *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 21) + 64LL))(
    *((_QWORD *)this + 21),
    1LL,
    0LL,
    &v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 352LL))(*((_QWORD *)this + 19));
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 21) + 72LL))(*((_QWORD *)this + 21), &v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 912LL))(*((_QWORD *)this + 21));
}
