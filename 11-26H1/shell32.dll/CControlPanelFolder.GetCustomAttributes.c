/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z
 *     ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?IsOS_OS_TABLETPC@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct tagControlPanelCategoryInfo *a4,
        unsigned int *a5)
{
  int (__fastcall ***v9)(_QWORD, GUID *, struct IShellFolder **); // rcx
  const struct _tagpropertykey *v10; // r8
  int SystemMetrics; // edi
  const struct _tagpropertykey *v12; // r8
  bool v13; // zf
  int v14; // eax
  unsigned int v15; // r8d
  bool v16; // dl
  __int64 v17; // r9
  char IsDigitizerAttached; // al
  GUID *v19; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23[12]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[48]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v25[6]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v26[6]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v27[6]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v28[6]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v29[6]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v30[6]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v31[6]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v32[6]; // [rsp+370h] [rbp+270h] BYREF
  _OWORD v33[6]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _OWORD v34[6]; // [rsp+430h] [rbp+330h] BYREF
  _OWORD v35[6]; // [rsp+490h] [rbp+390h] BYREF
  _OWORD v36[6]; // [rsp+4F0h] [rbp+3F0h] BYREF

  if ( (a3 & 0x100000) != 0 )
  {
    v9 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellFolder **))*((_QWORD *)this - 5);
    v22 = 0LL;
    if ( (**v9)(v9, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v22) >= 0 )
    {
      if ( *((_DWORD *)this + 14) )
      {
        LODWORD(lpString1) = 0;
        if ( a4 )
        {
          v15 = *((_DWORD *)a4 + 12);
          LODWORD(lpString1) = v15;
        }
        else
        {
          if ( (int)GetInt32ArrayProperty(
                      (struct IShellFolder2 *)v22,
                      a2,
                      v10,
                      v23,
                      bIgnoreCase,
                      (unsigned int *)&lpString1) < 0 )
          {
            goto LABEL_5;
          }
          v15 = (unsigned int)lpString1;
          a4 = (struct tagControlPanelCategoryInfo *)v23;
        }
        if ( v15 )
        {
          v16 = 0;
          v17 = 0LL;
          while ( !v16 )
          {
            v16 = *((_DWORD *)a4 + v17) == *((_DWORD *)this + 14);
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 >= v15 )
            {
              if ( !v16 )
              {
                *a5 |= 0x100000u;
              }
              break;
            }
          }
        }
      }
LABEL_5:
      if ( (*a5 & 0x100000) != 0 )
      {
        goto LABEL_27;
      }
      SystemMetrics = GetSystemMetrics(67);
      if ( SystemMetrics > 0 )
      {
        if ( (LODWORD(lpString1) = 0, (int)GetInt32Property((struct IShellFolder2 *)v22, a2, v12, (int *)&lpString1) < 0)
          || SystemMetrics == 1 && ((unsigned __int8)lpString1 & 1) == 0
          || (unsigned int)(SystemMetrics - 2) <= 1 && ((unsigned __int8)lpString1 & 2) == 0 )
        {
          *a5 |= 0x100000u;
        }
      }
      if ( (*a5 & 0x100000) != 0 )
      {
        goto LABEL_27;
      }
      lpString1 = 0LL;
      if ( (int)DisplayNameOfAsString(v22, (const ITEMIDLIST *)a2, 0x8001u, (unsigned __int16 **)&lpString1) < 0 )
      {
        goto LABEL_27;
      }
      wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
      wcscpy((wchar_t *)v25, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
      wcscpy((wchar_t *)v29, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
      wcscpy((wchar_t *)v30, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
      wcscpy((wchar_t *)v26, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
      wcscpy((wchar_t *)v27, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
      wcscpy((wchar_t *)v28, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
      wcscpy((wchar_t *)v31, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
      wcscpy((wchar_t *)v32, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
      wcscpy((wchar_t *)v33, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
      wcscpy((wchar_t *)v34, L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}");
      wcscpy((wchar_t *)v35, L"::{5FFAA809-0961-40CF-90A4-58037867FA50}");
      wcscpy((wchar_t *)v36, L"::{995D28E5-A9C1-4A82-8EFB-C1CE53C06F07}");
      if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
      {
        v14 = IsMobilityCenterEnabledWithOverride();
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v25, -1, 1) == 2 )
        {
          goto LABEL_25;
        }
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v26, -1, 1) == 2 )
        {
          IsDigitizerAttached = CControlPanelFolder::_IsDigitizerAttached();
          goto LABEL_46;
        }
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v27, -1, 1) == 2 )
        {
          v14 = IsOS_OS_TABLETPC();
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v28, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v29, -1, 1) == 2 )
            {
              v19 = &GUID_DEVINTERFACE_SIDESHOW;
            }
            else
            {
              if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v30, -1, 1) != 2 )
              {
                if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v31, -1, 1) == 2 )
                {
                  IsDigitizerAttached = CControlPanelFolder::_IsIrDASupported();
                }
                else
                {
                  if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v32, -1, 1) != 2 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v33, -1, 1) == 2
                      || CompareStringOrdinal(lpString1, -1, (LPCWCH)v34, -1, 1) == 2
                      || CompareStringOrdinal(lpString1, -1, (LPCWCH)v35, -1, 1) == 2 )
                    {
                      goto LABEL_25;
                    }
                    v13 = CompareStringOrdinal(lpString1, -1, (LPCWCH)v36, -1, 1) == 2;
                    goto LABEL_24;
                  }
                  IsDigitizerAttached = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
                }
                goto LABEL_46;
              }
              v19 = &GUID_DEVINTERFACE_NFP;
            }
            IsDigitizerAttached = IsDeviceConnected(v19);
LABEL_46:
            v13 = IsDigitizerAttached == 0;
LABEL_24:
            if ( !v13 )
            {
LABEL_26:
              CoTaskMemFree((LPVOID)lpString1);
LABEL_27:
              ((void (__fastcall *)(struct IShellFolder *))v22->lpVtbl->Release)(v22);
              goto LABEL_2;
            }
LABEL_25:
            *a5 |= 0x100000u;
            goto LABEL_26;
          }
          v14 = IsOS_OS_ANYSERVER();
        }
      }
      v13 = v14 == 0;
      goto LABEL_24;
    }
  }
LABEL_2:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
