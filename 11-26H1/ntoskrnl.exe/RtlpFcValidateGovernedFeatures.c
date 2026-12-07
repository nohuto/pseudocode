/*
 * XREFs of RtlpFcValidateGovernedFeatures
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpFcValidateGovernedFeatures(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // r11
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rbx
  __int64 v8; // r9
  int *v9; // r9
  unsigned __int64 v10; // r10
  __int64 v11; // r11
  ULONGLONG v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  int v16; // r8d
  unsigned int v17; // r10d
  __int64 v18; // rdx
  unsigned int v19; // r9d
  unsigned int i; // r8d
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v23; // [rsp+40h] [rbp+18h] BYREF

  pullResult = 0LL;
  v23 = 0LL;
  if ( a1 )
  {
    if ( (a1 & 7) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    v4 = *(_QWORD *)(a1 + 8);
    v5 = a2 + a1;
    v6 = a1 + v4;
    if ( v6 )
    {
      if ( v6 >= v5 || (v6 & 3) != 0 )
      {
        return (unsigned int)-1073741811;
      }
    }
    v7 = a1 + *(_QWORD *)(a1 + 16);
    if ( v7 )
    {
      if ( v7 >= v5 || (v7 & 3) != 0 )
      {
        return (unsigned int)-1073741811;
      }
    }
    if ( RtlULongLongMult((unsigned __int16)*(_DWORD *)a1, 0x10uLL, &pullResult) < 0
      || RtlULongLongMult(*(unsigned int *)(v8 + 4), 4uLL, &v23) < 0 )
    {
      return (unsigned int)-1073741811;
    }
    v12 = pullResult + 24;
    if ( pullResult >= 0xFFFFFFFFFFFFFFE8uLL )
    {
      return (unsigned int)-1073741675;
    }
    v13 = v12 + v23;
    if ( v12 + v23 < v12 )
    {
      return (unsigned int)-1073741675;
    }
    v14 = v13 + 4;
    if ( v13 + 4 < v13 )
    {
      return (unsigned int)-1073741675;
    }
    v15 = v13 + 8;
    if ( v15 < v14 )
    {
      return (unsigned int)-1073741675;
    }
    if ( v15 > v10 )
    {
      return (unsigned int)-1073741811;
    }
    v16 = *v9;
    v17 = v9[1];
    if ( (unsigned __int16)*(_DWORD *)(v11 + 16LL * (unsigned __int16)*v9 + 4) != v17 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v18 = 0LL;
      v19 = (unsigned __int16)v16;
      while ( (unsigned int)v18 < v17 )
      {
        if ( (unsigned __int16)*(_DWORD *)(v7 + 4 * v18) >= (unsigned int)(unsigned __int16)v16 )
        {
          return (unsigned int)-1073741811;
        }
        v18 = (unsigned int)(v18 + 1);
      }
      v3 = 0;
      for ( i = 0; i < v19; ++i )
      {
        if ( (unsigned __int16)*(_DWORD *)(v11 + 16LL * i + 4) > v17 )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  else
  {
    return a2 != 0 ? 0xC000000D : 0;
  }
  return v3;
}
