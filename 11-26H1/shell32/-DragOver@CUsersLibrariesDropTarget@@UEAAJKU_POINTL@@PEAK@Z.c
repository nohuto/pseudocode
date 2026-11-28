/*
 * XREFs of ?DragOver@CUsersLibrariesDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18036FED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragOver(
        CUsersLibrariesDropTarget *this,
        __int64 a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v5; // esi
  __int64 result; // rax

  v5 = a2;
  if ( *((_QWORD *)this + 11) )
  {
    *a4 &= 3u;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _POINTL))(**((_QWORD **)this + 11) + 32LL))(
               *((_QWORD *)this + 11),
               a2,
               a3);
    if ( (int)result < 0 )
      return result;
    *((_DWORD *)this + 16) = *a4;
  }
  *((_DWORD *)this + 12) = v5;
  if ( a4 )
    *a4 = *((_DWORD *)this + 16);
  return 0LL;
}
