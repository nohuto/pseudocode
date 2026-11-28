/*
 * XREFs of ?HandleInComingCall@CImmersiveLauncher@@UEAAKKPEAUHTASK__@@KPEAUtagINTERFACEINFO@@@Z @ 0x1800E3B40
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::HandleInComingCall(
        CImmersiveLauncher *this,
        unsigned int a2,
        HTASK a3,
        unsigned int a4,
        struct tagINTERFACEINFO *a5)
{
  unsigned int v5; // esi
  __int64 v9; // rdi

  v5 = a4;
  if ( *((_DWORD *)this + 44) != 1
    && a2 == 4
    && a3
    && *((_DWORD *)this + 4)
    && a5
    && (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)a5->pUnk, (CImmersiveLauncher *)((char *)this - 96)) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, IID *, _QWORD))(**((_QWORD **)this + 20) + 24LL))(
           *((_QWORD *)this + 20),
           &a5->iid,
           a5->wMethod) )
    {
      return 2LL;
    }
    v5 = a4;
  }
  v9 = *((_QWORD *)this + 9);
  if ( v9 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, HTASK, _QWORD, struct tagINTERFACEINFO *))(*(_QWORD *)v9 + 24LL))(
             v9,
             a2,
             a3,
             v5,
             a5);
  else
    return 0LL;
}
