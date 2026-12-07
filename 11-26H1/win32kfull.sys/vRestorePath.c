/*
 * XREFs of ?vRestorePath@@YAXAEAVXDCOBJ@@J@Z
 * Callers:
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ?vDestroy@DC@@QEAAXXZ
 */

void __fastcall vRestorePath(struct XDCOBJ *a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)(v1 + 200) )
  {
    if ( (*(_DWORD *)(v1 + 248) & 2) == 0 )
    {
      DC::vDestroy((DC *)v1);
    }
  }
}
