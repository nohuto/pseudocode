/*
 * XREFs of ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CD41C
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Stop@CRunningTime@@QEAAXXZ @ 0x1800B48C8 (-Stop@CRunningTime@@QEAAXXZ.c)
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x1800B8DCC (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 *     ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x1800BA9A4 (-_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800CA290 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CChangeNotify::_OnSuspendResume(CChangeNotify *this, void *a2, DWORD a3)
{
  int v6; // edi
  CHANGELOCK *v7; // rax
  CHANGELOCK *v8; // rbx

  v6 = 0;
  v7 = _SHChangeNotification_Lock(a2, a3);
  v8 = v7;
  if ( v7 )
  {
    if ( (unsigned int)CHANGELOCK::IsValid(v7) )
    {
      *((_QWORD *)this + 25) = GetTickCount64();
      v6 = CChangeNotify::SuspendResume(this, *(unsigned int *)(*((_QWORD *)v8 + 3) + 16LL), *((_QWORD *)v8 + 1), 1LL);
      CRunningTime::Stop((CChangeNotify *)((char *)this + 168));
    }
    _SHChangeNotification_Unlock((void **)v8);
  }
  SHFreeShared(a2, a3);
  return v6;
}
