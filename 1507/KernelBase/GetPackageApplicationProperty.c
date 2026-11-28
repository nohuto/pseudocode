/*
 * XREFs of GetPackageApplicationProperty @ 0x18006E5A0
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x18006E530 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800063CC (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18006E6E0 (-GetContentUriRules@_APPLICATION@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  const unsigned __int16 *v12; // rax
  unsigned int v13; // ebx
  const wchar_t *v14; // rsi
  __int64 result; // rax
  unsigned int v16; // esi
  unsigned int v17; // eax
  unsigned int *v18; // r9
  unsigned int v19; // eax
  int v20; // r8d
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  int v29; // ecx
  int v30; // ecx
  unsigned __int16 v31; // r8
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  char *v34; // rsi
  unsigned __int16 v35; // dx
  unsigned __int16 v36; // cx
  __int64 v37; // rax
  unsigned int v38; // edx
  const unsigned __int16 *ContentUriRules; // rax
  void *v40; // r9
  int v41; // esi
  int v42; // ecx
  unsigned int v43[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v44; // [rsp+60h] [rbp+30h] BYREF

  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v14 = (const wchar_t *)((char *)this + 24);
      goto LABEL_49;
    }
    v22 = a2 - 1;
    if ( !v22 )
    {
      v13 = *((unsigned __int16 *)this + 4);
      v14 = (const wchar_t *)((char *)this + 36);
      goto LABEL_11;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v37 = *((unsigned __int16 *)this + 5);
      v14 = (const wchar_t *)((char *)this + v37 + 36);
      v13 = *((unsigned __int16 *)this + 4) - (_DWORD)v37;
      goto LABEL_11;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v36 = *((_WORD *)this + 6);
      if ( v36 )
        v14 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
      else
        v14 = 0LL;
      v13 = v36;
      goto LABEL_11;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      v35 = *((_WORD *)this + 7);
      if ( v35 )
        v14 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 4) + 36);
      else
        v14 = 0LL;
      v13 = v35;
      goto LABEL_11;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
          v14 = (const wchar_t *)((char *)this + 20);
          goto LABEL_49;
        }
        if ( v28 != 1 )
          return 87LL;
        v29 = *((_DWORD *)this + 5);
        if ( !v29 )
        {
          v14 = &Class;
          v13 = 2;
          goto LABEL_11;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v14 = L"light";
          v13 = 12;
          goto LABEL_11;
        }
        if ( v30 == 1 )
        {
          v14 = L"dark";
          v13 = 10;
          goto LABEL_11;
        }
        return 15701LL;
      }
      v31 = *((_WORD *)this + 9);
      if ( v31 )
      {
        v32 = *((unsigned __int16 *)this + 8);
LABEL_52:
        v33 = *((unsigned __int16 *)this + 4);
        v34 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7) + v32;
LABEL_53:
        v14 = (const wchar_t *)&v34[v33 + 36];
LABEL_54:
        v13 = v31;
        goto LABEL_11;
      }
    }
    else
    {
      v31 = *((_WORD *)this + 8);
      if ( v31 )
      {
        v33 = *((unsigned __int16 *)this + 4);
        v34 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7);
        goto LABEL_53;
      }
    }
LABEL_88:
    v14 = 0LL;
    goto LABEL_54;
  }
  v7 = a2 - 10;
  if ( !v7 )
  {
    v31 = *((_WORD *)this + 14);
    if ( v31 )
    {
      v32 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_52;
    }
    goto LABEL_88;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122LL;
    }
    v41 = *((unsigned __int16 *)this + 15);
    v44 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v44,
               v43,
               0LL);
    if ( (_DWORD)result && (_DWORD)result != 122 )
      return result;
    v42 = v41 + v43[0];
    *(_DWORD *)a3 = 4;
    *a4 = v42;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v16 = *((_DWORD *)this + 8);
    if ( !*((_WORD *)this + 15) )
    {
LABEL_22:
      v17 = *(_DWORD *)a3;
      v18 = 0LL;
      v44 = 0;
      if ( v17 > v16 )
      {
        v18 = (_DWORD *)((char *)a4 + v16);
        v44 = v17 - v16;
      }
      result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
                 this,
                 (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v44,
                 0LL,
                 v18);
      if ( (_DWORD)result && (_DWORD)result != 122 )
        return result;
      v19 = v44;
      if ( v44 >= 2 )
        v19 = v44 - 2;
      v20 = v19 + v16 != 0 ? 2 : 0;
      v21 = v16 + v20 + v19;
      if ( *(_DWORD *)a3 < v21 )
      {
        *(_DWORD *)a3 = v21;
        return 122LL;
      }
      if ( v20 )
      {
        *(_DWORD *)a3 = v21;
        *(_WORD *)((char *)a4 + v19 + v16) = 0;
      }
      else
      {
        *(_DWORD *)a3 = 0;
      }
      return 0LL;
    }
    if ( v16 >= 6 )
    {
      v16 -= 2;
      if ( a4 && *(_DWORD *)a3 >= v16 )
      {
        ContentUriRules = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
        memcpy_0(v40, ContentUriRules, v16);
      }
      goto LABEL_22;
    }
    return 15701LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14 = (const wchar_t *)&v44;
    v44 = *((unsigned __int16 *)this + 15);
    goto LABEL_49;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = ARI::DependencyMiniRepository::_APPLICATION::GetContentUriRules(this);
    v13 = *((_DWORD *)this + 8);
    v14 = v12;
LABEL_11:
    if ( *(_DWORD *)a3 >= v13 )
    {
      if ( v13 )
        memcpy_0(a4, v14, v13);
      *(_DWORD *)a3 = v13;
      return 0LL;
    }
    *(_DWORD *)a3 = v13;
    return 122LL;
  }
  v38 = v11 - 1;
  if ( v38 )
  {
    if ( v38 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4);
    return 87LL;
  }
  v43[0] = 0;
  v14 = (const wchar_t *)&v44;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v43,
             &v44,
             0LL);
  if ( !(_DWORD)result || (_DWORD)result == 122 )
  {
LABEL_49:
    v13 = 4;
    goto LABEL_11;
  }
  return result;
}
