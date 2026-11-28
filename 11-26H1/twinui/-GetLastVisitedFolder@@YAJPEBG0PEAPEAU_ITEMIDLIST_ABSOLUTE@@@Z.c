/*
 * XREFs of ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037AAEC
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802C2BBC (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AC36C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     LocalFree_0 @ 0x180108795 (LocalFree_0.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801962F0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     IsValidPIDL @ 0x18037A9FC (IsValidPIDL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLastVisitedFolder(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  __int64 v7; // rax
  unsigned int v8; // esi
  void *v9; // rcx
  char *v10; // rdi
  const ITEMIDLIST *v11; // rcx
  unsigned int v13; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v14; // [rsp+48h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v14 = 0LL;
  v6 = CoCreateInstance_0(&CLSID_MruLongList, 0LL, 3u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &v14);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v14 + 24LL))(
           v14,
           25LL,
           1LL,
           -2147483647LL,
           a1,
           0LL);
    if ( v6 >= 0 )
    {
      v13 = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( a2[v7] );
      v8 = 2 * v7 + 2;
      v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, unsigned int *))(*(_QWORD *)v14 + 48LL))(
             v14,
             a2,
             v8,
             &v13);
      if ( v6 >= 0 )
      {
        LODWORD(v16) = 0;
        v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, unsigned __int64 *))(*(_QWORD *)v14 + 64LL))(
               v14,
               v13,
               0LL,
               &v16);
        if ( v6 >= 0 )
        {
          hMem = 0LL;
          v6 = CTLocalAllocPolicy::Alloc(v9, 64, (unsigned int)v16, &hMem);
          if ( v6 >= 0 )
          {
            v10 = (char *)hMem;
            v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, HLOCAL, _QWORD))(*(_QWORD *)v14 + 56LL))(
                   v14,
                   v13,
                   hMem,
                   (unsigned int)v16);
            if ( v6 >= 0 )
            {
              if ( (unsigned int)IsValidPIDL((unsigned __int16 *)&v10[v8]) )
                v6 = SHILClone(v11, a3);
              else
                v6 = -2147467259;
            }
            LocalFree_0(v10);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}
