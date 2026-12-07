/*
 * XREFs of ReadPointerDeviceSettingsFull
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?CreatePredictionSettings@@YAJPEAUtagDEVICECONFIG_SETTING@@KPEAGK@Z
 *     ?GetCustomFlick@@YAHPEAUtagCUSTOM_FLICK@@@Z
 *     ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 *     ?GetPredictionSettings@@YAJPEAUtagDEVICECONFIG_SETTING@@KPEAGK@Z
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 *     GetLocalMachineRegistryDWORDValues
 */

__int64 __fastcall ReadPointerDeviceSettingsFull(int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebp
  __int64 UserSessionState; // rax
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 *v9; // r8
  __int64 v10; // r9
  __int64 v11; // r14
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // rbp
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  unsigned int v20; // eax
  int v21; // esi
  int v22; // r14d
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  unsigned int v26; // eax
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  int v30; // esi
  _DWORD *v32; // rsi
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rsi
  int LocalMachineRegistryDWORDValues; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  unsigned int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  __int128 v53; // [rsp+20h] [rbp-28h] BYREF
  __int128 v54; // [rsp+30h] [rbp-18h]

  v5 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v11 = UserSessionState;
  v12 = a1 - 148;
  if ( !v12 )
  {
    if ( !*(_DWORD *)(UserSessionState + 19392) )
    {
      LoadPointerDevicePenSettings(v8, (__int64)v7, (__int64)v9, v10);
    }
    v40 = *(_QWORD *)(v11 + 19400);
    *(_QWORD *)&v53 = L"PreventFlicks";
    *((_QWORD *)&v53 + 1) = 0LL;
    v54 = *(_OWORD *)(v40 + 96);
    LocalMachineRegistryDWORDValues = GetLocalMachineRegistryDWORDValues(
                                        v8,
                                        (size_t)L"\\Software\\Policies\\Microsoft\\TabletPC",
                                        &v53);
    if ( HIDWORD(v53) )
    {
      if ( LocalMachineRegistryDWORDValues >= 0 )
      {
LABEL_49:
        v42 = *(_DWORD *)(v40 + 12);
        if ( v42 == -1 )
        {
          v42 = *(_DWORD *)(v40 + 8);
        }
        *(_DWORD *)a2 = v42;
        v43 = *(_DWORD *)(v40 + 28);
        if ( v43 == -1 )
        {
          v43 = *(_DWORD *)(v40 + 24);
        }
        *(_DWORD *)(a2 + 4) = v43;
        v44 = *(_DWORD *)(v40 + 44);
        if ( v44 == -1 )
        {
          v44 = *(_DWORD *)(v40 + 40);
        }
        *(_DWORD *)(a2 + 8) = v44;
        v45 = *(_DWORD *)(v40 + 60);
        if ( v45 == -1 )
        {
          v45 = *(_DWORD *)(v40 + 56);
        }
        *(_DWORD *)(a2 + 12) = v45;
        v46 = *(_DWORD *)(v40 + 76);
        if ( v46 == -1 )
        {
          v46 = *(_DWORD *)(v40 + 72);
        }
        *(_DWORD *)(a2 + 16) = v46;
        v47 = *(_DWORD *)(v40 + 92);
        if ( v47 == -1 )
        {
          v47 = *(_DWORD *)(v40 + 88);
        }
        *(_DWORD *)(a2 + 20) = v47;
        v48 = DWORD2(v54);
        if ( v5 != -1 )
        {
          v48 = v5;
        }
        *(_DWORD *)(a2 + 24) = v48;
        v49 = *(_DWORD *)(v40 + 124);
        if ( v49 == -1 )
        {
          v49 = *(_DWORD *)(v40 + 120);
        }
        *(_DWORD *)(a2 + 28) = v49;
        v50 = *(_DWORD *)(v40 + 140);
        if ( v50 == -1 )
        {
          v50 = *(_DWORD *)(v40 + 136);
        }
        *(_DWORD *)(a2 + 32) = v50;
        v51 = *(_DWORD *)(v40 + 156);
        if ( v51 == -1 )
        {
          v51 = *(_DWORD *)(v40 + 152);
        }
        *(_DWORD *)(a2 + 36) = v51;
        return 1;
      }
    }
    else if ( (unsigned int)GetDWORDSettingValues(6LL, (__int64)&v53, 1LL) && HIDWORD(v53) == 1 )
    {
      goto LABEL_49;
    }
    v5 = HIDWORD(v54);
    goto LABEL_49;
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    v32 = *(_DWORD **)(UserSessionState + 19224);
    if ( !*(_DWORD *)(UserSessionState + 19216) )
    {
      GetDWORDSettingValues(7LL, *(_QWORD *)(UserSessionState + 19224), 7LL);
    }
    v33 = v32[3];
    if ( v33 == -1 )
    {
      v33 = v32[2];
    }
    *(_DWORD *)a2 = v33;
    v34 = v32[7];
    if ( v34 == -1 )
    {
      v34 = v32[6];
    }
    *(_DWORD *)(a2 + 4) = v34;
    v35 = v32[11];
    if ( v35 == -1 )
    {
      v35 = v32[10];
    }
    *(_DWORD *)(a2 + 8) = v35;
    v36 = v32[15];
    if ( v36 == -1 )
    {
      v36 = v32[14];
    }
    *(_DWORD *)(a2 + 12) = v36;
    v37 = v32[19];
    if ( v37 == -1 )
    {
      v37 = v32[18];
    }
    *(_DWORD *)(a2 + 16) = v37;
    v38 = v32[23];
    if ( v38 == -1 )
    {
      v38 = v32[22];
    }
    *(_DWORD *)(a2 + 20) = v38;
    v39 = v32[27];
    if ( v39 == -1 )
    {
      v39 = v32[26];
    }
    *(_DWORD *)(a2 + 24) = v39;
    return 1;
  }
  v14 = v13 - 2;
  if ( !v14 )
  {
    return GetFlickMap((struct tagFLICK_MAP *)a2, (int)v7, (__int64)v9);
  }
  v15 = v14 - 2;
  if ( !v15 )
  {
    return GetCustomFlick((GUID *)a2);
  }
  if ( v15 == 2 )
  {
    if ( !*(_DWORD *)(UserSessionState + 19664)
      && (int)CreatePredictionSettings(*(struct tagDEVICECONFIG_SETTING **)(UserSessionState + 19672), v7, v9) >= 0 )
    {
      *(_DWORD *)(v11 + 19664) = 1;
    }
    if ( *(_DWORD *)(v11 + 19664) == 1 )
    {
      v16 = *(_QWORD *)(v11 + 19672);
      GetPredictionSettings((struct tagDEVICECONFIG_SETTING *)v16, v7, v9);
      v20 = *(_DWORD *)(v16 + 12);
      v21 = 60;
      if ( v20 == -1 )
      {
        v22 = *(_DWORD *)(v16 + 8);
      }
      else
      {
        v22 = 60;
        if ( v20 <= 0x3C )
        {
          v22 = *(_DWORD *)(v16 + 12);
        }
      }
      *(_DWORD *)(a2 + 4) = v22;
      *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 20096) = v22;
      v26 = *(_DWORD *)(v16 + 28);
      if ( v26 == -1 )
      {
        v21 = *(_DWORD *)(v16 + 24);
      }
      else if ( v26 <= 0x3C )
      {
        v21 = *(_DWORD *)(v16 + 28);
      }
      *(_DWORD *)(a2 + 8) = v21;
      *(_DWORD *)(W32GetUserSessionState(v24, v23, v25) + 20100) = v21;
      v30 = *(_DWORD *)(v16 + 44);
      if ( v30 == -1 )
      {
        v30 = *(_DWORD *)(v16 + 40);
      }
      *(_DWORD *)(a2 + 12) = v30;
      *(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 20104) = v30;
      return 1;
    }
  }
  return v5;
}
