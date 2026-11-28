/*
 * XREFs of ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x18051D1BC
 * Callers:
 *     ?OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x18051C6F0 (-OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x18051CB30 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x18051D06C (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18052885C (ShouldAllowLibraryEditing.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibrary::_AddItemsToPopup(CIncludeInLibrary *this)
{
  int v1; // edi
  void **v3; // rsi
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  void *v6; // rcx
  __int64 i; // r14
  _QWORD **v8; // rax
  __int64 v9; // rcx
  __int64 j; // rbx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v13; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v3 = (void **)((char *)this + 96);
    if ( !*((_QWORD *)this + 12) )
    {
      v4 = *((_QWORD *)this + 9);
      LODWORD(v14) = 0;
      v13 = 0LL;
      v1 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, LPVOID *))(*(_QWORD *)v4 + 40LL))(v4, &v14, &v13);
      if ( !v1 )
      {
        v5 = (unsigned int)v14;
        *((_DWORD *)this + 22) = 0;
        *v3 = 0LL;
        pv = 0LL;
        v1 = ULongLongMult(v5, 8uLL, (unsigned __int64 *)&pv);
        if ( v1 >= 0 )
          v1 = CTCoAllocPolicy::Alloc(v6, 1, (SIZE_T)pv, v3);
        if ( v1 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(
            *((_QWORD *)this + 8),
            1LL,
            0LL);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
          for ( i = 0LL; (unsigned int)i < (unsigned int)v14; i = (unsigned int)(i + 1) )
          {
            if ( v1 < 0 )
              break;
            if ( (unsigned int)ShouldAllowLibraryEditing(*((struct IShellItem **)v13 + i)) )
            {
              IUnknown_Set((IUnknown **)*v3 + *((int *)this + 22), *((IUnknown **)v13 + i));
              v8 = (_QWORD **)*v3;
              v9 = *((int *)this + 22);
              pv = 0LL;
              v1 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPVOID *))(*v8[v9] + 40LL))(v8[v9], 0LL, &pv);
              if ( v1 >= 0 )
              {
                v1 = CIncludeInLibrary::_AddItemToPopup(
                       this,
                       *((struct IShellItem **)*v3 + *((int *)this + 22)),
                       (const unsigned __int16 *)pv,
                       *((_DWORD *)this + 22));
                CoTaskMemFree(pv);
              }
              ++*((_DWORD *)this + 22);
            }
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
            *((_QWORD *)this + 8),
            1LL,
            0xFFFFFFFFLL);
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
            *((_QWORD *)this + 8),
            1LL,
            1LL);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 128LL))(*((_QWORD *)this + 8), 0LL);
        }
        for ( j = 0LL; (unsigned int)j < (unsigned int)v14; j = (unsigned int)(j + 1) )
          SafeRelease<IUpdatableItemSet>((__int64 *)v13 + j);
        CoTaskMemFree(v13);
      }
    }
  }
  return (unsigned int)v1;
}
