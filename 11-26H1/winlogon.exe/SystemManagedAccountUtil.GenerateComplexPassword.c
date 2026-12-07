/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z
 *     __security_check_cookie
 *     GenerateRandomChars
 *     memmove_0
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexPassword(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  int RandomChars; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  char v8; // si
  unsigned int v9; // edi
  int i; // eax
  unsigned __int16 **v11; // rdx
  int ComplexSuffix; // eax
  unsigned int v13; // edi
  int v14; // eax
  unsigned __int64 v15; // r8
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // r8
  int v21; // eax
  unsigned __int64 v22; // rcx
  SystemManagedAccountUtil *mm; // rax
  unsigned __int64 v24; // rcx
  SystemManagedAccountUtil *kk; // rax
  unsigned __int64 v26; // rcx
  SystemManagedAccountUtil *jj; // rax
  unsigned __int64 v28; // rcx
  SystemManagedAccountUtil *ii; // rax
  unsigned __int64 v30; // rcx
  SystemManagedAccountUtil *n; // rax
  unsigned __int64 v32; // rcx
  SystemManagedAccountUtil *m; // rax
  unsigned __int64 v34; // rcx
  SystemManagedAccountUtil *k; // rax
  unsigned __int64 v36; // rcx
  SystemManagedAccountUtil *i1; // rax
  unsigned __int64 v38; // rcx
  SystemManagedAccountUtil *i2; // rax
  unsigned __int64 v40; // rcx
  SystemManagedAccountUtil *nn; // rax
  unsigned __int64 v42; // rcx
  SystemManagedAccountUtil *j; // rax
  SystemManagedAccountUtil *v45; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v46; // [rsp+28h] [rbp-51h]
  __int64 v47; // [rsp+30h] [rbp-49h]
  unsigned __int16 v48[4]; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v49; // [rsp+40h] [rbp-39h] BYREF
  __int64 v50; // [rsp+48h] [rbp-31h]
  __int64 v51; // [rsp+50h] [rbp-29h]
  _QWORD v52[2]; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v53[16]; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars((__int64)v53, 0xFu);
  v4 = RandomChars;
  if ( RandomChars < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v53[v5] );
  v45 = 0LL;
  v52[0] = v53;
  v46 = 0LL;
  v52[1] = 2 * v5;
  v47 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v45,
         v53,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      84LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_67;
  }
  v8 = 0;
  v9 = 0;
  for ( i = SystemManagedAccountUtil::ValidatePassword(v45, v7); ; i = SystemManagedAccountUtil::ValidatePassword(
                                                                         v45,
                                                                         v17) )
  {
    v4 = i;
    if ( i >= 0 )
    {
      *(_QWORD *)this = v45;
      v45 = 0LL;
      v47 = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
      v42 = v46;
      for ( j = v45; v42; --v42 )
      {
        *(_BYTE *)j = 0;
        j = (SystemManagedAccountUtil *)((char *)j + 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      v4 = 0;
      goto LABEL_67;
    }
    if ( i == -2147022651 )
    {
      break;
    }
    if ( i == -2147022193 )
    {
      if ( v9 == -2147022651 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          114LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)0x80070A8FLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v34 = v46;
        for ( k = v45; v34; --v34 )
        {
          *(_BYTE *)k = 0;
          k = (SystemManagedAccountUtil *)((char *)k + 1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v4 = -2147022193;
        goto LABEL_67;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
      if ( !v46 )
      {
        v4 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          117LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)0x8000FFFFLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v32 = v46;
        for ( m = v45; v32; --v32 )
        {
          *(_BYTE *)m = 0;
          m = (SystemManagedAccountUtil *)((char *)m + 1);
        }
        goto LABEL_51;
      }
      v18 = 1LL;
      if ( v46 <= 1 )
      {
        v18 = v46;
      }
      memmove_0(v45, (char *)v45 + 2 * v18, 2 * (v46 - v18));
      v46 -= v18;
      *((_WORD *)v45 + v46) = 0;
    }
    else
    {
      if ( i != -2147022192 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          136LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)i);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v30 = v46;
        for ( n = v45; v30; --v30 )
        {
          *(_BYTE *)n = 0;
          n = (SystemManagedAccountUtil *)((char *)n + 1);
        }
LABEL_51:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        goto LABEL_67;
      }
      if ( v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          124LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)0x80070A90LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v28 = v46;
        for ( ii = v45; v28; --v28 )
        {
          *(_BYTE *)ii = 0;
          ii = (SystemManagedAccountUtil *)((char *)ii + 1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v4 = -2147022192;
        goto LABEL_67;
      }
      v49 = 0LL;
      v50 = 0LL;
      v51 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      v50 = -1LL;
      v51 = -1LL;
      ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v49, v11);
      v13 = ComplexSuffix;
      if ( ComplexSuffix < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          127LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)ComplexSuffix);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v26 = v46;
        for ( jj = v45; v26; --v26 )
        {
          *(_BYTE *)jj = 0;
          jj = (SystemManagedAccountUtil *)((char *)jj + 1);
        }
        goto LABEL_60;
      }
      v14 = SystemManagedAccountUtil::ScrambleString(&v49);
      v13 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          128LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v24 = v46;
        for ( kk = v45; v24; --v24 )
        {
          *(_BYTE *)kk = 0;
          kk = (SystemManagedAccountUtil *)((char *)kk + 1);
        }
        goto LABEL_60;
      }
      v15 = v50;
      if ( v50 == -1 )
      {
        if ( v49 )
        {
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( v49[v15] );
        }
        else
        {
          v15 = 0LL;
        }
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v45, v49, v15);
      v13 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          129LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v22 = v46;
        for ( mm = v45; v22; --v22 )
        {
          *(_BYTE *)mm = 0;
          mm = (SystemManagedAccountUtil *)((char *)mm + 1);
        }
        goto LABEL_60;
      }
      v8 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    }
LABEL_33:
    v9 = v4;
  }
  if ( v9 == -2147022193 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      101LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)0x800708C5LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
    v40 = v46;
    for ( nn = v45; v40; --v40 )
    {
      *(_BYTE *)nn = 0;
      nn = (SystemManagedAccountUtil *)((char *)nn + 1);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v4 = -2147022651;
    goto LABEL_67;
  }
  v19 = GenerateRandomChars((__int64)v48, 2u);
  v13 = v19;
  if ( v19 >= 0 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v48[v20] );
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v45, v48, v20);
    v13 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        106LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
      v36 = v46;
      for ( i1 = v45; v36; --v36 )
      {
        *(_BYTE *)i1 = 0;
        i1 = (SystemManagedAccountUtil *)((char *)i1 + 1);
      }
      goto LABEL_60;
    }
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    105LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)(unsigned int)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
  v38 = v46;
  for ( i2 = v45; v38; --v38 )
  {
    *(_BYTE *)i2 = 0;
    i2 = (SystemManagedAccountUtil *)((char *)i2 + 1);
  }
LABEL_60:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  v4 = v13;
LABEL_67:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__QEAA_XZ(v52);
  return v4;
}
