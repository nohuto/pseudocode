/*
 * XREFs of ?DragOver@CMergedFldrDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180414F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragOver(
        CMergedFldrDropTarget *this,
        __int64 a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  __int64 v4; // rcx

  *((_DWORD *)this + 20) = a2;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, struct _POINTL, unsigned int *))(*(_QWORD *)v4 + 32LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 0LL;
}
