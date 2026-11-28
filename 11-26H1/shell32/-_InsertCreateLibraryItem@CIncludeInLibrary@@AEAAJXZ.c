/*
 * XREFs of ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x18051D42C
 * Callers:
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x18051CB30 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibrary::_InsertCreateLibraryItem(CIncludeInLibrary *this)
{
  int CachedImageIndexW; // eax
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp-288h] BYREF
  _BYTE v6[20]; // [rsp+34h] [rbp-284h] BYREF
  WCHAR *v7; // [rsp+48h] [rbp-270h]
  int v8; // [rsp+54h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x8714u, Buffer, 260);
  memset_0(v6, 0, 0x54uLL);
  v5 = 3;
  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v3 = *((_QWORD *)this + 8);
  v8 = CachedImageIndexW;
  v7 = Buffer;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v3 + 32LL))(v3, 2LL, 0LL, &v5);
}
