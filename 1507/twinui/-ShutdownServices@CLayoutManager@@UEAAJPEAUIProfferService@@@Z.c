/*
 * XREFs of ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z @ 0x1801061D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Shutdown@CLayoutManager@@AEAAXXZ @ 0x1801063E8 (-_Shutdown@CLayoutManager@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::ShutdownServices(CLayoutManager *this, struct IProfferService *a2)
{
  __int64 result; // rax

  CLayoutManager::_Shutdown((CLayoutManager *)((char *)this - 80));
  result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
             a2,
             *((unsigned int *)this + 16));
  if ( (int)result >= 0 )
    *((_DWORD *)this + 16) = 0;
  return result;
}
