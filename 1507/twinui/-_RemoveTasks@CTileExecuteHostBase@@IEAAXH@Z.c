/*
 * XREFs of ?_RemoveTasks@CTileExecuteHostBase@@IEAAXH@Z @ 0x180120F08
 * Callers:
 *     ?OnHostDestroying@CStartMenuHost@@UEAAXXZ @ 0x180121A50 (-OnHostDestroying@CStartMenuHost@@UEAAXXZ.c)
 *     ?OnHostDestroying@CTileHost@@UEAAXXZ @ 0x1802A2D30 (-OnHostDestroying@CTileHost@@UEAAXXZ.c)
 *     ??1CTileExecuteHostBase@@MEAA@XZ @ 0x1802A81AC (--1CTileExecuteHostBase@@MEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileExecuteHostBase::_RemoveTasks(CTileExecuteHostBase *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
      *((_QWORD *)this + 5),
      &TOID_TILEHOST_INVOKEVERB,
      -1LL,
      a2);
}
