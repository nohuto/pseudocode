/*
 * XREFs of ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?PerformWin8DpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall PerformLegacyDpiUpgrade(struct _UNICODE_STRING *a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+28h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v18 = 0;
  v17 = 0;
  v19 = 0LL;
  v20 = 0;
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"Win8DpiScaling", 0xFFFFLL, (__int64)&v19 + 4);
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 0LL, (__int64)&v17);
  LODWORD(v19) = v17;
  if ( v17 == 4096 )
  {
    if ( HIDWORD(v19) )
    {
      UserSessionState = W32GetUserSessionState(v6, v5);
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2236LL) |= 0x20u;
    }
    else
    {
      v7 = W32GetUserSessionState(v6, v5);
      *(_DWORD *)(*(_QWORD *)(v7 + 21040) + 2236LL) &= ~0x20u;
    }
    return 0LL;
  }
  LODWORD(v15) = 0;
  FastGetProfileIntW((__int64)a1, 4LL, (__int64)L"DesktopDPIOverride", 0xFFFFLL, (__int64)&v20, v15);
  v10 = v20;
  v11 = (unsigned int)v19;
  if ( a2 || (_DWORD)v19 || v20 != 0xFFFF )
  {
    v12 = HIDWORD(v19);
    if ( HIDWORD(v19) == 0xFFFF )
    {
      LODWORD(v19) = 2048;
      v12 = PerformWin8DpiUpgrade(a1, a2);
      v10 = v20;
      v11 = (unsigned int)v19;
    }
    goto LABEL_13;
  }
  v12 = HIDWORD(v19);
  if ( HIDWORD(v19) != 0xFFFF )
  {
LABEL_13:
    if ( v12 )
    {
      v12 = a2;
    }
    HIDWORD(v19) = v12;
    if ( (int)v11 < 4096 )
    {
      if ( (_DWORD)v10 == 0xFFFF )
      {
        LODWORD(v10) = 0;
      }
      v20 = v10;
      DrvDxgkUpgradeLegacyDpiSettings((__int64)&v19, (__int64)&v18);
      v12 = HIDWORD(v19);
    }
    goto LABEL_19;
  }
  v12 = PerformWin8DpiUpgrade(a1, 0);
  HIDWORD(v19) = v12;
LABEL_19:
  if ( v12 )
  {
    v13 = W32GetUserSessionState(v10, v11);
    *(_DWORD *)(*(_QWORD *)(v13 + 21040) + 2236LL) |= 0x20u;
  }
  else
  {
    v14 = W32GetUserSessionState(v10, v11);
    *(_DWORD *)(*(_QWORD *)(v14 + 21040) + 2236LL) &= ~0x20u;
  }
  LODWORD(v16) = 4;
  v17 = 4096;
  FastWriteProfileValue((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 4LL, (__int64)&v17, v16);
  if ( HIDWORD(v19) || v18 )
  {
    return 1;
  }
  return v2;
}
