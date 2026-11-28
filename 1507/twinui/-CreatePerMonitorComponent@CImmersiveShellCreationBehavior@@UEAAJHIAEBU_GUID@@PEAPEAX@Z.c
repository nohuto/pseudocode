/*
 * XREFs of ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1800CE3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CE48C (-_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::CreatePerMonitorComponent(
        CImmersiveShellCreationBehavior *this,
        int a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  volatile signed __int32 *v5; // rdi
  __int64 v7; // rbx
  bool v9; // dl
  GUID **v10; // rax

  v5 = (volatile signed __int32 *)((char *)this - 24);
  v7 = a3;
  *a5 = 0LL;
  if ( !*((_DWORD *)this + 8) )
    _InterlockedCompareExchange(v5 + 14, GetCurrentThreadId(), 0);
  if ( *((_DWORD *)v5 + 14) != GetCurrentThreadId() )
    return 2147549454LL;
  if ( a2 )
  {
    if ( (unsigned int)v7 < 9 )
    {
      v10 = &off_1805C5290;
      return CImmersiveShellCreationBehavior::_CreateComponentWithSxs(
               (CImmersiveShellCreationBehavior *)v5,
               v9,
               (const struct IMMERSIVE_SHELL_COMPONENT *)&v10[2 * v7],
               a4,
               a5);
    }
  }
  else if ( (unsigned int)v7 < 2 )
  {
    v10 = &off_1805C48D0;
    return CImmersiveShellCreationBehavior::_CreateComponentWithSxs(
             (CImmersiveShellCreationBehavior *)v5,
             v9,
             (const struct IMMERSIVE_SHELL_COMPONENT *)&v10[2 * v7],
             a4,
             a5);
  }
  return 2147483659LL;
}
