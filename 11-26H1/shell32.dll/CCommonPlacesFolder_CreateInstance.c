/*
 * XREFs of CCommonPlacesFolder_CreateInstance
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance
 * Callees:
 *     ??0CCommonPlaceFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
