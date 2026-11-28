/*
 * XREFs of _UniversalizeSet @ 0x1804E2638
 * Callers:
 *     SHPropStgWriteMultiple @ 0x1804E1EC0 (SHPropStgWriteMultiple.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CountProperties@@YAJPEAUIEnumSTATPROPSTG@@PEAK@Z @ 0x1804E1A18 (-_CountProperties@@YAJPEAUIEnumSTATPROPSTG@@PEAK@Z.c)
 *     _UniversalizeProperty @ 0x1804E25BC (_UniversalizeProperty.c)
 */

__int64 __fastcall UniversalizeSet(__int64 a1, unsigned int *a2, int a3)
{
  int v6; // esi
  __int64 v7; // r12
  PROPVARIANT *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // r13
  __int64 v12; // rax
  unsigned int v13; // edi
  _DWORD *v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 i; // rbx
  unsigned int v19; // [rsp+30h] [rbp-30h]
  LPVOID lpMem; // [rsp+38h] [rbp-28h]
  struct IEnumSTATPROPSTG *v21; // [rsp+40h] [rbp-20h] BYREF
  __int16 v22; // [rsp+48h] [rbp-18h] BYREF
  __int16 v23; // [rsp+50h] [rbp-10h]
  unsigned int v26; // [rsp+B8h] [rbp+58h] BYREF

  v19 = *a2;
  if ( *a2 == 65001 )
    return 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, struct IEnumSTATPROPSTG **))(*(_QWORD *)a1 + 88LL))(a1, &v21);
  if ( v6 >= 0 )
  {
    v26 = 0;
    v6 = _CountProperties(v21, &v26);
    if ( v6 >= 0 )
    {
      v7 = v26;
      if ( v26 )
      {
        v8 = 0LL;
        v9 = 16LL * v26;
        if ( !is_mul_ok(v26, 0x10uLL) )
          v9 = -1LL;
        lpMem = operator new[]((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
        if ( lpMem )
        {
          v10 = 16LL * (unsigned int)v7;
          if ( !is_mul_ok((unsigned int)v7, 0x10uLL) )
            v10 = -1LL;
          v11 = (char *)operator new[]((DirectUI *)v10, (const struct std::nothrow_t *)&std::nothrow);
          if ( v11 )
          {
            v12 = 24LL * (unsigned int)v7;
            if ( !is_mul_ok((unsigned int)v7, 0x18uLL) )
              v12 = -1LL;
            v8 = (PROPVARIANT *)operator new[]((DirectUI *)v12, (const struct std::nothrow_t *)&std::nothrow);
            if ( v8 )
            {
              v26 = 0;
              memset_0(lpMem, 0, 16LL * (unsigned int)v7);
              v6 = ((__int64 (__fastcall *)(struct IEnumSTATPROPSTG *, _QWORD, LPVOID, unsigned int *))v21->lpVtbl[1].QueryInterface)(
                     v21,
                     (unsigned int)v7,
                     lpMem,
                     &v26);
              if ( v6 >= 0 )
              {
                v13 = v26;
                if ( v26 )
                {
                  v14 = v11 + 8;
                  v15 = v26;
                  do
                  {
                    *(v14 - 2) = 1;
                    *v14 = *(_DWORD *)((char *)v14 + (_BYTE *)lpMem - v11);
                    v14 += 4;
                    --v15;
                  }
                  while ( v15 );
                  memset_0(v8, 0, 24 * v7);
                  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, PROPVARIANT *))(*(_QWORD *)a1 + 24LL))(
                         a1,
                         v13,
                         v11,
                         v8);
                  if ( !v6 )
                  {
                    v16 = v26;
                    v17 = 0LL;
                    if ( v26 )
                    {
                      while ( 1 )
                      {
                        v6 = UniversalizeProperty((__int64)&v8[v17], v19);
                        if ( v6 < 0 )
                          break;
                        v16 = v26;
                        v17 = (unsigned int)(v17 + 1);
                        if ( (unsigned int)v17 >= v26 )
                          goto LABEL_23;
                      }
                    }
                    else
                    {
LABEL_23:
                      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a1 + 40LL))(a1, v16, v11);
                      if ( v6 >= 0 )
                      {
                        v23 = -535;
                        v22 = 2;
                        v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int16 *, int))(*(_QWORD *)a1 + 32LL))(
                               a1,
                               1LL,
                               &unk_180632210,
                               &v22,
                               1);
                        if ( v6 >= 0 )
                        {
                          *a2 = 65001;
                          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, PROPVARIANT *, int))(*(_QWORD *)a1 + 32LL))(
                                 a1,
                                 v26,
                                 v11,
                                 v8,
                                 a3);
                        }
                      }
                    }
                    for ( i = 0LL; (unsigned int)i < v26; i = (unsigned int)(i + 1) )
                      PropVariantClear(&v8[i]);
                  }
                }
              }
            }
          }
          CZeroInitNew::operator delete(lpMem);
          if ( v11 )
            CZeroInitNew::operator delete(v11);
          if ( v8 )
            CZeroInitNew::operator delete(v8);
        }
      }
      else
      {
        v23 = -535;
        v22 = 2;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int16 *, int))(*(_QWORD *)a1 + 32LL))(
               a1,
               1LL,
               &unk_180632210,
               &v22,
               1);
        if ( v6 >= 0 )
          *a2 = 65001;
      }
    }
    ((void (__fastcall *)(struct IEnumSTATPROPSTG *))v21->lpVtbl->Release)(v21);
  }
  return (unsigned int)v6;
}
