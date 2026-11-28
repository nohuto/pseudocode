/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180011434
 * Callers:
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F94C (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800A013C (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B6660 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x180014B8C (-ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
        void **a1,
        int a2,
        char *a3,
        unsigned int a4)
{
  char *v4; // rsi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rax
  void *v14; // rcx
  unsigned int v15; // edi
  _WORD *v16; // rax
  unsigned int v17; // edx
  _WORD *v18; // rax
  __int64 v19; // rax
  _WORD *v20; // rax
  char *v21; // rcx
  char *v22; // rax
  _WORD *v23; // rcx
  _WORD *v24; // rax
  char *v25; // rcx
  char *v26; // rax
  _WORD *v27; // rcx
  void *v28; // rax
  __int64 v30; // [rsp+38h] [rbp-48h] BYREF
  void *Src; // [rsp+40h] [rbp-40h] BYREF
  __int64 v32; // [rsp+48h] [rbp-38h]
  unsigned __int64 v33; // [rsp+50h] [rbp-30h]
  unsigned __int64 v34; // [rsp+58h] [rbp-28h]
  int v35; // [rsp+60h] [rbp-20h]
  __int16 v36; // [rsp+64h] [rbp-1Ch]
  __int64 v37; // [rsp+68h] [rbp-18h]

  v4 = a3;
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( !a2 )
    goto LABEL_65;
  v6 = a2 - 1;
  if ( !v6 )
  {
LABEL_45:
    if ( a4 )
    {
      v33 = 7LL;
      v32 = 0LL;
      LOWORD(v30) = 0;
      std::wstring::assign((void **)&v30, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, &v30);
      if ( v33 >= 8 )
        operator delete((void *)v30);
      if ( (unsigned __int64)a1[3] < 8 )
        v24 = a1;
      else
        v24 = *a1;
      v25 = (char *)a1[2];
      if ( !v24[(_QWORD)v25 - 1] )
      {
        v26 = v25 - 1;
        if ( !v25 )
          std::wstring::_Xran();
        a1[2] = v26;
        if ( (unsigned __int64)a1[3] < 8 )
          v27 = a1;
        else
          v27 = *a1;
        v27[(_QWORD)v26] = 0;
      }
    }
    return a1;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a4 )
    {
      v33 = 7LL;
      v32 = 0LL;
      LOWORD(v30) = 0;
      std::wstring::assign((void **)&v30, a3, (unsigned __int64)a4 >> 1);
      std::wstring::operator=(a1, &v30);
      if ( v33 >= 8 )
        operator delete((void *)v30);
      if ( (unsigned __int64)a1[3] < 8 )
        v20 = a1;
      else
        v20 = *a1;
      v21 = (char *)a1[2];
      if ( !v20[(_QWORD)v21 - 1] )
      {
        v22 = v21 - 1;
        if ( !v21 )
          std::wstring::_Xran();
        a1[2] = v22;
        if ( (unsigned __int64)a1[3] < 8 )
          v23 = a1;
        else
          v23 = *a1;
        v23[(_QWORD)v22] = 0;
      }
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)a1);
    }
    return a1;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_65:
    if ( a4 )
    {
      v28 = (void *)Microsoft::Diagnostics::Utils::ConvertBufferToHexString(&v30);
      std::wstring::operator=(a1, v28);
      if ( v33 >= 8 )
      {
        v14 = (void *)v30;
        goto LABEL_61;
      }
    }
    return a1;
  }
  v9 = v8 - 1;
  if ( !v9 || (v10 = v9 - 1) == 0 )
  {
    v30 = 128LL;
    v34 = 7LL;
    v33 = 0LL;
    LOWORD(Src) = 0;
    std::wstring::assign(&Src, (char *)&psz, 0LL);
    v35 = 0;
    v36 = 32;
    v37 = 0LL;
    v19 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"0x");
    *(_DWORD *)(v19 + 40) = 1;
    Microsoft::Diagnostics::CWideStringStream::operator<<(v19, *(unsigned int *)v4);
    std::wstring::operator=(a1, &Src);
LABEL_13:
    if ( v34 < 8 )
      return a1;
    v14 = Src;
LABEL_61:
    operator delete(v14);
    return a1;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_45;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 4 )
    {
      std::wstring::assign(a1, (char *)&psz, 0LL);
      return a1;
    }
    v30 = 128LL;
    v34 = 7LL;
    v33 = 0LL;
    LOWORD(Src) = 0;
    std::wstring::assign(&Src, (char *)&psz, 0LL);
    v35 = 0;
    v36 = 32;
    v37 = 0LL;
    v13 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"0x");
    *(_DWORD *)(v13 + 40) = 1;
    Microsoft::Diagnostics::CWideStringStream::operator<<(v13, *(_QWORD *)v4);
    if ( a1 != &Src )
      std::wstring::assign(a1, &Src, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  if ( a4 )
  {
    v15 = a4 >> 1;
    if ( a4 >> 1 != 7LL && std::wstring::_Grow((unsigned __int64 *)a1, v15, 1) )
    {
      a1[2] = 0LL;
      if ( (unsigned __int64)a1[3] < 8 )
        v16 = a1;
      else
        v16 = *a1;
      *v16 = 0;
    }
    while ( v15 )
    {
      std::wstring::append(a1, v4);
      v17 = 1;
      if ( v15 <= 1 )
        break;
      v18 = v4 + 2;
      do
      {
        if ( !*v18 )
          break;
        ++v17;
        ++v18;
      }
      while ( v17 < v15 );
      if ( v17 >= v15 )
        break;
      v4 += 2 * v17 + 2;
      v15 += -1 - v17;
      std::wstring::append(a1, L"|");
    }
  }
  return a1;
}
