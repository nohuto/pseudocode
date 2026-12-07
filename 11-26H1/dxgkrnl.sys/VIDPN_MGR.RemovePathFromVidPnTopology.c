/*
 * XREFs of ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 * Callers:
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?RemovePath@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIE@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNTARGETMODE@@QEAA@I@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?PinPathContentRotation@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentScaling@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?UnpinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall VIDPN_MGR::RemovePathFromVidPnTopology(
        VIDPN_MGR *this,
        struct DMMVIDPNTOPOLOGY *const a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // r13
  __int64 v7; // rsi
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DMMVIDPNSOURCEMODESET *v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  struct DMMVIDPNPRESENTPATH *Path; // r14
  __int64 Container; // r15
  int NumPathsFromSource; // eax
  int v22; // eax
  unsigned int v23; // r8d
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v24; // r9d
  unsigned int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  struct DMMVIDPNTARGETMODESET *v30; // rax
  __int64 v31; // rdx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  int v34; // ecx
  __int128 v35; // xmm0
  struct DMMVIDPNTARGETMODESET *v36; // rax
  DMMVIDPNSOURCEMODESET *v37; // rbx
  DMMVIDPNSOURCEMODE *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  UINT cx; // ecx
  int v42; // eax
  struct DMMVIDPNTARGETMODESET *v43; // rax
  char *v44; // rdi
  char *v45; // rdx
  char *v46; // rax
  struct DMMVIDPNSOURCEMODESET *v47; // rcx
  int v48; // eax
  struct DMMVIDPNTARGETMODESET *v49; // rax
  __int64 v50; // rax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 v54; // [rsp+20h] [rbp-E0h]
  char v55; // [rsp+40h] [rbp-C0h]
  char v56; // [rsp+41h] [rbp-BFh]
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v57; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v58; // [rsp+48h] [rbp-B8h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v59; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v60; // [rsp+58h] [rbp-A8h] BYREF
  struct DMMVIDPNTARGETMODESET *v61; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v62[24]; // [rsp+68h] [rbp-98h] BYREF
  _D3DKMDT_VIDPN_SOURCE_MODE v63; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v64[72]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v65; // [rsp+F8h] [rbp-8h]
  __int128 v66; // [rsp+108h] [rbp+8h]
  __int128 v67; // [rsp+118h] [rbp+18h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  int v69; // [rsp+130h] [rbp+30h]
  char v70; // [rsp+13Ch] [rbp+3Ch]
  __int64 v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  int v73; // [rsp+150h] [rbp+50h]

  v5 = a4;
  v7 = a3;
  memset(&v63, 0, sizeof(v63));
  DMMVIDPNTARGETMODE::DMMVIDPNTARGETMODE((DMMVIDPNTARGETMODE *)v64, 0);
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2903;
  }
  if ( (_DWORD)v7 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2904;
  }
  if ( (_DWORD)v5 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2905;
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)a2 + 76)) - 1) & *((_WORD *)a2 + 39)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2911;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v62,
    ((unsigned __int64)a2 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64),
    2u,
    v9,
    v54,
    1LL);
  v10 = DMMVIDPNTOPOLOGY::RemovePath(a2, v7, v5, 0LL);
  v14 = (struct DMMVIDPNSOURCEMODESET *)v10;
  if ( v10 < 0 )
  {
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11, v13);
    v15[3] = v7;
    v15[4] = v5;
    v15[5] = a2;
    v15[6] = v14;
    WdLogGlobalForLineNumber = 2921;
    ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v62, v16, v17);
    return (unsigned int)v14;
  }
  v55 = 0;
  v56 = 0;
  Path = 0LL;
  v57 = D3DKMDT_VPPR_UNPINNED;
  v59 = D3DKMDT_VPPS_UNPINNED;
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v62, v11, v13);
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  if ( *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(this) + 404) + 289LL)
    && *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(this) + 404) + 290LL)
    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(this) + 27) + 64LL) + 40LL) + 28LL) >= 0x4003u )
  {
    v60 = 0LL;
    NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(a2, v7, &v60);
    LODWORD(v14) = NumPathsFromSource;
    if ( NumPathsFromSource == -1071774919 )
    {
      v60 = 0LL;
    }
    else
    {
      if ( NumPathsFromSource < 0 )
      {
        WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), NumPathsFromSource);
        WdLogGlobalForLineNumber = 2948;
        return (unsigned int)v14;
      }
      if ( v60 == 1 )
      {
        v57 = D3DKMDT_VPPR_UNINITIALIZED;
        v22 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(a2, v7, 0LL, (unsigned int *)&v57);
        LODWORD(v14) = v22;
        if ( v22 < 0 )
        {
          WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), v22);
          WdLogGlobalForLineNumber = 2967;
          return (unsigned int)v14;
        }
        if ( v57 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2972;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(a2, v7, v57);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2976;
        }
        v23 = *((_DWORD *)Path + 29);
        v24 = D3DKMDT_VPPR_UNPINNED;
        if ( v23 == 254 || (((unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v23) - 2) & 0xFFFFFFFD) != 0 )
        {
          v57 = v24;
        }
        else
        {
          if ( !a5 )
          {
            LODWORD(v14) = -1071774970;
            WdLogSingleEntry3(2LL, v7, Container & -(__int64)(Container != -88), -1071774970LL);
            WdLogGlobalForLineNumber = 2996;
            return (unsigned int)v14;
          }
          v57 = (unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v25);
          DMMVIDPNPRESENTPATH::UnpinContentRotation(Path, v26, v27);
          v59 = *((_DWORD *)Path + 28);
          if ( v59 != D3DKMDT_VPPS_UNPINNED )
          {
            DMMVIDPNPRESENTPATH::UnpinContentScaling(Path, v28, v29);
          }
          v30 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
          v61 = v30;
          if ( v30 )
          {
            v31 = *((_QWORD *)v30 + 18);
            if ( v31 )
            {
              v32 = *(_OWORD *)(v31 + 72);
              v69 = *(_DWORD *)(v31 + 128);
              v33 = *(_OWORD *)(v31 + 88);
              v70 = *(_BYTE *)(v31 + 140);
              v71 = *(_QWORD *)(v31 + 144);
              v72 = *(_QWORD *)(v31 + 152);
              v34 = *(_DWORD *)(v31 + 160);
              v65 = v32;
              v73 = v34;
              v35 = *(_OWORD *)(v31 + 104);
              v56 = 1;
              v66 = v33;
              *(_QWORD *)&v33 = *(_QWORD *)(v31 + 120);
              v67 = v35;
              v68 = v33;
              DMMVIDPNTARGETMODESET::UnpinMode(v30, v31);
            }
          }
          v36 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
          v58 = (__int64)v36;
          v37 = v36;
          if ( v36 )
          {
            v38 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v36 + 18);
            if ( v38 )
            {
              v55 = 1;
              DMMVIDPNSOURCEMODE::Serialize(v38, &v63);
              DMMVIDPNSOURCEMODESET::UnpinMode(v37, v39, v40);
              if ( v63.Type != D3DKMDT_RMT_TEXT )
              {
                v63.Format.Graphics.PrimSurfSize = (D3DKMDT_2DREGION)__PAIR64__(
                                                                       v63.Format.Graphics.PrimSurfSize.cx,
                                                                       v63.Format.Graphics.PrimSurfSize.cy);
                cx = v63.Format.Graphics.VisibleRegionSize.cx;
                v63.Format.Graphics.VisibleRegionSize.cx = v63.Format.Graphics.VisibleRegionSize.cy;
                *(_QWORD *)(&v63.Format.Text + 3) = cx;
              }
            }
          }
          auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v58, 0LL);
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v61, 0LL);
        }
      }
    }
  }
  if ( *((struct DMMVIDPNTOPOLOGY *const *)a2 + 3) != (struct DMMVIDPNTOPOLOGY *const)((char *)a2 + 24) )
  {
    v58 = -1LL;
    v42 = VIDPN_MGR::FormalizeVidPnChange(
            (ADAPTER_DISPLAY **)this,
            (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)),
            2,
            1,
            (DXGK_ENUM_PIVOT *)&v58);
    LODWORD(v14) = v42;
    if ( v42 < 0 )
    {
      WdLogSingleEntry4(2LL, v7, v5, Container & -(__int64)(Container != -88), v42);
      WdLogGlobalForLineNumber = 3068;
      return (unsigned int)v14;
    }
  }
  if ( v55 )
  {
    v43 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
    v58 = (__int64)v43;
    v14 = v43;
    if ( !v43 )
    {
      goto LABEL_65;
    }
    v44 = 0LL;
    v45 = (char *)v43 + 48;
    v46 = (char *)*((_QWORD *)v43 + 6);
    if ( v46 != v45 )
    {
      v44 = v46 - 8;
    }
    if ( !v44 )
    {
      goto LABEL_65;
    }
    do
    {
      if ( v63.Type != D3DKMDT_RMT_TEXT && *((_DWORD *)v44 + 18) != 2 )
      {
        v63.Format.Graphics.Stride = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)v44)->Stride;
      }
      if ( DMMVIDPNSOURCEMODE::operator==(v44, (__int64)&v63) )
      {
        break;
      }
      v47 = (struct DMMVIDPNSOURCEMODESET *)*((_QWORD *)v44 + 1);
      v44 = (char *)v47 - 8;
      if ( v47 == (struct DMMVIDPNSOURCEMODESET *)((char *)v14 + 48) )
      {
        v44 = 0LL;
      }
    }
    while ( v44 );
    if ( !v44 )
    {
LABEL_65:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3112;
      LODWORD(v14) = -1071774958;
      goto LABEL_66;
    }
    v48 = VIDPN_MGR::PinVidPnSourceMode(this, v14, *((_DWORD *)v44 + 6), 1);
    LODWORD(v14) = v48;
    if ( v48 < 0 )
    {
      WdLogSingleEntry1(2LL, v48);
      WdLogGlobalForLineNumber = 3124;
LABEL_66:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v58, 0LL);
      return (unsigned int)v14;
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v58, 0LL);
  }
  if ( v56 )
  {
    v49 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
    v58 = (__int64)v49;
    v14 = v49;
    if ( !v49 || (v50 = Set<DMMVIDPNTARGETMODE>::FindByValue((__int64)v49 + 24, (__int64)v64)) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3143;
      LODWORD(v14) = -1071774958;
      goto LABEL_72;
    }
    v51 = VIDPN_MGR::PinVidPnTargetMode(this, v14, *(_DWORD *)(v50 + 24), 1);
    LODWORD(v14) = v51;
    if ( v51 < 0 )
    {
      WdLogSingleEntry1(2LL, v51);
      WdLogGlobalForLineNumber = 3155;
LABEL_72:
      auto_rc<DMMVIDPNTARGETMODESET>::reset(&v58, 0LL);
      return (unsigned int)v14;
    }
    auto_rc<DMMVIDPNTARGETMODESET>::reset(&v58, 0LL);
  }
  if ( v59 != D3DKMDT_VPPS_UNPINNED )
  {
    v52 = VIDPN_MGR::PinPathContentScaling((ADAPTER_DISPLAY **)this, Path, v59);
    LODWORD(v14) = v52;
    if ( v52 < 0 )
    {
      WdLogSingleEntry1(2LL, v52);
      WdLogGlobalForLineNumber = 3170;
      return (unsigned int)v14;
    }
  }
  if ( v57 != D3DKMDT_VPPR_UNPINNED )
  {
    v53 = VIDPN_MGR::PinPathContentRotation((ADAPTER_DISPLAY **)this, Path, v57);
    LODWORD(v14) = v53;
    if ( v53 < 0 )
    {
      WdLogSingleEntry1(2LL, v53);
      WdLogGlobalForLineNumber = 3185;
      return (unsigned int)v14;
    }
  }
  return 0LL;
}
