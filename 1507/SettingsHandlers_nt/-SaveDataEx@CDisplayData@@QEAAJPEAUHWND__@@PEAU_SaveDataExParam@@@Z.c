/*
 * XREFs of ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800CD488 (-_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ.c)
 *     ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEB04 (-_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800CED00 (-_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800CEDF4 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800CFE9C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800CFEC4 (-_IsPathModified@CDisplayData@@AEAAHXZ.c)
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800D0290 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@HIPEA_N@Z @ 0x1800D1170 (-_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_IN.c)
 *     ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800D11E0 (-_ValidateData@CDisplayData@@AEAAXXZ.c)
 *     ?_ValidateSettings@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@H@Z @ 0x1800D12BC (-_ValidateSettings@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@.c)
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1801F02C0 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z @ 0x1801F0534 (-CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z.c)
 *     ?IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x1801F07AC (-IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 *     ?OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z @ 0x1801F07D8 (-OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z.c)
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayData::SaveDataEx(CDisplayData *this, HWND a2, struct _SaveDataExParam *a3)
{
  int v4; // r15d
  LUID *AdapterInfoFromTargetIndex; // rax
  unsigned int *v6; // r13
  size_t v7; // rax
  struct DISPLAYCONFIG_PATH_INFO *v8; // rdi
  int *v9; // r15
  size_t v10; // rax
  struct DISPLAYCONFIG_MODE_INFO *v11; // rax
  struct DISPLAYCONFIG_MODE_INFO *v12; // r12
  int v13; // esi
  int v14; // esi
  DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *p_modeInfoIdx; // rbx
  int v16; // edx
  int ViewIndexFromPathIndex; // eax
  int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // r15d
  CDisplayData *v21; // rcx
  CDisplayData *v22; // rcx
  __int64 v23; // r15
  int v24; // esi
  _DWORD *v25; // r13
  _DWORD *ItemPtr; // rax
  _DWORD *v27; // r9
  __int64 v28; // r9
  bool v29; // zf
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v30; // ebx
  int v31; // esi
  CDisplayData *v32; // rcx
  __int64 v33; // r8
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v34; // r11d
  __int64 v35; // r9
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v36; // r11d
  int v37; // r10d
  unsigned int v38; // r8d
  int v39; // eax
  __int64 v40; // rcx
  DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *v41; // rsi
  int v42; // eax
  __int64 v43; // rdi
  int v44; // eax
  unsigned int v45; // r8d
  unsigned int v46; // r15d
  unsigned int *v47; // rsi
  unsigned int v48; // r8d
  char v49; // al
  struct _SaveDataExParam *v50; // rcx
  enum DISPLAYCONFIG_TOPOLOGY_ID *v52; // [rsp+30h] [rbp-61h]
  char v53; // [rsp+48h] [rbp-49h]
  char v54; // [rsp+49h] [rbp-48h]
  char v55; // [rsp+4Ah] [rbp-47h]
  char v56; // [rsp+4Bh] [rbp-46h]
  bool v57[4]; // [rsp+4Ch] [rbp-45h] BYREF
  int v58[2]; // [rsp+50h] [rbp-41h]
  int v59; // [rsp+58h] [rbp-39h]
  __int64 v60; // [rsp+60h] [rbp-31h] BYREF
  void *v61; // [rsp+68h] [rbp-29h] BYREF
  __int64 v62; // [rsp+70h] [rbp-21h] BYREF
  struct DISPLAYCONFIG_PATH_INFO *v63; // [rsp+78h] [rbp-19h]
  struct _SaveDataExParam *v64; // [rsp+80h] [rbp-11h]
  __int64 v65; // [rsp+88h] [rbp-9h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER setPacket; // [rsp+90h] [rbp-1h] BYREF
  int v67; // [rsp+A4h] [rbp+13h]

  v65 = -2LL;
  v64 = a3;
  v4 = -2147467259;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v61 = 0LL;
  if ( *((_BYTE *)this + 21) != *((_BYTE *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    if ( (int)CDisplayData::_EnsureDXGIFactory(this, &GUID_ea9dbf1a_c88e_4486_854a_98aa0138f30c, &v61) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v61 + 32LL))(v61, *((unsigned __int8 *)this + 21));
      v56 = 1;
    }
  }
  if ( *((_BYTE *)this + 18) )
  {
    if ( (int)CDisplayData::_LegacySaveSettings(this, a2) >= 0 )
      v4 = 0;
    goto LABEL_103;
  }
  if ( (*(unsigned int (__fastcall **)(CDisplayData *, HWND))(*(_QWORD *)this + 288LL))(this, a2) )
  {
    AdapterInfoFromTargetIndex = (LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex(this, *((_DWORD *)this + 27));
    if ( AdapterInfoFromTargetIndex )
    {
      setPacket.type = DISPLAYCONFIG_DEVICE_INFO_SET_TARGET_PERSISTENCE;
      setPacket.size = 24;
      setPacket.adapterId = *AdapterInfoFromTargetIndex;
      setPacket.id = *((_DWORD *)this + 28);
      v67 ^= ((unsigned __int8)v67 ^ *((_BYTE *)this + 116)) & 1;
      v4 = DisplayConfigSetDeviceInfo(&setPacket);
      if ( v4 > 0 )
        v4 = (unsigned __int16)v4 | 0x80070000;
      if ( v4 >= 0 )
        (*(void (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 48LL))(this);
    }
    goto LABEL_103;
  }
  if ( !(unsigned int)CDisplayData::_IsPathModified(this) )
  {
    v4 = 0;
    goto LABEL_103;
  }
  CDisplayData::_ValidateData(this);
  v6 = (unsigned int *)((char *)this + 24);
  v7 = 72LL * *((unsigned int *)this + 6);
  if ( !is_mul_ok(*((unsigned int *)this + 6), 0x48uLL) )
    v7 = -1LL;
  v8 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v63 = v8;
  v9 = (int *)((char *)this + 28);
  v10 = (unsigned __int64)*((unsigned int *)this + 7) << 6;
  if ( !is_mul_ok(*((unsigned int *)this + 7), 0x40uLL) )
    v10 = -1LL;
  v11 = (struct DISPLAYCONFIG_MODE_INFO *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v8 && v11 )
  {
    memcpy_0(v8, *((const void **)this + 7), 72LL * *v6);
    memcpy_0(v12, *((const void **)this + 8), (unsigned __int64)(unsigned int)*v9 << 6);
    v13 = (*(__int64 (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 304LL))(this);
    v59 = v13;
    if ( v13 || CDisplayData::_AnyUnSafeModeChange(this) )
    {
      v53 = 1;
      if ( v13 )
      {
        v14 = 0;
        if ( (int)*v6 > 0 )
        {
          p_modeInfoIdx = (DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *)&v8->sourceInfo.modeInfoIdx;
          do
          {
            p_modeInfoIdx->modeInfoIdx = -1;
            if ( CDisplayData::_IsPathActive(this, v14, 0) )
            {
              ViewIndexFromPathIndex = CDisplayData::_FindViewIndexFromPathIndex(this, v16);
              if ( ViewIndexFromPathIndex >= 0 )
                LOWORD(p_modeInfoIdx->modeInfoIdx) = ViewIndexFromPathIndex;
            }
            p_modeInfoIdx[5].modeInfoIdx = -1;
            ++v14;
            p_modeInfoIdx += 18;
          }
          while ( v14 < (int)*v6 );
        }
        v18 = CcdSetDisplayConfig(*v6, v8, 0, 0LL, 0xA050u);
        v19 = v18;
        if ( !v18 )
        {
          v20 = 41104;
          operator delete[](v12);
          v12 = 0LL;
          goto LABEL_59;
        }
        v13 = v59;
      }
    }
    else
    {
      v53 = 0;
    }
    memcpy_0(v8, *((const void **)this + 7), 72LL * *v6);
    CDisplayData::_ValidateSettings(v21, v8, *v6, v12, *v9);
    v19 = CDisplayData::_TestSettingsHelper(v22, v8, *v6, v12, *v9, (unsigned int)v52, v57);
    if ( v19 )
    {
      if ( v13 )
      {
        *(_QWORD *)v58 = 0LL;
        v23 = 0LL;
        v24 = 0;
        if ( *((int *)this + 25) > 0 )
        {
          v25 = 0LL;
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v24);
            v27 = ItemPtr;
            if ( *(_BYTE *)ItemPtr )
            {
              if ( ItemPtr[1] == 2
                && CDisplayData::_IsPathActive(this, ItemPtr[3], 1)
                && CDisplayData::_IsPathActive(this, v27[4], 1) )
              {
                v25 = v27;
              }
              else if ( v27[1] == 1 && !CDisplayData::_IsPathActive(this, v27[3], 1) )
              {
                v23 = v28;
              }
            }
            ++v24;
          }
          while ( v24 < *((_DWORD *)this + 25) );
          *(_QWORD *)v58 = v25;
          v29 = v25 == 0LL;
          v6 = (unsigned int *)((char *)this + 24);
          if ( !v29 && v23 )
          {
            v30 = *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * *(int *)(*(_QWORD *)v58 + 12LL) + 36);
            v31 = *(_DWORD *)(*(_QWORD *)v58 + 16LL);
            if ( IsOutputTechInternal(v30) )
            {
              *(&v8->flags + 2 * v33) &= ~1u;
            }
            else if ( IsOutputTechInternal(v34) )
            {
              *(&v8->flags + 2 * v35) &= ~1u;
            }
            else
            {
              if ( (int)OutputTechCmp(v30, v36) < 0 )
                v37 = v31;
              v32 = (CDisplayData *)(9LL * v37);
              v8[v37].flags &= ~1u;
            }
            v19 = CDisplayData::_TestSettingsHelper(v32, v8, *v6, v12, *((_DWORD *)this + 7), (unsigned int)v52, v57);
          }
        }
      }
      if ( v19 )
        goto LABEL_94;
    }
    v20 = 33440;
LABEL_59:
    if ( v19 )
      goto LABEL_94;
    if ( v12 )
      v38 = *((_DWORD *)this + 7);
    else
      v38 = 0;
    v39 = CcdSetDisplayConfig(*v6, v8, v38, v12, v20);
    v40 = v39;
    if ( !v39 )
      goto LABEL_87;
    if ( !v59 )
    {
      v58[0] = 0;
      if ( (int)*v6 > 0 )
      {
        v41 = (DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *)&v8->sourceInfo.modeInfoIdx;
        v60 = -12LL - (_QWORD)v8;
        v42 = v58[0];
        v43 = -12LL - (_QWORD)v8;
        do
        {
          if ( (v41[14].modeInfoIdx & 1) != 0 && *((_WORD *)&v41->1 + 1) != 0xFFFF )
          {
            if ( *(_WORD *)((char *)&v41[3].1 + v43 + *((_QWORD *)this + 5) + 2) != 0xFFFF )
            {
              (*(void (__fastcall **)(CDisplayData *, _QWORD, __int64 *, __int64))(*(_QWORD *)this + 168LL))(
                this,
                (unsigned int)v58[0],
                &v60,
                1LL);
              (*(void (__fastcall **)(CDisplayData *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)this + 168LL))(
                this,
                (unsigned int)v58[0],
                &v62,
                0LL);
              if ( v60 == v62 )
              {
                v41->modeInfoIdx |= 0xFFFF0000;
                v41[5].modeInfoIdx = -1;
                v44 = CDisplayData::_FindViewIndexFromPathIndex(this, v58[0]);
                if ( v44 >= 0 && LOWORD(v41->modeInfoIdx) == 0xFFFF )
                  LOWORD(v41->modeInfoIdx) = v44;
              }
            }
            v42 = v58[0];
          }
          v58[0] = ++v42;
          v41 += 18;
        }
        while ( v42 < (int)*v6 );
        v8 = v63;
      }
      if ( v12 )
        v45 = *((_DWORD *)this + 7);
      else
        v45 = 0;
      v40 = (int)CcdSetDisplayConfig(*v6, v8, v45, v12, v20);
    }
    if ( v40 )
    {
      v46 = v20 | 0x400;
      if ( v12 )
      {
        v47 = (unsigned int *)((char *)this + 28);
        v48 = *((_DWORD *)this + 7);
      }
      else
      {
        v48 = 0;
        v47 = (unsigned int *)((char *)this + 28);
      }
      v19 = (int)CcdSetDisplayConfig(*v6, v8, v48, v12, v46);
      v49 = 1;
      v54 = 1;
      if ( v19 )
      {
        CcdSetDisplayConfig(
          *v6,
          *((const struct DISPLAYCONFIG_PATH_INFO *const *)this + 5),
          *v47,
          *((struct DISPLAYCONFIG_MODE_INFO **)this + 6),
          0x82A0u);
LABEL_94:
        if ( (int)v19 > 0 )
          v4 = (unsigned __int16)v19 | 0x80070000;
        else
          v4 = v19;
        goto LABEL_98;
      }
    }
    else
    {
LABEL_87:
      v49 = 0;
    }
    v4 = 0;
    if ( v53 )
    {
      if ( v49 )
      {
        if ( !v59
          && !CcdQueryDisplayConfig(
                v40,
                v6,
                *((struct DISPLAYCONFIG_PATH_INFO **)this + 7),
                (unsigned int *)this + 7,
                *((struct DISPLAYCONFIG_MODE_INFO **)this + 8),
                v52) )
        {
          CDisplayData::_ValidateData(this);
          if ( !CDisplayData::_AnyUnSafeModeChange(this) )
          {
            v53 = 0;
            v55 = 1;
          }
        }
      }
    }
    goto LABEL_98;
  }
  v4 = -2147024882;
LABEL_98:
  if ( v8 )
    operator delete[](v8);
  if ( v12 )
    operator delete[](v12);
LABEL_103:
  v50 = v64;
  *(_BYTE *)v64 = v53;
  *((_BYTE *)v50 + 1) = v54;
  *((_BYTE *)v50 + 2) = v55;
  *((_BYTE *)v50 + 3) = v56;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  return (unsigned int)v4;
}
