/*
 * XREFs of ?RemoveJoinedTarget@DMMVIDEOPRESENTTARGET@@QEAAXAEAV1@@Z
 * Callers:
 *     ??1DMMVIDEOPRESENTTARGET@@UEAA@XZ
 *     ?DestroyDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?RemoveChildTarget@DMMVIDEOPRESENTTARGET@@QEAAXAEAV1@@Z
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall DMMVIDEOPRESENTTARGET::RemoveJoinedTarget(
        DMMVIDEOPRESENTTARGET *this,
        struct DMMVIDEOPRESENTTARGET *a2)
{
  char *v2; // r8
  __int64 v4; // rdx
  char **v5; // rax

  v2 = (char *)a2 + 496;
  v4 = *((_QWORD *)a2 + 62);
  if ( *(char **)(v4 + 8) != v2 || (v5 = (char **)*((_QWORD *)a2 + 63), *v5 != v2) )
  {
    __fastfail(3u);
  }
  *v5 = (char *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  ReferenceCounted::Release((DMMVIDEOPRESENTTARGET *)((char *)this + 64));
  *((_QWORD *)a2 + 66) = 0LL;
}
