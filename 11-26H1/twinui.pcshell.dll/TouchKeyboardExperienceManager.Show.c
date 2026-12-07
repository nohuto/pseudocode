/*
 * XREFs of ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@AEAURect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAURect@Foundation@Windows@@AEAU234@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??4?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 *     ?reserve@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::Show(__int64 a1, int a2, float *a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // edi
  ViewOptions *v16; // rax
  float v17; // xmm0_4
  float v18; // xmm1_4
  int v19; // eax
  int v21; // [rsp+20h] [rbp-B9h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-B5h] BYREF
  int v23; // [rsp+28h] [rbp-B1h] BYREF
  int v24; // [rsp+2Ch] [rbp-ADh] BYREF
  int v25; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v26; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v27; // [rsp+40h] [rbp-99h] BYREF
  __int128 v28; // [rsp+50h] [rbp-89h] BYREF
  __int64 v29; // [rsp+60h] [rbp-79h]
  ViewOptions v30[14]; // [rsp+68h] [rbp-71h] BYREF
  _BYTE v31[4]; // [rsp+A0h] [rbp-39h] BYREF
  int v32; // [rsp+A4h] [rbp-35h]
  int v33; // [rsp+A8h] [rbp-31h]
  int v34; // [rsp+ACh] [rbp-2Dh]
  __int128 v35; // [rsp+B0h] [rbp-29h]
  __int128 v36; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-9h]
  __int128 v38; // [rsp+D8h] [rbp-1h] BYREF
  __int128 v39; // [rsp+E8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v21 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v39 = 0LL;
  v26 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 48LL))(a4, &v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6251LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_30;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 56LL))(a4, (char *)&v21 + 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6252LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 64LL))(a4, (char *)&v21 + 2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6253LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 72LL))(a4, (char *)&v21 + 3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6254LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 80LL))(a4, &v23);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6255LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 88LL))(a4, &v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6256LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 96LL))(a4, &v25);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6257LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a4 + 104LL))(a4, &v39);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6258LL;
    goto LABEL_5;
  }
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v8 = v11(a4, &v26);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6259LL;
    goto LABEL_5;
  }
  v28 = 0LL;
  v29 = 0LL;
  v22 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v22);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6263LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_22:
    std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
    goto LABEL_30;
  }
  std::vector<Windows::Foundation::Rect>::reserve((__int64)&v28, v22);
  v13 = 0;
  if ( !v22 )
  {
LABEL_26:
    v36 = 0LL;
    v37 = 0LL;
    v31[0] = (_BYTE)v21 != 0;
    v31[1] = BYTE1(v21) != 0;
    v31[2] = BYTE2(v21) != 0;
    v31[3] = HIBYTE(v21) != 0;
    v32 = v23;
    v33 = v24;
    v34 = v25;
    v35 = v39;
    std::vector<Windows::Foundation::Rect>::operator=((void **)&v36, (void **)&v28);
    v16 = ViewOptions::ViewOptions(v30, (const struct ViewOptions *)v31);
    v17 = *a3;
    v18 = a3[1];
    LODWORD(v27) = (int)*a3;
    DWORD1(v27) = (int)v18;
    DWORD2(v27) = (int)(float)(v17 + a3[2]);
    HIDWORD(v27) = (int)(float)(v18 + a3[3]);
    v19 = TouchKeyboardExperienceManager::OnInputAppRequestedShow(a1 - 200, a2, &v27, (__int64)v16);
    v9 = v19;
    if ( v19 >= 0 )
    {
      std::vector<Geometry::CRect>::_Tidy((__int64)&v36);
      std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
      v9 = 0;
      goto LABEL_30;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6283LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    std::vector<Geometry::CRect>::_Tidy((__int64)&v36);
    goto LABEL_22;
  }
  while ( 1 )
  {
    v38 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v26 + 48LL))(v26, v13, &v38);
    v15 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    std::vector<Windows::Foundation::Rect>::emplace_back<Windows::Foundation::Rect &>((__int64)&v28, &v38);
    if ( ++v13 >= v22 )
    {
      goto LABEL_26;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6268LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
  std::vector<Geometry::CRect>::_Tidy((__int64)&v28);
  v9 = v15;
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v9;
}
