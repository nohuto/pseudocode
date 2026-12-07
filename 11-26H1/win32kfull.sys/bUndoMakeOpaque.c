/*
 * XREFs of ?bUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall bUndoMakeOpaque(struct SURFACE *a1)
{
  unsigned int v2; // edi
  __int64 SessionState; // rax
  Gre::Base *v4; // rcx
  int v5; // ecx
  __int64 v6; // rax

  v2 = 0;
  SessionState = W32GetSessionState();
  if ( *((_WORD *)a1 + 50) == 3 && *((_QWORD *)a1 + 6) == *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 4728LL) )
  {
    Gre::Base::Globals(v4);
    v5 = *((_DWORD *)a1 + 139);
    *((_WORD *)a1 + 50) = *((_WORD *)a1 + 276);
    *((_DWORD *)a1 + 138) = -1;
    *((_DWORD *)a1 + 139) = -1;
    v6 = *((_QWORD *)a1 + 68);
    *((_QWORD *)a1 + 68) = 0LL;
    v2 = 1;
    *((_QWORD *)a1 + 6) = v6;
    *((_DWORD *)a1 + 28) = v5 & 0xFFDFFFFF;
  }
  return v2;
}
