/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180144FD0
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x180434F30 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  HRESULT v8; // eax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 9) + 128LL))(
         (char *)this - 72,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v9);
  if ( v4 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v4 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, &pvar);
    if ( v4 >= 0 )
    {
      v6 = *((_QWORD *)this + 2);
      if ( v6 )
      {
        v7 = *((unsigned int *)this + 17);
        LODWORD(v7) = v7 | 0x800;
        if ( (*((_BYTE *)this + 72) & 8) == 0 )
          v7 = *((unsigned int *)this + 17);
        v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, unsigned __int16 **))(*(_QWORD *)v6 + 176LL))(
               v6,
               &pvar,
               v7,
               a2);
      }
      else
      {
        v8 = PropVariantToStringAlloc(&pvar, a2);
      }
      v4 = v8;
      PropVariantClear(&pvar);
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v4;
}
