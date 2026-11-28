/*
 * XREFs of ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1802F557C
 * Callers:
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDragDropHelper::s_DetermineThumbnailFlags(struct IShellItemArray *a1, enum ITSIF *a2)
{
  int v4; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  BOOL IsNetworkPathW; // ebx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+30h] [rbp-30h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v10; // [rsp+38h] [rbp-28h] BYREF

  memset(&v10, 0, sizeof(v10));
  SHGetSetSettings(&v10, 0x1000000u, 0);
  if ( __CFSHR__(*((_DWORD *)&v10 + 7), 5) )
  {
    v4 = 33;
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v7 = 0LL;
    v4 = 32;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a1, 0LL, &v7) >= 0 )
    {
      pszPath = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPath) < 0
        || (IsNetworkPathW = PathIsNetworkPathW(pszPath),
            CoTaskMemFree((LPVOID)pszPath),
            v4 = IsNetworkPathW ? 36 : 32,
            !IsNetworkPathW) )
      {
        v9 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 48LL))(v7, 0x4000LL, &v9) >= 0
          && (v9 & 0x4000) != 0 )
        {
          v4 |= 4u;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  *(_DWORD *)a2 = v4;
}
