/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(__int64 a1, int a2, bool *a3)
{
  RTL_SRWLOCK *v3; // r12
  __int64 v7; // rcx
  char v8; // bl
  void **v9; // rcx
  char v10; // al
  int v11; // r15d
  int v12; // ebp
  __int64 v13; // r14
  void **i; // rax
  bool v15; // zf
  const WCHAR *v16; // rbx
  const WCHAR *v17; // r13
  LSTATUS ValueW; // eax
  bool v19; // sf
  LSTATUS v20; // eax
  bool v21; // sf
  __int64 v22; // rcx
  int *v23; // r8
  __int64 (*v24)(void); // rax
  char *v25; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  int pvData; // [rsp+88h] [rbp+10h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 208);
  *a3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 208));
  if ( (unsigned int)(a2 - 20) <= 0x13 )
  {
    v11 = *(_DWORD *)(a1 + 4LL * (unsigned int)(a2 - 20) + 252);
    v12 = v11;
    v13 = (unsigned int)(a2 - 20);
    for ( i = (void **)&unk_1803D2B20; i != &CImmersiveSettingsCache::`vftable'; i += 5 )
    {
      if ( *(_DWORD *)i == a2 )
      {
        if ( i[4] )
        {
          v12 = ((__int64 (__fastcall *)(void **))i[4])(i);
        }
        else
        {
          v16 = (const WCHAR *)i[2];
          v17 = (const WCHAR *)i[1];
          v12 = *((_DWORD *)i + 6);
          pvData = 0;
          pcbData = 4;
          ValueW = RegGetValueW(HKEY_CURRENT_USER, v17, v16, 0x10u, 0LL, &pvData, &pcbData);
          v19 = ValueW < 0;
          if ( ValueW > 0 )
          {
            v19 = 1;
          }
          if ( !v19 )
          {
            goto LABEL_16;
          }
          pcbData = 4;
          v20 = RegGetValueW(HKEY_LOCAL_MACHINE, v17, v16, 0x10u, 0LL, &pvData, &pcbData);
          v21 = v20 < 0;
          if ( v20 > 0 )
          {
            v21 = 1;
          }
          if ( !v21 )
          {
LABEL_16:
            v12 = pvData;
          }
        }
        break;
      }
    }
    *(_DWORD *)(a1 + 4 * v13 + 252) = v12;
    v15 = v11 == v12;
    goto LABEL_18;
  }
  if ( a2 > 10 )
  {
    v7 = (unsigned int)(a2 - 11);
    if ( a2 == 11 )
    {
      v25 = (char *)(a1 + 224);
      goto LABEL_45;
    }
    v7 = (unsigned int)(a2 - 12);
    if ( a2 == 12 )
    {
      v25 = (char *)(a1 + 225);
      goto LABEL_45;
    }
    v7 = (unsigned int)(a2 - 13);
    if ( a2 == 13 )
    {
      v25 = (char *)(a1 + 218);
      goto LABEL_45;
    }
    v22 = (unsigned int)(a2 - 14);
    if ( a2 == 14 )
    {
      v23 = (int *)(a1 + 232);
    }
    else
    {
      v22 = (unsigned int)(a2 - 15);
      if ( a2 == 15 )
      {
        v23 = (int *)(a1 + 236);
      }
      else
      {
        v22 = (unsigned int)(a2 - 16);
        if ( a2 == 16 )
        {
          v23 = (int *)(a1 + 240);
        }
        else
        {
          v22 = (unsigned int)(a2 - 17);
          if ( a2 == 17 )
          {
            v23 = (int *)(a1 + 244);
          }
          else
          {
            v22 = (unsigned int)(a2 - 18);
            if ( a2 == 18 )
            {
              v23 = (int *)(a1 + 248);
            }
            else
            {
              if ( a2 != 19 )
              {
                goto LABEL_19;
              }
              v23 = (int *)(a1 + 332);
            }
          }
        }
      }
    }
    CImmersiveSettingsCache::_LoadSetting(v22, a2, v23, a3);
    goto LABEL_19;
  }
  if ( a2 == 10 )
  {
    v25 = (char *)(a1 + 228);
    goto LABEL_45;
  }
  v7 = (unsigned int)a2;
  if ( !a2 )
  {
    v25 = (char *)(a1 + 216);
    goto LABEL_45;
  }
  v7 = (unsigned int)(a2 - 1);
  if ( a2 == 1 )
  {
    v25 = (char *)(a1 + 223);
LABEL_45:
    CImmersiveSettingsCache::_LoadSetting(v7, a2, v25, a3);
    goto LABEL_19;
  }
  v7 = (unsigned int)(a2 - 3);
  if ( a2 == 3 )
  {
    v25 = (char *)(a1 + 219);
    goto LABEL_45;
  }
  if ( a2 == 4 )
  {
    v8 = *(_BYTE *)(a1 + 217);
    v9 = (void **)&unk_1803D3070;
    v10 = v8;
    while ( v9 != &Microsoft::WRL::SimpleClassFactory<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,0>::`vftable' )
    {
      if ( *(_DWORD *)v9 == 4 )
      {
        v24 = (__int64 (*)(void))v9[6];
        if ( v24 )
        {
          v10 = v24();
        }
        else
        {
          v10 = CImmersiveSettingsCache::s_BoolSettingDefaultHandling((const struct BoolSetting *)v9);
        }
        break;
      }
      v9 += 7;
    }
    *(_BYTE *)(a1 + 217) = v10;
    v15 = v8 == v10;
LABEL_18:
    *a3 = !v15;
    goto LABEL_19;
  }
  v7 = (unsigned int)(a2 - 5);
  if ( a2 == 5 )
  {
    v25 = (char *)(a1 + 220);
    goto LABEL_45;
  }
  v7 = (unsigned int)(a2 - 6);
  if ( a2 == 6 )
  {
    v25 = (char *)(a1 + 226);
    goto LABEL_45;
  }
  v7 = (unsigned int)(a2 - 7);
  if ( a2 == 7 )
  {
    v25 = (char *)(a1 + 227);
    goto LABEL_45;
  }
  v7 = (unsigned int)(a2 - 8);
  if ( a2 == 8 )
  {
    v25 = (char *)(a1 + 221);
    goto LABEL_45;
  }
  if ( a2 == 9 )
  {
    v25 = (char *)(a1 + 222);
    goto LABEL_45;
  }
LABEL_19:
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
