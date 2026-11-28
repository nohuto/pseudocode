/*
 * XREFs of ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x18022C308
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800A0E1C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1801AE0FC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_UpdateRegLastEnum(CRecycleBinManager *this, HKEY a2)
{
  int v4; // ebx
  INT_PTR i; // rdi
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  BYTE *lpData; // rdx
  LSTATUS v10; // eax
  BYTE *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  v12 = 0LL;
  v13 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 15);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( v4 < 0 )
      break;
    if ( i >= v7 )
    {
      lpData = (BYTE *)&pszStart;
      if ( v12 )
        lpData = v12;
      v10 = RegSetValueExW(a2, L"LastEnum", 0, 7u, lpData, 2 * v13 + 2);
      v4 = v10;
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
      break;
    }
    Ptr = DPA_GetPtr(v6, i);
    v15 = 0;
    pv = 0LL;
    if ( Ptr && (*(int (__fastcall **)(PVOID, unsigned int *, LPVOID *))(*(_QWORD *)Ptr + 144LL))(Ptr, &v15, &pv) >= 0 )
    {
      if ( (int)StringCchPrintfW(v16, 0x104uLL, L"%d,%s", v15, pv) >= 0 )
        v4 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v12, v16);
      CoTaskMemFree(pv);
    }
  }
  CoTaskMemFree(v12);
  return (unsigned int)v4;
}
