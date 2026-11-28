/*
 * XREFs of CCommonPlacesFolder_CreateInstance @ 0x1801C4E70
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance @ 0x180359A10 (SHELL32_CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCommonPlaceFolder@@QEAA@XZ @ 0x180427938 (--0CCommonPlaceFolder@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonPlacesFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CCommonPlaceFolder *v6; // rax
  CCommonPlaceFolder *v8; // rax
  CCommonPlaceFolder *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonPlaceFolder *)operator new(0xA8uLL);
  if ( v6 )
  {
    v8 = CCommonPlaceFolder::CCommonPlaceFolder(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v8 + 3))(*((_QWORD *)v8 + 3), a2, a3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 16LL))(*((_QWORD *)v9 + 3));
    }
  }
  return v5;
}
