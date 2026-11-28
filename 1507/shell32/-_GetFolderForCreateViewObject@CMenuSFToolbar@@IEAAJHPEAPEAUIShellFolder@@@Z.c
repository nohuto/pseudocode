/*
 * XREFs of ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x18054CB1C
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18054A790 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetFolderForCreateViewObject(
        CMenuSFToolbar *this,
        int a2,
        struct IShellFolder **a3)
{
  struct IShellFolder **v3; // r13
  __int64 v5; // rdi
  int v6; // r14d
  int v7; // r15d
  unsigned int i; // r12d
  _DWORD *v9; // rax
  _DWORD *v10; // rsi
  __int64 result; // rax
  HRESULT v12; // esi
  unsigned int v13; // r12d
  _DWORD *v14; // rax
  __int64 *v15; // r14
  unsigned int v16; // r15d
  int v17; // r13d
  int v18; // eax
  unsigned int j; // ebp
  __int64 v20; // rsi
  LPVOID *v21; // rbx
  __int64 v22; // rbp
  __int64 *v23; // rdi
  __int64 v24; // [rsp+30h] [rbp-78h]
  _DWORD *lpMem; // [rsp+40h] [rbp-68h]
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-58h] BYREF
  IID rclsid; // [rsp+58h] [rbp-50h] BYREF

  *a3 = 0LL;
  v3 = a3;
  HIDWORD(v24) = a2;
  if ( (*((_DWORD *)this + 104) & 0x200) == 0 )
  {
    *a3 = (struct IShellFolder *)*((_QWORD *)this + 26);
    v5 = *((_QWORD *)this + 26);
LABEL_40:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  v6 = 0;
  v7 = 0;
  for ( i = 0;
        (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 64) + 128LL))(
          *((_QWORD *)this + 64),
          i,
          &v28) >= 0;
        ++i )
  {
    v9 = DirectUI::HAllocAndZero((DirectUI *)0x38);
    v10 = v9;
    if ( !v9 )
      return 2147942414LL;
    *v9 = 56;
    v9[1] = 16;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 64) + 144LL))(
           *((_QWORD *)this + 64),
           v28,
           v9) >= 0 )
    {
      if ( v10[12] == *((_DWORD *)this + 133) )
        ++v6;
      else
        ++v7;
    }
    CZeroInitNew::operator delete(v10);
  }
  if ( !v6 || !v7 )
  {
    *v3 = (struct IShellFolder *)*((_QWORD *)this + 26);
    v5 = *((_QWORD *)this + 26);
    goto LABEL_40;
  }
  result = IUnknown_GetClassID(*((_QWORD *)this + 26), &rclsid);
  if ( (int)result >= 0 )
  {
    v12 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, (LPVOID *)SecuritySet);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 64) + 128LL))(
              *((_QWORD *)this + 64),
              0xFFFFFFFFLL,
              0LL);
      if ( v12 < 0 )
        goto LABEL_37;
      v13 = 0;
      v14 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul((unsigned __int16)v12, 0x38uLL));
      lpMem = v14;
      if ( v14 )
      {
        LODWORD(v24) = 0;
        v15 = (__int64 *)(v14 + 12);
        v16 = 0;
        v17 = 65280;
        while ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 64) + 128LL))(
                  *((_QWORD *)this + 64),
                  v16,
                  &v28) >= 0 )
        {
          *((_DWORD *)v15 - 12) = 56;
          *((_DWORD *)v15 - 11) = 31;
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 64) + 144LL))(
                  *((_QWORD *)this + 64),
                  v28,
                  (_DWORD *)v15 - 12);
          if ( v12 < 0 )
            break;
          if ( (*(_DWORD *)v15 == *((_DWORD *)this + 133)) == HIDWORD(v24) )
          {
            v18 = *((_DWORD *)v15 - 10);
            v15 += 7;
            v17 &= ~v18;
            ++v13;
          }
          else
          {
            SafeRelease<IUpdatableItemSet>(v15 - 4);
            CoTaskMemFree((LPVOID)*(v15 - 1));
          }
          ++v16;
        }
        if ( v13 )
          lpMem[2] |= v17;
        for ( j = 0;
              v12 >= 0;
              v12 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD, _DWORD, _DWORD, __int64))(**(_QWORD **)SecuritySet + 104LL))(
                      *(_QWORD *)SecuritySet,
                      &lpMem[v20 + 6],
                      *(_QWORD *)&lpMem[v20 + 4],
                      *(_QWORD *)&lpMem[v20 + 10],
                      lpMem[v20 + 2],
                      lpMem[v20 + 12],
                      v24) )
        {
          if ( j >= v13 )
            break;
          v20 = 14LL * j++;
        }
        if ( v13 )
        {
          v21 = (LPVOID *)(lpMem + 10);
          v22 = v13;
          v23 = (__int64 *)(lpMem + 4);
          do
          {
            SafeRelease<IUpdatableItemSet>(v23);
            CoTaskMemFree(*v21);
            v23 += 7;
            v21 += 7;
            --v22;
          }
          while ( v22 );
        }
        CZeroInitNew::operator delete(lpMem);
        v3 = a3;
      }
      else
      {
        v12 = -2147024882;
      }
      if ( v12 < 0 )
LABEL_37:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      else
        *v3 = *(struct IShellFolder **)SecuritySet;
    }
    return (unsigned int)v12;
  }
  return result;
}
