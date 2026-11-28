/*
 * XREFs of ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180038C20
 * Callers:
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800050E8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     PackageFamilyNameFromFullName @ 0x1800386F0 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180038770 (PackageIdFromFullName.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x18003B7AC (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800B7C40 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x18003A070 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 *     ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x18003A134 (-ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageIdBasicFromFullName(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  ARI::Internal *v5; // r15
  ARI::Internal *v6; // rbx
  __int16 v7; // cx
  unsigned int v8; // r14d
  unsigned int v9; // edi
  struct PACKAGE_VERSION *v10; // r8
  __int16 v11; // ax
  _WORD *v12; // rbx
  unsigned int v13; // ebp
  __int16 v14; // ax
  _WORD *v15; // rbx
  const unsigned __int16 *v16; // rsi
  __int16 v17; // cx
  _WORD *v18; // rbx
  unsigned int v19; // edx
  char v20; // r12
  unsigned int v21; // r14d
  unsigned int *v22; // rbx
  __int16 i; // ax
  ReservedForLocalUse *v24; // r15
  _WORD *v25; // rbx
  __int64 result; // rax
  unsigned int *v27; // r9
  _WORD *v28; // rdi
  __int16 j; // ax
  wchar_t *v30; // rdi
  unsigned int v31; // esi
  wchar_t *v32; // rbx
  wchar_t v33; // ax
  wchar_t v34; // ax
  unsigned int *v35; // rax
  unsigned __int64 v36; // [rsp+68h] [rbp+10h] BYREF
  unsigned int *v37; // [rsp+70h] [rbp+18h]

  v37 = (unsigned int *)a3;
  LODWORD(v36) = (_DWORD)a2;
  v5 = this;
  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  v6 = this;
  v7 = *(_WORD *)this;
  v8 = 0;
  v9 = 0;
  if ( v7 != 95 )
  {
    while ( v7 && v9 < 0x32 )
    {
      if ( (unsigned __int16)(v7 - 97) > 0x19u
        && (unsigned __int16)(v7 - 65) > 0x19u
        && (unsigned __int16)(v7 - 45) > 1u
        && (unsigned __int16)(v7 - 48) > 9u )
      {
        return 87LL;
      }
      v7 = *((_WORD *)v6 + 1);
      v6 = (ARI::Internal *)((char *)v6 + 2);
      ++v9;
      if ( v7 == 95 )
        goto LABEL_10;
    }
  }
  if ( *(_WORD *)v6 != 95 )
    return 87LL;
LABEL_10:
  if ( v9 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v9, (unsigned int)v5, a3) )
    return 87LL;
  v11 = *((_WORD *)v6 + 1);
  v12 = (_WORD *)((char *)v6 + 2);
  v13 = 0;
  if ( v11 != 95 )
  {
    while ( v11 && v13 < 0x17 )
    {
      v11 = v12[1];
      ++v12;
      ++v13;
      if ( v11 == 95 )
        goto LABEL_16;
    }
    if ( *v12 != 95 )
      return 87LL;
LABEL_16:
    if ( v13 <= 0x17 )
      goto LABEL_17;
    return 87LL;
  }
LABEL_17:
  v14 = v12[1];
  v15 = v12 + 1;
  v16 = 0LL;
  if ( v14 != 95 )
  {
    while ( v14 && (unsigned __int64)v16 < 7 )
    {
      v14 = v15[1];
      ++v15;
      v16 = (const unsigned __int16 *)((char *)v16 + 1);
      if ( v14 == 95 )
        goto LABEL_21;
    }
    if ( *v15 != 95 )
      return 87LL;
LABEL_21:
    if ( (unsigned __int64)v16 <= 7 )
      goto LABEL_22;
    return 87LL;
  }
LABEL_22:
  v17 = v15[1];
  v18 = v15 + 1;
  v19 = (unsigned int)v18;
  v20 = 0;
  if ( v17 == 126 )
  {
    v20 = 1;
    v8 = 1;
    ++v18;
  }
  else
  {
    if ( v17 == 95 )
      goto LABEL_31;
    while ( v17 && v8 < 0x1E )
    {
      if ( (unsigned __int16)(v17 - 97) > 0x19u
        && (unsigned __int16)(v17 - 65) > 0x19u
        && (unsigned __int16)(v17 - 45) > 1u
        && (unsigned __int16)(v17 - 48) > 9u )
      {
        return 87LL;
      }
      v17 = v18[1];
      ++v18;
      ++v8;
      if ( v17 == 95 )
        goto LABEL_28;
    }
  }
  if ( *v18 != 95 )
    return 87LL;
LABEL_28:
  if ( v8 > 0x1E
    || v8 && ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v8, v19, (const unsigned __int16 *)v10) )
  {
    return 87LL;
  }
LABEL_31:
  v21 = 2 * (v8 + v9) + 80;
  if ( *v37 < v21 )
  {
    *v37 = v21;
    return 122LL;
  }
  v22 = a4 + 12;
  *a4 = 0;
  *((_QWORD *)a4 + 2) = a4 + 12;
  for ( i = *(_WORD *)v5; *(_WORD *)v5 != 95; i = *(_WORD *)v5 )
  {
    v5 = (ARI::Internal *)((char *)v5 + 2);
    *(_WORD *)v22 = i;
    v22 = (unsigned int *)((char *)v22 + 2);
  }
  *(_WORD *)v22 = 0;
  v24 = (ARI::Internal *)((char *)v5 + 2);
  v25 = (_WORD *)v22 + 1;
  result = ReservedForLocalUse::ParseVersion(v24, (const unsigned __int16 *)a4 + 4, v10);
  if ( !(_DWORD)result )
  {
    result = Common::ProcessorArchitectureParseString((wchar_t *)v24 + v13 + 1, v16, (unsigned __int64)&v36, v27);
    if ( !(_DWORD)result )
    {
      if ( !v20 || (_DWORD)v36 == 11 )
      {
        a4[1] = v36;
        v28 = (_WORD *)((char *)v24 + 2 * v13 + 2 * (_QWORD)v16 + 4);
        *((_QWORD *)a4 + 4) = v25;
        for ( j = *v28; *v28 != 95; j = *v28 )
        {
          ++v28;
          *v25++ = j;
        }
        v30 = v28 + 1;
        *v25 = 0;
        v31 = 0;
        v32 = v25 + 1;
        *((_QWORD *)a4 + 3) = 0LL;
        *((_QWORD *)a4 + 5) = v32;
        v33 = *v30;
        if ( *v30 )
        {
          while ( v31 < 0xD )
          {
            if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v33) )
              return 87LL;
            v34 = *v30;
            ++v31;
            ++v30;
            *v32++ = v34;
            v33 = *v30;
            if ( !*v30 )
              goto LABEL_43;
          }
          if ( *v30 )
            return 87LL;
LABEL_43:
          if ( v31 != 13 )
            return 87LL;
          v35 = v37;
          *v32 = 0;
          *v35 = v21;
          return 0LL;
        }
      }
      return 87LL;
    }
  }
  return result;
}
