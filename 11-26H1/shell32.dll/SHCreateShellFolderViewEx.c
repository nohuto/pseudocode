/*
 * XREFs of SHCreateShellFolderViewEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateShellFolderView
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  bool v2; // zf
  CWrapOldCallback *v5; // rax
  IShellFolderViewCB *v6; // rbx
  HRESULT v7; // edi
  SFV_CREATE pcsfva; // [rsp+20h] [rbp-28h] BYREF

  v2 = pcsfv->pfnCallback == 0LL;
  pcsfva.pshf = pcsfv->pshf;
  pcsfva.psvOuter = pcsfv->psvOuter;
  *(_QWORD *)&pcsfva.cbSize = 32LL;
  pcsfva.psfvcb = 0LL;
  if ( v2 || (v5 = (CWrapOldCallback *)operator new(0x80uLL)) == 0LL )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (IShellFolderViewCB *)CWrapOldCallback::CWrapOldCallback(v5, pcsfv);
  }
  pcsfva.psfvcb = v6;
  v7 = SHCreateShellFolderView(&pcsfva, ppsv);
  if ( v6 )
  {
    ((void (__fastcall *)(IShellFolderViewCB *))v6->lpVtbl[2].MessageSFVCB)(v6);
  }
  return v7;
}
