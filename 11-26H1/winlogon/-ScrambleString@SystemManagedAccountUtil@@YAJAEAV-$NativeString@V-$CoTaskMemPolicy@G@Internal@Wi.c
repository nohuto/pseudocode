/*
 * XREFs of ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140067EE4
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140055038 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400059B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400555F8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006B8F4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006B954 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memmove_0 @ 0x1400AA380 (memmove_0.c)
 */

__int64 __fastcall SystemManagedAccountUtil::ScrambleString(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // rbp
  unsigned int i; // ebx
  unsigned __int64 v8; // r14
  int v9; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // r8
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int16 v21; // [rsp+88h] [rbp+10h] BYREF
  __int16 v22; // [rsp+8Ah] [rbp+12h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v17,
         &pPassword,
         -1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 59LL;
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v6 = a1[1];
  for ( i = 0; i < v6; ++i )
  {
    v8 = (unsigned int)(rand() % (v6 - i));
    v21 = *(_WORD *)(*a1 + 2 * v8);
    v22 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v17, &v21);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v9);
      v3 = v10;
      goto LABEL_24;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    v11 = a1[1];
    if ( v8 >= v11 )
    {
      v3 = -2147418113;
      v5 = 66LL;
      v4 = 2147549183LL;
      goto LABEL_14;
    }
    v12 = v11 - v8;
    if ( v11 - v8 > 1 )
    {
      v13 = 1LL;
    }
    else
    {
      if ( !v12 )
        goto LABEL_12;
      v13 = v11 - v8;
    }
    memmove_0((void *)(*a1 + 2 * v8), (const void *)(*a1 + 2 * (v8 + v13)), 2 * (v12 - v13));
    a1[1] -= v13;
    v11 = a1[1];
LABEL_12:
    *(_WORD *)(*a1 + 2 * v11) = 0;
  }
  v14 = v18;
  if ( v18 == -1 )
  {
    if ( v17 )
    {
      do
        ++v14;
      while ( *(_WORD *)(v17 + 2 * v14) );
    }
    else
    {
      v14 = 0LL;
    }
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, v17, v14);
  v3 = v15;
  if ( v15 >= 0 )
  {
    v3 = 0;
  }
  else
  {
    v4 = (unsigned int)v15;
    v5 = 68LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)v4);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return v3;
}
