/*
 * XREFs of ?Unadvise@CExplorerBrowser@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     DPA_SetPtr
 */

__int64 __fastcall CExplorerBrowser::Unadvise(HDPA *this, int a2)
{
  struct _DPA *v3; // rcx
  unsigned int v4; // esi
  unsigned int v5; // edi
  PVOID Ptr; // rbx

  if ( a2 && (v3 = this[54]) != 0LL && (v4 = a2 - 1, a2 - 1 < *(_DWORD *)v3) )
  {
    v5 = 0;
    Ptr = DPA_GetPtr(v3, v4);
    DPA_SetPtr(this[54], v4, 0LL);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
