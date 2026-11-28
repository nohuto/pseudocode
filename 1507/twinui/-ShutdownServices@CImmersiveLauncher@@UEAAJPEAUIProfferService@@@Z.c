/*
 * XREFs of ?ShutdownServices@CImmersiveLauncher@@UEAAJPEAUIProfferService@@@Z @ 0x180111850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::ShutdownServices(CImmersiveLauncher *this, struct IProfferService *a2)
{
  __int64 result; // rax

  ++*((_DWORD *)this + 10);
  if ( *((_DWORD *)this + 50) == 4 )
  {
    result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
               a2,
               *((unsigned int *)this + 34));
    if ( (int)result >= 0 )
    {
      result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
                 a2,
                 *((unsigned int *)this + 38));
      if ( (int)result >= 0 )
        result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
                   a2,
                   *((unsigned int *)this + 58));
    }
  }
  else
  {
    result = 2147943568LL;
  }
  --*((_DWORD *)this + 10);
  return result;
}
