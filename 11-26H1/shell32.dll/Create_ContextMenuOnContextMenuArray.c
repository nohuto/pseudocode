/*
 * XREFs of Create_ContextMenuOnContextMenuArray
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArray(struct IContextMenu **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  CContextMenuOnContextMenuArray *v7; // rax
  int v8; // edi
  CContextMenuOnContextMenuArray *v10; // rax
  CContextMenuOnContextMenuArray *v11; // rbx

  *a4 = 0LL;
  v7 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v10 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v7), (v11 = v10) != 0LL) )
  {
    v8 = CContextMenuOnContextMenuArray::Initialize(v10, a1);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, __int64, _QWORD *))v11)(v11, a3, a4);
    }
    (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
