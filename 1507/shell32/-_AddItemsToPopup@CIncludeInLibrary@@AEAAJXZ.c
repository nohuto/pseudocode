/*
 * XREFs of ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804CC794
 * Callers:
 *     ?OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1804CBD50 (-OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804CC0B0 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804CC640 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CIncludeInLibrary::_AddItemsToPopup(CIncludeInLibrary *this)
{
  unsigned int v1; // esi
  int v3; // r15d
  void **v4; // r12
  unsigned __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  unsigned int i; // r13d
  LPVOID v10; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  void *v12; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v4 = (void **)((char *)this + 96);
    if ( !*((_QWORD *)this + 12) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, void **, LPVOID *))(**((_QWORD **)this + 9) + 40LL))(
             *((_QWORD *)this + 9),
             &v12,
             &v10);
      if ( !v3 )
      {
        v5 = (unsigned int)v12;
        v7 = (unsigned int)v12;
        v6 = 8LL * (unsigned int)v12;
        *((_DWORD *)this + 22) = 0;
        *v4 = 0LL;
        if ( is_mul_ok(v7, 8uLL) )
        {
          v3 = CTCoAllocPolicy::Alloc((void *)v5, 1, v6, v4);
          if ( v3 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(
              *((_QWORD *)this + 8),
              1LL,
              0LL);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
            for ( i = 0; i < (unsigned int)v12; ++i )
            {
              if ( v3 < 0 )
                break;
              if ( (unsigned int)ShouldAllowLibraryEditing(*((_QWORD *)v10 + i)) )
              {
                IUnknown_Set((IUnknown **)*v4 + *((int *)this + 22), *((IUnknown **)v10 + i));
                v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)*v4 + *((int *)this + 22))
                                                                         + 40LL))(
                       *((_QWORD *)*v4 + *((int *)this + 22)),
                       0LL,
                       &pv);
                if ( v3 >= 0 )
                {
                  v3 = CIncludeInLibrary::_AddItemToPopup(
                         this,
                         *((struct IShellItem **)*v4 + *((int *)this + 22)),
                         (const unsigned __int16 *)pv,
                         *((_DWORD *)this + 22));
                  CoTaskMemFree(pv);
                }
                ++*((_DWORD *)this + 22);
              }
            }
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 120LL))(*((_QWORD *)this + 8), 1LL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
              *((_QWORD *)this + 8),
              1LL,
              1LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 128LL))(*((_QWORD *)this + 8), 0LL);
          }
        }
        else
        {
          v3 = -2147024362;
        }
        if ( (_DWORD)v12 )
        {
          do
            SafeRelease<IShellItemArray>((__int64 *)v10 + v1++);
          while ( v1 < (unsigned int)v12 );
        }
        CoTaskMemFree(v10);
      }
    }
  }
  return (unsigned int)v3;
}
