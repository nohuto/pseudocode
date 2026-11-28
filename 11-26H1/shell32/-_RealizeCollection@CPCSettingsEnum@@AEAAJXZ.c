/*
 * XREFs of ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18031F25C
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18031DE70 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_RealizeCollection(CPCSettingsEnum *this)
{
  int v2; // esi
  int v3; // ebp
  unsigned int v4; // ecx
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
         *((_QWORD *)this + 10),
         &v11);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v4 = v11;
    do
    {
      v5 = v4;
      v6 = 0;
      do
      {
        v12 = 0LL;
        v7 = *((_QWORD *)this + 10);
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v9 = v8(v7, v5, v6, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v12);
        if ( v9 >= 0 )
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v12 + 64LL))(
                 v12,
                 0LL,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        ++v6;
      }
      while ( v9 >= 0 );
      if ( v9 == -2147217663 )
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 48LL))(
               *((_QWORD *)this + 10),
               &v11);
      if ( v2 < 0 )
        break;
      v4 = v11;
      if ( v5 == v11 )
        break;
      ++v3;
    }
    while ( v3 < 5 );
  }
  return (unsigned int)v2;
}
