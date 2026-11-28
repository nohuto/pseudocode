/*
 * XREFs of CFSDropTarget_CreateInstance @ 0x18017824C
 * Callers:
 *     SHELL32_CFSDropTarget_CreateInstance @ 0x180178240 (SHELL32_CFSDropTarget_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x1801782BC (--0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, __int64 *a3)
{
  CFSDropTarget *v6; // rax
  CFSDropTarget *v7; // rcx
  __int64 v8; // rcx

  v6 = (CFSDropTarget *)operator new(0xC0uLL);
  if ( v6 )
    v7 = CFSDropTarget::CFSDropTarget(v6, a1, a2);
  else
    v7 = 0LL;
  v8 = ((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL);
  *a3 = v8;
  return v8 == 0 ? 0x8007000E : 0;
}
