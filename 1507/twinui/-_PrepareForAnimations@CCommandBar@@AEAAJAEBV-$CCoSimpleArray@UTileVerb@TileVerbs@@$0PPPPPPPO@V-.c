/*
 * XREFs of ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714
 * Callers:
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D214 (-_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@Dire.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ??$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010D918 (--$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E2D54 (-_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@.c)
 *     ?_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@HAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N@Z @ 0x1802E4120 (-_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV-$DynamicArray@PEAVElement@Direct.c)
 *     ?s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z @ 0x1802E4A00 (-s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z.c)
 */

__int64 __fastcall CCommandBar::_PrepareForAnimations(CCommandBar *a1, _QWORD *a2)
{
  CCommandBar *v3; // r15
  struct DirectUI::Element *ButtonContainer; // rax
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // r14d
  unsigned __int64 v8; // r13
  int Button; // ebx
  __int64 v10; // rdi
  _QWORD *v11; // r13
  __int64 v12; // r12
  _DWORD *v13; // rcx
  void *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // r12
  _DWORD *v19; // rcx
  void *v20; // rdi
  __int64 v21; // rcx
  int v22; // r13d
  char *v23; // rdi
  __int64 v24; // r14
  DirectUI::Value *Value; // rbx
  int v26; // eax
  int v27; // edi
  unsigned __int16 *v28; // rcx
  __int64 v29; // r9
  char *v30; // rax
  __int64 v31; // r12
  _QWORD *v32; // r15
  __int64 v33; // r14
  _DWORD *v34; // rcx
  void *v35; // rdi
  __int64 v36; // rcx
  int ButtonPositionWhenComplete; // eax
  int v38; // ecx
  int v39; // esi
  __int64 v40; // r13
  int v41; // r14d
  _QWORD *v42; // r13
  char *v43; // rax
  __int64 v44; // r12
  DirectUI::Value *v45; // rbx
  int v46; // eax
  int v47; // edi
  unsigned __int16 *v48; // rcx
  __int64 v49; // r9
  int v50; // ecx
  __int64 v51; // r13
  char *v52; // rax
  bool v53; // r14
  __int64 v54; // r12
  _QWORD *v55; // r15
  _DWORD *v56; // rcx
  void *v57; // rdi
  _QWORD *v58; // rsi
  CCommandButton **v59; // r12
  int v60; // eax
  CCommandButton *v61; // rcx
  void *v62; // rdi
  DirectUI::Value *v63; // rbx
  int v64; // eax
  int v65; // edi
  unsigned __int16 *v66; // rcx
  __int64 v67; // r9
  int v69; // [rsp+30h] [rbp-59h]
  int v70; // [rsp+30h] [rbp-59h]
  int v71; // [rsp+30h] [rbp-59h]
  LPCWCH lpString1; // [rsp+38h] [rbp-51h] BYREF
  __int64 v73; // [rsp+40h] [rbp-49h]
  __int64 v74; // [rsp+48h] [rbp-41h]
  __int64 v75; // [rsp+50h] [rbp-39h]
  _QWORD *v76; // [rsp+58h] [rbp-31h]
  void *v77; // [rsp+60h] [rbp-29h]
  char *v78; // [rsp+68h] [rbp-21h]
  __int64 v79; // [rsp+70h] [rbp-19h] BYREF
  __int64 v80; // [rsp+78h] [rbp-11h]
  CCommandBar *v81; // [rsp+80h] [rbp-9h]
  _DWORD *v82; // [rsp+88h] [rbp-1h]
  DirectUI::Value *v83; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v84[2]; // [rsp+98h] [rbp+Fh] BYREF

  v83 = 0LL;
  v76 = a2;
  v3 = a1;
  v81 = a1;
  ButtonContainer = CCommandBar::_GetButtonContainer(a1);
  Children = (_DWORD *)DirectUI::Element::GetChildren(ButtonContainer, &v83);
  v82 = Children;
  v6 = Children;
  if ( Children )
    v7 = *Children & 0xFFFFFFF;
  else
    v7 = 0;
  v8 = a2[1];
  v75 = v8;
  if ( v8 > 0x7FFFFFFF )
  {
    LODWORD(v8) = -1;
    Button = -2147024362;
    v75 = 0xFFFFFFFFLL;
  }
  else
  {
    Button = 0;
  }
  v10 = (unsigned int)(v7 - 1);
  if ( Button >= 0 )
  {
    v11 = v76;
    v12 = (int)v10;
    do
    {
      if ( (int)v10 < 0 )
        break;
      if ( (*v6 & 0x10000000) != 0 )
        v13 = (_DWORD *)*((_QWORD *)v6 + 1);
      else
        v13 = v6 + 2;
      v14 = element_interface_cast<ICommandButton>(*(CCommandButton **)&v13[2 * v10]);
      v77 = v14;
      lpString1 = 0LL;
      v73 = 0LL;
      v74 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v73 = -1LL;
      v74 = -1LL;
      Button = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v14 + 8LL))(v77, &lpString1);
      if ( Button >= 0 )
      {
        Button = CCommandBar::_ShouldDeleteButton(
                   (_DWORD)v3,
                   (_DWORD)v77,
                   (_DWORD)v6,
                   v10,
                   (__int64)v11,
                   (__int64)v3 + (int)v10 + 336);
        *((_BYTE *)v84 + v12) = *((_BYTE *)v3 + v12 + 336);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v10 = (unsigned int)(v10 - 1);
      --v12;
    }
    while ( Button >= 0 );
    LODWORD(v8) = v75;
  }
  v15 = 0LL;
  v16 = v7;
  v17 = (int)v8;
  v80 = (int)v8;
  v69 = 0;
  v77 = (void *)v16;
  if ( Button < 0 )
    goto LABEL_39;
  v18 = 0LL;
  do
  {
    if ( v18 >= v16 )
      break;
    if ( *((_BYTE *)v84 + v18) )
      goto LABEL_38;
    if ( (*v6 & 0x10000000) != 0 )
      v19 = (_DWORD *)*((_QWORD *)v6 + 1);
    else
      v19 = v6 + 2;
    v20 = element_interface_cast<ICommandButton>(*(CCommandButton **)&v19[2 * v15]);
    lpString1 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v73 = -1LL;
    v74 = -1LL;
    Button = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v20 + 8LL))(v20, &lpString1);
    if ( Button < 0 || (int)CCommandBar::_GetButtonPositionWhenComplete(v21, lpString1, (__int64)v76, 0) >= 0 )
      goto LABEL_37;
    v22 = v8 - 1;
    v23 = (char *)(v17 - 1);
    v78 = (char *)(v17 - 1);
    if ( v22 < 0 )
      goto LABEL_36;
    v24 = 32LL * (_QWORD)v23;
    while ( 1 )
    {
      if ( CCommandBar::s_AreVerbsEqual(lpString1, *(LPCWCH *)(v24 + *v76 + 8), 0)
        || !CCommandBar::s_AreVerbsEqual(lpString1, *(LPCWCH *)(v24 + *v76 + 8), 1) )
      {
        goto LABEL_32;
      }
      Value = DirectUI::Element::GetValue(
                v3,
                (const struct DirectUI::PropertyInfo *(*)(void))CCommandBar::ModeProp,
                2,
                0LL);
      DirectUI::Value::GetInt(Value);
      v27 = v26;
      DirectUI::Value::Release(Value);
      Button = CCommandBar::_CreateButton(
                 v28,
                 (struct DirectUI::Element *)(*v76 + 32LL * v22),
                 v27,
                 v29,
                 (_QWORD *)v3 + v69 + 43);
      if ( Button >= 0 )
        break;
      v23 = v78;
LABEL_32:
      --v23;
      v24 -= 32LL;
      --v22;
      v78 = v23;
      if ( v22 < 0 )
        goto LABEL_35;
    }
    v30 = v78;
    *((_BYTE *)v84 + v18) = 1;
    *((_BYTE *)&v84[1] + (_QWORD)v30) = 1;
LABEL_35:
    v17 = v80;
LABEL_36:
    LODWORD(v8) = v75;
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    LODWORD(v15) = v69;
    v16 = (__int64)v77;
LABEL_38:
    v15 = (unsigned int)(v15 + 1);
    ++v18;
    v69 = v15;
  }
  while ( Button >= 0 );
LABEL_39:
  v31 = 0LL;
  if ( Button >= 0 )
  {
    v32 = v76;
    v33 = 0LL;
    do
    {
      if ( v33 >= v16 )
        break;
      if ( !*((_BYTE *)v84 + v33) )
      {
        if ( (*v6 & 0x10000000) != 0 )
          v34 = (_DWORD *)*((_QWORD *)v6 + 1);
        else
          v34 = v6 + 2;
        v35 = element_interface_cast<ICommandButton>(*(CCommandButton **)&v34[2 * v31]);
        lpString1 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v73 = -1LL;
        v74 = -1LL;
        Button = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v35 + 8LL))(v35, &lpString1);
        ButtonPositionWhenComplete = CCommandBar::_GetButtonPositionWhenComplete(v36, lpString1, (__int64)v32, 0);
        if ( ButtonPositionWhenComplete >= 0 )
        {
          *((_BYTE *)v84 + v33) = 1;
          if ( (unsigned int)(v8 - ButtonPositionWhenComplete - 2) <= 5 )
            *((_BYTE *)v84 + (int)v8 - ButtonPositionWhenComplete + 7) = 1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v16 = (__int64)v77;
      }
      v31 = (unsigned int)(v31 + 1);
      ++v33;
    }
    while ( Button >= 0 );
    v3 = v81;
  }
  v38 = 0;
  v70 = 0;
  if ( Button >= 0 )
  {
    v39 = v75;
    v40 = 0LL;
    v79 = 0LL;
    do
    {
      if ( v40 >= v16 )
        break;
      if ( !*((_BYTE *)v84 + v40) )
      {
        v41 = v39 - 1;
        if ( v39 - 1 >= 0 )
        {
          v42 = v76;
          v43 = (char *)v84 + v80 + 7;
          v44 = 32LL * v41;
          v78 = (char *)v84 + v80 + 7;
          do
          {
            if ( !*v43 )
            {
              v45 = DirectUI::Element::GetValue(
                      v3,
                      (const struct DirectUI::PropertyInfo *(*)(void))CCommandBar::ModeProp,
                      2,
                      0LL);
              DirectUI::Value::GetInt(v45);
              v47 = v46;
              DirectUI::Value::Release(v45);
              Button = CCommandBar::_CreateButton(
                         v48,
                         (struct DirectUI::Element *)(v44 + *v42),
                         v47,
                         v49,
                         (_QWORD *)v3 + v70 + 51);
              v43 = v78;
            }
            --v43;
            v44 -= 32LL;
            --v41;
            v78 = v43;
          }
          while ( v41 >= 0 );
          v40 = v79;
          v39 = v75;
          v38 = v70;
          v16 = (__int64)v77;
        }
      }
      ++v38;
      ++v40;
      v70 = v38;
      v79 = v40;
    }
    while ( Button >= 0 );
    v6 = v82;
  }
  v50 = v75 - 1;
  v71 = v75 - 1;
  if ( Button >= 0 )
  {
    v51 = 32LL * v50;
    v52 = (char *)v3 + 8 * (v80 - v50) + 464;
    v84[0] = v52;
    do
    {
      if ( v50 < 0 )
        break;
      v53 = 0;
      if ( v6 )
      {
        v54 = 0LL;
        v55 = v76;
        do
        {
          if ( v53 || (unsigned int)v54 >= (*v6 & 0xFFFFFFFu) )
            break;
          if ( (*v6 & 0x10000000) != 0 )
            v56 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v56 = v6 + 2;
          v57 = element_interface_cast<ICommandButton>(*(CCommandButton **)&v56[2 * v54]);
          lpString1 = 0LL;
          v73 = 0LL;
          v74 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          v73 = -1LL;
          v74 = -1LL;
          Button = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v57 + 8LL))(v57, &lpString1);
          if ( Button >= 0 )
            v53 = CCommandBar::s_AreVerbsEqual(*(LPCWCH *)(v51 + *v55 + 8), lpString1, 1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          v54 = (unsigned int)(v54 + 1);
        }
        while ( Button >= 0 );
        v3 = v81;
        v50 = v71;
        v52 = (char *)v84[0];
      }
      if ( Button >= 0 )
      {
        if ( !v53 )
        {
          v58 = v76;
          v59 = (CCommandButton **)((char *)v3 + 408);
          v60 = 0;
          LODWORD(v75) = 0;
          do
          {
            if ( v53 || v60 >= *((_DWORD *)v3 + 83) )
              break;
            v61 = *(v59 - 8);
            if ( v61 )
            {
              if ( *v59 )
                v61 = *v59;
              v62 = element_interface_cast<ICommandButton>(v61);
              lpString1 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              v73 = -1LL;
              v74 = -1LL;
              Button = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v62 + 8LL))(v62, &lpString1);
              if ( Button >= 0 )
                v53 = CCommandBar::s_AreVerbsEqual(*(LPCWCH *)(v51 + *v58 + 8), lpString1, 0);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
              v60 = v75;
            }
            ++v60;
            ++v59;
            LODWORD(v75) = v60;
          }
          while ( Button >= 0 );
          v6 = v82;
        }
        if ( Button >= 0 && !v53 )
        {
          v63 = DirectUI::Element::GetValue(
                  v3,
                  (const struct DirectUI::PropertyInfo *(*)(void))CCommandBar::ModeProp,
                  2,
                  0LL);
          DirectUI::Value::GetInt(v63);
          v65 = v64;
          DirectUI::Value::Release(v63);
          Button = CCommandBar::_CreateButton(v66, (struct DirectUI::Element *)(*v76 + 32LL * v71), v65, v67, &v79);
          if ( Button >= 0 )
            *(_QWORD *)v84[0] = v79;
        }
        v52 = (char *)v84[0];
        v50 = v71;
      }
      --v50;
      v52 += 8;
      v51 -= 32LL;
      v71 = v50;
      v84[0] = v52;
    }
    while ( Button >= 0 );
  }
  if ( v76 == (_QWORD *)((char *)v3 + 600) )
  {
    CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)v3 + 600);
    *((_WORD *)v3 + 316) = 0;
  }
  CValuePtr::Release(&v83);
  return (unsigned int)Button;
}
