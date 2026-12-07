/*
 * XREFs of ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShStrW@@QEAA@XZ
 *     ?Append@ShStrW@@QEAAJPEBGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderParsingNameHelper(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rax
  HRESULT v7; // ebx
  __int64 v8; // rax
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  GUID rguid; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v12[68]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR psz; // [rsp+C8h] [rbp-38h]
  int v14; // [rsp+D0h] [rbp-30h]
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v16[48]; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)this;
  rguid = 0LL;
  v7 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, GUID *))(v4 + 24))(this, &rguid);
  if ( v7 >= 0 )
  {
    StringFromGUID2(&rguid, sz, 39);
    v7 = StringCchPrintfW(v16, 0x2AuLL, L"::%s,", sz);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)this;
      pv = 0LL;
      v7 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, LPVOID *))(v8 + 80))(
             this,
             a2,
             &pv);
      if ( v7 >= 0 )
      {
        v14 = 65;
        v12[0] = 0;
        psz = v12;
        ShStrW::Append((ShStrW *)v12, v16, 0xFFFFFFFF);
        ShStrW::Append((ShStrW *)v12, (WCHAR *)pv, 0xFFFFFFFF);
        v7 = SHStrDupW(psz, a3);
        CoTaskMemFree(pv);
        ShStrW::~ShStrW((ShStrW *)v12);
      }
    }
  }
  return (unsigned int)v7;
}
