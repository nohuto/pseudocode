/*
 * XREFs of ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z
 * Callers:
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z
 *     ?ConsolidateNewMenuExtensions@@YAJXZ
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall CMultiSzBuilderW::Append(CMultiSzBuilderW *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  void *v9[2]; // [rsp+30h] [rbp-48h] BYREF

  v2 = -1LL;
  v5 = -2147024809;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  if ( (int)v2 > 0 )
  {
    v7 = (v2 + *((_DWORD *)this + 2) + 513) & 0xFFFFFE00;
    if ( v7 <= *((_DWORD *)this + 3) )
    {
      v5 = 0;
    }
    else
    {
      if ( v7 >= 0x7FFFFDFF )
      {
        return (unsigned int)-2147024882;
      }
      v9[0] = 0LL;
      if ( !is_mul_ok(v7, 2uLL) )
      {
        return (unsigned int)-2147024362;
      }
      v5 = CTCoAllocPolicy::Realloc(v9, (v7 * (unsigned __int128)2uLL) >> 64, *(void **)this, 2LL * v7, v9);
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      *(void **)this = v9[0];
      *((_DWORD *)this + 3) = v7;
    }
    memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * ((int)v2 + 1));
    v8 = *(_QWORD *)this;
    *((_DWORD *)this + 2) += v2 + 1;
    *(_WORD *)(v8 + 2LL * *((unsigned int *)this + 2)) = 0;
  }
  return (unsigned int)v5;
}
