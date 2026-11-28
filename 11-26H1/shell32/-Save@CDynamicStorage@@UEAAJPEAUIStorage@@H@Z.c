/*
 * XREFs of ?Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z @ 0x1804194F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::Save(CDynamicStorage *this, struct IStorage *a2)
{
  HRESULT v2; // ebx
  unsigned int v4; // edi
  int *v6; // rax
  int v7; // ecx
  struct IStorageVtbl *lpVtbl; // rax
  IUnknown **Ptr; // rax
  LPVOID ppv; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v15[32]; // [rsp+60h] [rbp-9h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    v6 = (int *)*((_QWORD *)this + 2);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( (int)v4 >= v7 )
      break;
    v2 = StringCchPrintfW(v15, 0x20uLL, L"Item %d", v4);
    if ( v2 >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v14 = 0LL;
      v2 = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))lpVtbl->CreateStream)(
             a2,
             v15,
             4114LL,
             0LL,
             0,
             &v14);
      if ( v2 >= 0 )
      {
        ppv = 0LL;
        v2 = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
        if ( v2 >= 0 )
        {
          v13 = 0LL;
          v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &v13);
          if ( v2 >= 0 )
          {
            Ptr = (IUnknown **)DPA_GetPtr(*((HDPA *)this + 2), (int)v4);
            ppidl = 0LL;
            v2 = SHGetIDListFromObject(Ptr[1], &ppidl);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
              if ( v2 >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v14, 1LL);
              ILFree(ppidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    ++v4;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
