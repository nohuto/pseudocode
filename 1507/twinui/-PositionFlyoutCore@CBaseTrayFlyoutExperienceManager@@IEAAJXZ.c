/*
 * XREFs of ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x180266208
 * Callers:
 *     ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265D40 (-OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1802660E0 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(CBaseTrayFlyoutExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  LANGID ThreadUILanguage; // ax
  bool v7; // cl
  int v8; // ecx
  int v9; // eax
  int v10; // r8d
  int v11; // eax
  __int64 v12; // rsi
  __int128 v13; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v14[20]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+44h] [rbp-2Ch]
  __int128 v16; // [rsp+48h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( *((int *)this + 84) > 0 && *((int *)this + 85) > 0 )
  {
    v2 = (*(__int64 (__fastcall **)(CBaseTrayFlyoutExperienceManager *, _BYTE *))(*(_QWORD *)this + 64LL))(this, v14);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 403LL;
LABEL_5:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_OWORD *)this + 19) = v16;
    v13 = 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v7 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        if ( v7 )
          v8 = *((_DWORD *)this + 76);
        else
          v8 = *((_DWORD *)this + 78) - *((_DWORD *)this + 84);
        v10 = *((_DWORD *)this + 79);
        *((_DWORD *)this + 81) = v10;
        *((_DWORD *)this + 72) = 1;
      }
      else if ( v15 == 2 )
      {
        v11 = *((_DWORD *)this + 76);
        v8 = v11 - *((_DWORD *)this + 84);
        v10 = *((_DWORD *)this + 79) - *((_DWORD *)this + 85);
        *((_DWORD *)this + 72) = 2;
        *((_DWORD *)this + 82) = v11;
      }
      else
      {
        if ( v7 )
          v8 = *((_DWORD *)this + 76);
        else
          v8 = *((_DWORD *)this + 78) - *((_DWORD *)this + 84);
        v9 = *((_DWORD *)this + 77);
        v10 = v9 - *((_DWORD *)this + 85);
        *((_DWORD *)this + 72) = 3;
        *((_DWORD *)this + 83) = v9;
      }
    }
    else
    {
      v10 = *((_DWORD *)this + 79) - *((_DWORD *)this + 85);
      v8 = *((_DWORD *)this + 78);
      *((_DWORD *)this + 72) = 0;
      *((_DWORD *)this + 80) = v8;
    }
    v12 = *((_QWORD *)this + 9);
    *(_QWORD *)&v13 = __PAIR64__(v10, v8);
    if ( v12 )
    {
      DWORD2(v13) = v8 + *((_DWORD *)this + 84);
      HIDWORD(v13) = v10 + *((_DWORD *)this + 85);
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 32LL))(v12, &v13);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 443LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
