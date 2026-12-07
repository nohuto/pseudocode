/*
 * XREFs of ?Discard@CCompositionToken@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseAllUpdates@CCompositionToken@@IEAAXXZ
 *     ?UpdateDirtyRegions@CCompositionToken@@QEAAJXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CCompositionToken::Discard(CCompositionToken *this)
{
  int v1; // eax
  __int64 Win32kImportTable; // rax

  v1 = *((_DWORD *)this + 6);
  if ( v1 < 3 )
  {
    if ( !v1 && *((_QWORD *)this + 10) )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD))(Win32kImportTable + 56))(*((_QWORD *)this + 10));
    }
    CCompositionToken::UpdateDirtyRegions((CCompositionToken *)((char *)this - 8));
  }
  CCompositionToken::ReleaseAllUpdates((CCompositionToken *)((char *)this - 8));
  *((_DWORD *)this + 6) = 6;
}
