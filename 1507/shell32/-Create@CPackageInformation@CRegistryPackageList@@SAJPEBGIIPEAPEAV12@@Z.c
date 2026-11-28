/*
 * XREFs of ?Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z @ 0x1805A510C
 * Callers:
 *     ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60 (-EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z.c)
 *     ?GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z @ 0x1805A52CC (-GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z @ 0x1805A51DC (-Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z.c)
 */

__int64 __fastcall CRegistryPackageList::CPackageInformation::Create(
        const unsigned __int16 *a1,
        int a2,
        int a3,
        LPVOID **a4)
{
  LPVOID *v8; // rax
  LPVOID *v9; // rbx
  int v10; // edi
  __int64 result; // rax

  v8 = (LPVOID *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v9,
            (__int64)a1,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      *((_DWORD *)v9 + 6) = a2;
      *((_DWORD *)v9 + 7) = a3;
      goto LABEL_7;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  CRegistryPackageList::CPackageInformation::Destroy((struct CPackageInformation *)v9);
  v9 = 0LL;
LABEL_7:
  result = (unsigned int)v10;
  *a4 = v9;
  return result;
}
