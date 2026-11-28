/*
 * XREFs of ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1804435A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x180443F58 (-_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z.c)
 */

__int64 __fastcall CSFStorageEnum::Next(CSFStorageEnum *this, unsigned int a2, struct tagSTATSTG *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // r12
  _QWORD *v8; // rbp
  int v9; // ebx
  __int64 v10; // rax
  const struct _ITEMID_CHILD **v11; // rax
  const struct _ITEMID_CHILD **v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // edi
  unsigned int i; // ebx
  unsigned int v18; // [rsp+28h] [rbp-60h] BYREF

  v4 = 0;
  v5 = a2;
  if ( a4 )
    *a4 = 0;
  v8 = (_QWORD *)((char *)this + 24);
  if ( *((_QWORD *)this + 3)
    || (v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**((_QWORD **)this + 2) + 32LL))(
               *((_QWORD *)this + 2),
               0LL,
               224LL,
               (char *)this + 24)) == 0 )
  {
    v10 = 8 * v5;
    v9 = -2147024882;
    if ( !is_mul_ok(v5, 8uLL) )
      v10 = -1LL;
    v11 = (const struct _ITEMID_CHILD **)operator new((DirectUI *)v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)*v8 + 24LL))(
             *v8,
             (unsigned int)v5,
             v11,
             &v18);
      if ( v9 >= 0 )
      {
        v13 = v18;
        v14 = 0;
        for ( i = 0; i < v18; ++i )
        {
          if ( CSFStorageEnum::_PidlToSTATSTG(this, v12[i], &a3[v14]) >= 0 )
            ++v14;
          v13 = v18;
        }
        v9 = v14 != v5;
        if ( a4 )
          *a4 = v14;
        if ( v13 )
        {
          do
            CoTaskMemFree(v12[v4++]);
          while ( v4 < v18 );
        }
      }
      CZeroInitNew::operator delete(v12);
    }
  }
  return (unsigned int)v9;
}
