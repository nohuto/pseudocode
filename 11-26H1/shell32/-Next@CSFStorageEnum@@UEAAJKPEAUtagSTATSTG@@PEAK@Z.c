/*
 * XREFs of ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1805B9F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x1805BA928 (-_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFStorageEnum::Next(CSFStorageEnum *this, unsigned int a2, struct tagSTATSTG *a3, unsigned int *a4)
{
  unsigned __int64 v4; // r15
  __int64 *v8; // rdi
  int v9; // ebx
  SIZE_T v10; // rax
  const struct _ITEMID_CHILD **v11; // rax
  const struct _ITEMID_CHILD **v12; // r14
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edi
  __int64 i; // rbx
  bool v17; // sf
  unsigned int v18; // ecx
  __int64 v19; // rdi
  unsigned int v21; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  if ( a4 )
    *a4 = 0;
  v8 = (__int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 3)
    || (v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 2) + 32LL))(
               *((_QWORD *)this + 2),
               0LL,
               224LL,
               v8)) == 0 )
  {
    v10 = 8 * v4;
    v9 = -2147024882;
    if ( !is_mul_ok(v4, 8uLL) )
      v10 = -1LL;
    v11 = (const struct _ITEMID_CHILD **)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v13 = *v8;
      v21 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v13 + 24LL))(
             v13,
             (unsigned int)v4,
             v11,
             &v21);
      if ( v9 >= 0 )
      {
        v14 = v21;
        v15 = 0;
        for ( i = 0LL; (unsigned int)i < v21; v15 = v18 )
        {
          v17 = CSFStorageEnum::_PidlToSTATSTG(this, v12[i], &a3[v15]) < 0;
          v18 = v15 + 1;
          v14 = v21;
          if ( v17 )
            v18 = v15;
          i = (unsigned int)(i + 1);
        }
        v9 = v15 != v4;
        if ( a4 )
          *a4 = v15;
        v19 = 0LL;
        if ( v14 )
        {
          do
          {
            ILFree((LPITEMIDLIST)v12[v19]);
            v19 = (unsigned int)(v19 + 1);
          }
          while ( (unsigned int)v19 < v21 );
        }
      }
      CZeroInitNew::operator delete(v12);
    }
  }
  return (unsigned int)v9;
}
