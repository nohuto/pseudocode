/*
 * XREFs of ?PopulatePropertyStore@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x1801436DC
 * Callers:
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?PopulateLogoProperties@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x180143C9C (-PopulateLogoProperties@CCacheTile@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheTile::PopulatePropertyStore(CCacheTile *this, char *a2, struct IPropertyStore *a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v7; // eax
  int v8; // ebx
  struct IPropertyStoreVtbl *v9; // rax
  int v10; // eax
  struct IPropertyStoreVtbl *v11; // rax
  int v12; // eax
  struct IPropertyStoreVtbl *v13; // rax
  int v14; // eax
  struct IPropertyStoreVtbl *v15; // rax
  int v16; // eax
  struct IPropertyStoreVtbl *v17; // rax
  int v18; // eax
  struct IPropertyStoreVtbl *v19; // rax
  int v20; // eax
  struct IPropertyStoreVtbl *v21; // rax
  int v22; // eax
  struct IPropertyStoreVtbl *v23; // rax
  int v24; // eax
  struct IPropertyStoreVtbl *v25; // rax
  int v26; // eax
  struct IPropertyStoreVtbl *v27; // rax
  int v28; // eax
  char *v29; // rax
  char *v30; // rax
  struct IPropertyStoreVtbl *v31; // rax
  int v32; // eax
  int v33; // eax
  int v35; // [rsp+20h] [rbp-20h] BYREF
  char *v36; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  LODWORD(v36) = *((_DWORD *)this + 2);
  lpVtbl = a3->lpVtbl;
  LOWORD(v35) = 19;
  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))lpVtbl->SetValue)(
         a3,
         &PKEY_Tile_Flags,
         &v35);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x289,
      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
      (const char *)(unsigned int)v7,
      v35);
  if ( v8 >= 0 )
  {
    LODWORD(v36) = *((_DWORD *)this + 3);
    v9 = a3->lpVtbl;
    LOWORD(v35) = 19;
    v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v9->SetValue)(
            a3,
            &PKEY_Tile_Foreground,
            &v35);
    v8 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28C,
        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
        (const char *)(unsigned int)v10,
        v35);
    if ( v8 >= 0 )
    {
      LODWORD(v36) = *((_DWORD *)this + 4);
      v11 = a3->lpVtbl;
      LOWORD(v35) = 19;
      v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v11->SetValue)(
              a3,
              &PKEY_Tile_Background,
              &v35);
      v8 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x291,
          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
          (const char *)(unsigned int)v12,
          v35);
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)this + 10) == -1 || !&a2[*((unsigned int *)this + 10)] )
        {
          v8 = 0;
        }
        else
        {
          v36 = &a2[*((unsigned int *)this + 10)];
          v13 = a3->lpVtbl;
          LOWORD(v35) = 31;
          v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v13->SetValue)(
                  a3,
                  &PKEY_Tile_LongDisplayName,
                  &v35);
          v8 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1DA,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v14,
              v35);
        }
        if ( v8 >= 0 )
        {
          if ( *((_DWORD *)this + 17) == -1 || !&a2[*((unsigned int *)this + 17)] )
          {
            v8 = 0;
          }
          else
          {
            v36 = &a2[*((unsigned int *)this + 17)];
            v15 = a3->lpVtbl;
            LOWORD(v35) = 31;
            v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v15->SetValue)(
                    a3,
                    &PKEY_AppUserModel_PackageInstallPath,
                    &v35);
            v8 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1DA,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v16,
                v35);
          }
          if ( v8 >= 0 )
          {
            if ( *((_DWORD *)this + 18) == -1 || !&a2[*((unsigned int *)this + 18)] )
            {
              v8 = 0;
            }
            else
            {
              v36 = &a2[*((unsigned int *)this + 18)];
              v17 = a3->lpVtbl;
              LOWORD(v35) = 31;
              v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v17->SetValue)(
                      a3,
                      &PKEY_AppUserModel_PackageFamilyName,
                      &v35);
              v8 = v18;
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1DA,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v18,
                  v35);
            }
            if ( v8 >= 0 )
            {
              if ( *((_DWORD *)this + 19) == -1 || !&a2[*((unsigned int *)this + 19)] )
              {
                v8 = 0;
              }
              else
              {
                v36 = &a2[*((unsigned int *)this + 19)];
                v19 = a3->lpVtbl;
                LOWORD(v35) = 31;
                v20 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v19->SetValue)(
                        a3,
                        &PKEY_AppUserModel_PackageFullName,
                        &v35);
                v8 = v20;
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x1DA,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v20,
                    v35);
              }
              if ( v8 >= 0 )
              {
                if ( *((_DWORD *)this + 20) == -1 || !&a2[*((unsigned int *)this + 20)] )
                {
                  v8 = 0;
                }
                else
                {
                  v36 = &a2[*((unsigned int *)this + 20)];
                  v21 = a3->lpVtbl;
                  LOWORD(v35) = 31;
                  v22 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v21->SetValue)(
                          a3,
                          &PKEY_Software_Publisher,
                          &v35);
                  v8 = v22;
                  if ( v22 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x1DA,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v22,
                      v35);
                }
                if ( v8 >= 0 )
                {
                  if ( *((_DWORD *)this + 21) == -1 || !&a2[*((unsigned int *)this + 21)] )
                  {
                    v8 = 0;
                  }
                  else
                  {
                    v36 = &a2[*((unsigned int *)this + 21)];
                    v23 = a3->lpVtbl;
                    LOWORD(v35) = 31;
                    v24 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, int *))v23->SetValue)(
                            a3,
                            &PKEY_AppUserModel_ParentID,
                            &v35);
                    v8 = v24;
                    if ( v24 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x1DA,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v24,
                        v35);
                  }
                  if ( v8 >= 0 )
                  {
                    if ( *((_DWORD *)this + 16) == -1 || !&a2[*((unsigned int *)this + 16)] )
                    {
                      v8 = 0;
                    }
                    else
                    {
                      v36 = &a2[*((unsigned int *)this + 16)];
                      v25 = a3->lpVtbl;
                      LOWORD(v35) = 31;
                      v26 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v25->SetValue)(
                              a3,
                              &PKEY_ShareTarget_Description,
                              &v35);
                      v8 = v26;
                      if ( v26 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x1DA,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v26,
                          v35);
                    }
                    if ( v8 >= 0 )
                    {
                      if ( *((_DWORD *)this + 22) == -1 || !&a2[*((unsigned int *)this + 22)] )
                      {
                        v8 = 0;
                      }
                      else
                      {
                        v36 = &a2[*((unsigned int *)this + 22)];
                        v27 = a3->lpVtbl;
                        LOWORD(v35) = 31;
                        v28 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, int *))v27->SetValue)(
                                a3,
                                &PKEY_AppUserModel_ActivationContext,
                                &v35);
                        v8 = v28;
                        if ( v28 < 0 )
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x1DA,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v28,
                            v35);
                      }
                      if ( v8 >= 0 )
                      {
                        if ( *((_DWORD *)this + 9) == -1
                          || !&a2[*((unsigned int *)this + 9)]
                          || (*((_DWORD *)this + 9) != -1 ? (v29 = &a2[*((unsigned int *)this + 9)]) : (v29 = 0LL),
                              *((_DWORD *)v29 + 3) == -1 || (v30 = &a2[*((unsigned int *)v29 + 3)]) == 0LL) )
                        {
                          v8 = 0;
                        }
                        else
                        {
                          v36 = v30;
                          v31 = a3->lpVtbl;
                          LOWORD(v35) = 31;
                          v32 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, int *))v31->SetValue)(
                                  a3,
                                  &PKEY_Launcher_WinStoreCategoryName,
                                  &v35);
                          v8 = v32;
                          if ( v32 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x1DA,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v32,
                              v35);
                        }
                        if ( v8 >= 0 )
                        {
                          v33 = CCacheTile::PopulateLogoProperties(this, a2, a3);
                          v8 = v33;
                          if ( v33 < 0 )
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              (void *)0x2C3,
                              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                              (const char *)(unsigned int)v33,
                              v35);
                        }
                        else
                        {
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x2BE,
                            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                            (const char *)(unsigned int)v8,
                            v35);
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x2B9,
                          (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                          (const char *)(unsigned int)v8,
                          v35);
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x2B4,
                        (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                        (const char *)(unsigned int)v8,
                        v35);
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x2AF,
                      (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                      (const char *)(unsigned int)v8,
                      v35);
                  }
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x2AA,
                    (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                    (const char *)(unsigned int)v8,
                    v35);
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2A5,
                  (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                  (const char *)(unsigned int)v8,
                  v35);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2A0,
                (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
                (const char *)(unsigned int)v8,
                v35);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x29B,
              (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
              (const char *)(unsigned int)v8,
              v35);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x296,
            (unsigned int)"shell\\shell32\\appresolvercacheschema.cpp",
            (const char *)(unsigned int)v8,
            v35);
        }
      }
    }
  }
  return (unsigned int)v8;
}
