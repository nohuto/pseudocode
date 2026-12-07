/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumerableObjectCollection::Clone(
        CEnumerableObjectCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // edi
  _QWORD *v7; // rbx
  IMalloc *v8; // r8
  int v9; // r9d
  int v10; // eax

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v9 = *((_DWORD *)this + 8);
    v10 = *((_DWORD *)this + 7);
    *v7 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    v7[1] = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    v7[2] = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v7 + 6) = 1;
    *((_DWORD *)v7 + 7) = v10;
    *((_DWORD *)v7 + 8) = v9;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
    v6 = CEnumerableObjectCollection::InitializeClone(this, (struct CEnumerableObjectCollection *)v7, v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, void **))*v7)(v7, a2, a3);
    }
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
