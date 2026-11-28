/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140055038
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054720 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400059B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1400555D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1-Close@123@SAX0.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400555F8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140066FEC (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140067EE4 (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x140068118 (-ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006B8F4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006B954 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     GenerateRandomChars @ 0x1400A3B84 (GenerateRandomChars.c)
 *     memmove_0 @ 0x1400AA380 (memmove_0.c)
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
  __int64 v15; // r8
  int v16; // eax
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // r8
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
  _WORD v48[4]; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int128 v49; // [rsp+40h] [rbp-39h] BYREF
  __int64 v50; // [rsp+50h] [rbp-29h]
  _QWORD v51[2]; // [rsp+58h] [rbp-21h] BYREF
  _WORD v52[16]; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v52, 15LL);
  v4 = RandomChars;
  if ( RandomChars < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
    return v4;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( v52[v5] );
  v45 = 0LL;
  v51[0] = v52;
  v46 = 0LL;
  v51[1] = 2 * v5;
  v47 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&v45, v52, -1LL);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v6);
    goto LABEL_64;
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
      goto LABEL_64;
    }
    if ( i == -2147022651 )
      break;
    if ( i == -2147022193 )
    {
      if ( v9 == -2147022651 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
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
        goto LABEL_64;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
      if ( !v46 )
      {
        v4 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x75,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)0x8000FFFFLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v32 = v46;
        for ( m = v45; v32; --v32 )
        {
          *(_BYTE *)m = 0;
          m = (SystemManagedAccountUtil *)((char *)m + 1);
        }
        goto LABEL_48;
      }
      v18 = 1LL;
      if ( v46 <= 1 )
        v18 = v46;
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
          (void *)0x88,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)i);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v30 = v46;
        for ( n = v45; v30; --v30 )
        {
          *(_BYTE *)n = 0;
          n = (SystemManagedAccountUtil *)((char *)n + 1);
        }
LABEL_48:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        goto LABEL_64;
      }
      if ( v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7C,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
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
        goto LABEL_64;
      }
      v49 = 0uLL;
      v50 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      *((_QWORD *)&v49 + 1) = -1LL;
      v50 = -1LL;
      ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v49, v11);
      v13 = ComplexSuffix;
      if ( ComplexSuffix < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)ComplexSuffix);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v26 = v46;
        for ( jj = v45; v26; --v26 )
        {
          *(_BYTE *)jj = 0;
          jj = (SystemManagedAccountUtil *)((char *)jj + 1);
        }
        goto LABEL_57;
      }
      v14 = SystemManagedAccountUtil::ScrambleString(&v49);
      v13 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x80,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v24 = v46;
        for ( kk = v45; v24; --v24 )
        {
          *(_BYTE *)kk = 0;
          kk = (SystemManagedAccountUtil *)((char *)kk + 1);
        }
        goto LABEL_57;
      }
      if ( v49 > __PAIR128__(-1LL, 0LL) )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)(v49 + 2 * v15) );
      }
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v45, v49);
      v13 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
          (const char *)(unsigned int)v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v22 = v46;
        for ( mm = v45; v22; --v22 )
        {
          *(_BYTE *)mm = 0;
          mm = (SystemManagedAccountUtil *)((char *)mm + 1);
        }
        goto LABEL_57;
      }
      v8 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    }
LABEL_30:
    v9 = v4;
  }
  if ( v9 == -2147022193 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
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
    goto LABEL_64;
  }
  v19 = GenerateRandomChars(v48, 2LL);
  v13 = v19;
  if ( v19 >= 0 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v48[v20] );
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v45, v48);
    v13 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
      v36 = v46;
      for ( i1 = v45; v36; --v36 )
      {
        *(_BYTE *)i1 = 0;
        i1 = (SystemManagedAccountUtil *)((char *)i1 + 1);
      }
      goto LABEL_57;
    }
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x69,
    (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
    (const char *)(unsigned int)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v45);
  v38 = v46;
  for ( i2 = v45; v38; --v38 )
  {
    *(_BYTE *)i2 = 0;
    i2 = (SystemManagedAccountUtil *)((char *)i2 + 1);
  }
LABEL_57:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  v4 = v13;
LABEL_64:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__QEAA_XZ(v51);
  return v4;
}
