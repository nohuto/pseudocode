/*
 * XREFs of MiPurgeMirrorPacketPages
 * Callers:
 *     <none>
 * Callees:
 *     MiMirrorOmitPagesFromCopy
 *     MiMirrorRemoveInactivePages
 */

__int64 __fastcall MiPurgeMirrorPacketPages(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v5; // edx
  __int64 *v6; // rcx

  v5 = *(_DWORD *)(a1 + 8);
  v6 = *(__int64 **)a1;
  if ( v5 )
  {
    MiMirrorOmitPagesFromCopy(v6, v5, a2, a3);
  }
  else
  {
    *(_QWORD *)(a1 + 16) += MiMirrorRemoveInactivePages((__int64)v6, a2, a3);
  }
  return 0LL;
}
