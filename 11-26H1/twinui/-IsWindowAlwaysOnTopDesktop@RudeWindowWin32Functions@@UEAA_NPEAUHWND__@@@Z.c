/*
 * XREFs of ?IsWindowAlwaysOnTopDesktop@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18007B750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall RudeWindowWin32Functions::IsWindowAlwaysOnTopDesktop(RudeWindowWin32Functions *this, HWND a2)
{
  __int64 v2; // rax
  bool result; // al
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v5 = 0;
  if ( ((*(__int64 (__fastcall **)(RudeWindowWin32Functions *))(v2 + 160))(this) & 8) == 0 )
    return 0;
  if ( !(unsigned int)GetWindowBand(a2, &v5) )
    return 0;
  result = 1;
  if ( v5 != 1 )
    return 0;
  return result;
}
