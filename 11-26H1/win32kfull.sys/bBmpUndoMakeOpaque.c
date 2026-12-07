/*
 * XREFs of ?bBmpUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall bBmpUndoMakeOpaque(struct SURFACE *a1)
{
  unsigned int v2; // edi
  __int64 SessionState; // rax
  unsigned int v4; // eax
  __int64 v5; // rax

  v2 = 0;
  SessionState = W32GetSessionState();
  if ( *((_WORD *)a1 + 50) == 3 && *((_QWORD *)a1 + 6) == *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 8LL) )
  {
    *((_WORD *)a1 + 50) = *((_WORD *)a1 + 276);
    v4 = *((_DWORD *)a1 + 28) & 0xFFFC7A10;
    *((_DWORD *)a1 + 138) = -1;
    *((_DWORD *)a1 + 28) = *((_DWORD *)a1 + 139) | v4;
    v5 = *((_QWORD *)a1 + 68);
    *((_QWORD *)a1 + 68) = 0LL;
    v2 = 1;
    *((_QWORD *)a1 + 6) = v5;
    *((_DWORD *)a1 + 139) = -1;
  }
  return v2;
}
