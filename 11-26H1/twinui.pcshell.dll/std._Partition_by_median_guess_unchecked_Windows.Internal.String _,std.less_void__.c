/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@00U?$less@X@0@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

HSTRING **__fastcall std::_Partition_by_median_guess_unchecked<Windows::Internal::String *,std::less<void>>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  HSTRING *v5; // rdi
  HSTRING *v6; // rsi
  HSTRING *v7; // rbx
  HSTRING v8; // rdx
  HSTRING v9; // rcx
  HSTRING v10; // rdx
  HSTRING v11; // rcx
  HSTRING *v12; // r14
  HSTRING *v13; // r15
  HSTRING v14; // rbx
  HSTRING v15; // rbx
  HSTRING *v16; // rbx
  HSTRING v17; // r12
  bool v18; // zf
  HSTRING *v19; // r12
  HSTRING v20; // rdx
  HSTRING v21; // rcx
  HSTRING *v22; // r12
  HSTRING v23; // rbx
  HSTRING v24; // rbx
  HSTRING **v25; // rax
  HSTRING v26; // rbx
  HSTRING v27; // rbx
  HSTRING v28; // rbx
  HSTRING *v31; // [rsp+80h] [rbp+58h] BYREF
  INT32 result; // [rsp+88h] [rbp+60h] BYREF

  v5 = &a2[((char *)a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked<Windows::Internal::String *,std::less<void>>(a2, v5, a3 - 1);
  v6 = v5 + 1;
  if ( a2 < v5 )
  {
    do
    {
      v7 = v5 - 1;
      if ( Windows::Internal::operator<(v5 - 1, v5) )
      {
        break;
      }
      if ( Windows::Internal::operator<(v5, v5 - 1) )
      {
        break;
      }
      --v5;
    }
    while ( a2 < v7 );
  }
  while ( v6 < a3 )
  {
    v8 = *v5;
    v9 = *v6;
    result = 0;
    WindowsCompareStringOrdinal(v9, v8, &result);
    if ( result == -1 )
    {
      break;
    }
    v10 = *v6;
    v11 = *v5;
    result = 0;
    WindowsCompareStringOrdinal(v11, v10, &result);
    if ( result == -1 )
    {
      break;
    }
    ++v6;
  }
  v12 = v6;
  v13 = v5;
  while ( 2 )
  {
    while ( v12 < a3 )
    {
      if ( !Windows::Internal::operator<(v5, v12) )
      {
        if ( Windows::Internal::operator<(v12, v5) )
        {
          break;
        }
        if ( v6 != v12 )
        {
          v26 = *v6;
          *v6 = 0LL;
          Windows::Internal::String::Release(v6);
          *v6 = *v12;
          *v12 = 0LL;
          Windows::Internal::String::Release(v12);
          *v12 = v26;
          v31 = 0LL;
          Windows::Internal::String::~String((HSTRING *)&v31);
        }
        ++v6;
      }
LABEL_14:
      ++v12;
    }
    v16 = a2;
    v17 = (HSTRING)v13;
    v31 = v13;
    v18 = v13 == a2;
    if ( v13 <= a2 )
    {
      goto LABEL_23;
    }
    v19 = v13 - 1;
    while ( 1 )
    {
      v20 = *v5;
      v21 = *v19;
      result = 0;
      WindowsCompareStringOrdinal(v21, v20, &result);
      if ( result != -1 )
      {
        break;
      }
LABEL_21:
      --v13;
      --v19;
      v31 = v13;
      if ( v16 >= v13 )
      {
        goto LABEL_22;
      }
    }
    if ( !Windows::Internal::operator<(v5, v19) )
    {
      if ( --v5 != v19 )
      {
        v27 = *v5;
        *v5 = 0LL;
        Windows::Internal::String::Release(v5);
        *v5 = *v19;
        *v19 = 0LL;
        Windows::Internal::String::Release(v19);
        *v19 = v27;
        v31 = 0LL;
        Windows::Internal::String::~String((HSTRING *)&v31);
        v16 = a2;
      }
      goto LABEL_21;
    }
LABEL_22:
    v17 = (HSTRING)v31;
    v18 = v13 == v16;
LABEL_23:
    if ( !v18 )
    {
      --v13;
      if ( v12 != a3 )
      {
        v28 = *v12;
        *v12 = 0LL;
        Windows::Internal::String::Release(v12);
        *v12 = (HSTRING)*((_QWORD *)v17 - 1);
        *((_QWORD *)v17 - 1) = 0LL;
        Windows::Internal::String::Release(v13);
        *((_QWORD *)v17 - 1) = v28;
        v31 = 0LL;
        Windows::Internal::String::~String((HSTRING *)&v31);
        goto LABEL_14;
      }
      --v5;
      v22 = (HSTRING *)(v17 - 2);
      if ( v22 != v5 )
      {
        v23 = *v22;
        *v22 = 0LL;
        Windows::Internal::String::Release(v13);
        *v22 = *v5;
        *v5 = 0LL;
        Windows::Internal::String::Release(v5);
        *v5 = v23;
        v31 = 0LL;
        Windows::Internal::String::~String((HSTRING *)&v31);
      }
      v24 = *v5;
      *v5 = 0LL;
      --v6;
      Windows::Internal::String::Release(v5);
      *v5 = *v6;
      *v6 = 0LL;
      Windows::Internal::String::Release(v6);
      *v6 = v24;
      v31 = 0LL;
      Windows::Internal::String::~String((HSTRING *)&v31);
      continue;
    }
    break;
  }
  if ( v12 != a3 )
  {
    if ( v6 != v12 )
    {
      v14 = *v5;
      *v5 = 0LL;
      Windows::Internal::String::Release(v5);
      *v5 = *v6;
      *v6 = 0LL;
      Windows::Internal::String::Release(v6);
      *v6 = v14;
    }
    v15 = *v5;
    *v5 = 0LL;
    ++v6;
    Windows::Internal::String::Release(v5);
    *v5 = *v12;
    *v12 = 0LL;
    Windows::Internal::String::Release(v12);
    ++v5;
    *v12 = v15;
    goto LABEL_14;
  }
  v25 = a1;
  *a1 = v5;
  a1[1] = v6;
  return v25;
}
