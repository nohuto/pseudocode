/*
 * XREFs of ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D5C40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800D63D8 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1800D6868 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x1800D6890 (-GetSuperPlainDriveIcon@CMountPoint@@SA-AW4SHSTOCKICONID@@PEBGI@Z.c)
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180227A04 (-_GetCDROMIcon@CMtPtLocal@@AEAA-AW4SHSTOCKICONID@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1805A3A98 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1805A5B94 (-_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1805A5D5C (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1805A60BC (-_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetIcon(WCHAR *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // rsi
  CMtPtLocal *v6; // rcx
  _WORD *v7; // rcx
  int v8; // ecx
  enum SHSTOCKICONID RemovableDriveIcon; // eax
  enum SHSTOCKICONID v10; // r10d
  unsigned __int16 *v12; // rdx
  CMtPtLocal *v13; // rcx
  UINT DriveTypeW; // eax
  int v15; // eax
  const unsigned __int16 *v16; // r8
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rax
  unsigned int v23; // [rsp+30h] [rbp-10h] BYREF

  v3 = a3;
  v23 = 58;
  *a2 = 0;
  if ( !(unsigned int)CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerLocked(v6) )
    {
      v22 = *((_QWORD *)v13 + 72);
      if ( *(_DWORD *)(v22 + 36) != 4 )
      {
        if ( *(_DWORD *)(v22 + 36) != 8 )
          goto LABEL_48;
        goto LABEL_40;
      }
LABEL_42:
      RemovableDriveIcon = (unsigned int)CMtPtLocal::_GetRemovableDriveIcon(v13);
      goto LABEL_9;
    }
    if ( !(unsigned int)CMountPoint::_GetLegacyRegIconLabel(v13, v12, v3, 1) )
    {
      DriveTypeW = GetDriveTypeW(this + 26);
      RemovableDriveIcon = CMountPoint::GetSuperPlainDriveIcon(this + 26, DriveTypeW);
      goto LABEL_9;
    }
LABEL_25:
    RemovableDriveIcon = PathParseIconLocationW(a2);
    goto LABEL_9;
  }
  if ( *(_DWORD *)(*((_QWORD *)v6 + 72) + 36LL) != 4 )
  {
LABEL_3:
    v7 = *(_WORD **)(*((_QWORD *)this + 72) + 144LL);
    if ( !v7 || !*v7 || CMtPtLocal::GetAutorunIcon((CMtPtLocal *)this, a2, v3) < 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      {
        if ( (*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 488LL))(this)
          || (v16 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL)) == 0LL )
        {
          v16 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 160LL);
        }
        StringCchCopyExW(a2, v3, v16, 0LL, 0LL, 0x900u);
      }
      if ( !*a2 && !(unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)this, a2, v3, 1) )
      {
        v8 = *(_DWORD *)(*((_QWORD *)this + 72) + 36LL);
        if ( v8 == 16 )
        {
          RemovableDriveIcon = CMtPtLocal::_GetCDROMIcon((CMtPtLocal *)this);
LABEL_9:
          v23 = RemovableDriveIcon;
          v10 = RemovableDriveIcon;
          goto LABEL_10;
        }
        v17 = v8 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 2;
            if ( v19 )
            {
              v20 = v19 - 4;
              if ( v20 )
              {
                v21 = v20 - 8;
                if ( v21 )
                {
                  if ( v21 == 16 )
                    v10 = SIID_CLUSTEREDDRIVE;
                  else
                    v10 = SIID_DRIVEUNKNOWN;
                }
                else
                {
                  v10 = SIID_DRIVECD;
                }
                goto LABEL_45;
              }
              v13 = (CMtPtLocal *)this;
LABEL_40:
              RemovableDriveIcon = (unsigned int)CMtPtLocal::_GetFixedDriveIcon(v13);
              goto LABEL_9;
            }
            v13 = (CMtPtLocal *)this;
            goto LABEL_42;
          }
          v10 = SIID_DRIVE525;
        }
        else
        {
          v10 = SIID_DRIVE35;
        }
LABEL_45:
        v23 = v10;
        goto LABEL_10;
      }
    }
    goto LABEL_25;
  }
  v15 = CMtPtLocal::_GetRemovableDriveIcon(v6);
  v10 = v15;
  if ( v15 != 7 )
    goto LABEL_18;
  if ( CMtPtLocal::_GetMetadataIcon((CMtPtLocal *)this, a2, v3) )
  {
    v15 = PathParseIconLocationW(a2);
    v10 = v15;
LABEL_18:
    v23 = v15;
    goto LABEL_20;
  }
  v10 = v23;
LABEL_20:
  if ( *a2 )
    return (unsigned int)v10;
  if ( v10 == SIID_DRIVEUNKNOWN )
    goto LABEL_3;
LABEL_10:
  if ( !*a2 )
  {
LABEL_48:
    GetShellIconLocationParts(v10, a2, v3, (int *)&v23);
    return v23;
  }
  return (unsigned int)v10;
}
