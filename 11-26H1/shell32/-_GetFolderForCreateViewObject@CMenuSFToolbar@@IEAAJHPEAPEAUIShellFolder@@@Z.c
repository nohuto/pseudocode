/*
 * XREFs of ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x18056B980
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180569360 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetFolderForCreateViewObject(CMenuSFToolbar *this, int a2, LPVOID *a3)
{
  __int64 v5; // rcx
  int v6; // esi
  int v7; // r14d
  unsigned int i; // r15d
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  __int64 result; // rax
  __int64 v12; // rcx
  HRESULT v13; // edi
  _DWORD *v14; // rax
  unsigned int v15; // r15d
  int v16; // r12d
  _DWORD *v17; // r14
  unsigned int j; // r13d
  int v19; // eax
  unsigned int k; // ebx
  __int64 v21; // r10
  unsigned int m; // r14d
  __int64 v23; // rbx
  _DWORD *lpMem; // [rsp+48h] [rbp-38h]
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-20h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
  {
    v28 = 0;
    v6 = 0;
    v7 = 0;
    for ( i = 0;
          (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
            *((_QWORD *)this + 65),
            i,
            &v28) >= 0;
          ++i )
    {
      v9 = operator new(0x38uLL);
      v10 = v9;
      if ( !v9 )
        return 2147942414LL;
      *v9 = 56;
      v9[1] = 16;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 65) + 144LL))(
             *((_QWORD *)this + 65),
             v28,
             v9) >= 0 )
      {
        if ( v10[12] == *((_DWORD *)this + 135) )
          ++v6;
        else
          ++v7;
      }
      operator delete(v10, (const struct std::nothrow_t *)0x38);
    }
    if ( !v6 || !v7 )
    {
      *a3 = (LPVOID)*((_QWORD *)this + 27);
      v5 = *((_QWORD *)this + 27);
      goto LABEL_38;
    }
    v12 = *((_QWORD *)this + 27);
    rclsid = 0LL;
    result = IUnknown_GetClassID(v12, &rclsid);
    if ( (int)result < 0 )
      return result;
    ppv = 0LL;
    v13 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 65) + 128LL))(
              *((_QWORD *)this + 65),
              0xFFFFFFFFLL,
              0LL);
      if ( v13 >= 0 )
      {
        v14 = operator new(saturated_mul((unsigned __int16)v13, 0x38uLL));
        lpMem = v14;
        if ( v14 )
        {
          v15 = 0;
          v16 = 65280;
          v17 = v14;
          for ( j = 0;
                (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
                  *((_QWORD *)this + 65),
                  j,
                  &v28) >= 0;
                ++j )
          {
            *v17 = 56;
            v17[1] = 31;
            v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 65) + 144LL))(
                    *((_QWORD *)this + 65),
                    v28,
                    v17);
            if ( v13 < 0 )
              break;
            if ( (v17[12] == *((_DWORD *)this + 135)) == a2 )
            {
              v19 = v17[2];
              v17 += 14;
              v16 &= ~v19;
              ++v15;
            }
            else
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)v17 + 2);
              ILFree(*((LPITEMIDLIST *)v17 + 5));
            }
          }
          if ( v15 )
            lpMem[2] |= v16;
          for ( k = 0;
                v13 >= 0;
                v13 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)ppv
                                                                                                  + 104LL))(
                        ppv,
                        &lpMem[v21 + 6],
                        *(_QWORD *)&lpMem[v21 + 4],
                        *(_QWORD *)&lpMem[v21 + 10],
                        lpMem[v21 + 2],
                        lpMem[v21 + 12]) )
          {
            if ( k >= v15 )
              break;
            v21 = 14LL * k++;
          }
          for ( m = 0; m < v15; ++m )
          {
            v23 = 14LL * m;
            SafeRelease<IUpdatableItemSet>((__int64 *)&lpMem[v23 + 4]);
            ILFree(*(LPITEMIDLIST *)&lpMem[v23 + 10]);
          }
          CZeroInitNew::operator delete(lpMem);
          if ( v13 >= 0 )
          {
            *a3 = ppv;
            return (unsigned int)v13;
          }
        }
        else
        {
          v13 = -2147024882;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return (unsigned int)v13;
  }
  *a3 = (LPVOID)*((_QWORD *)this + 27);
  v5 = *((_QWORD *)this + 27);
LABEL_38:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
