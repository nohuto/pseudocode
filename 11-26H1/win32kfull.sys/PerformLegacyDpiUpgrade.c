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
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 UserSessionState; // rax
  __int64 v11; // r8
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-28h]
  int v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v20 = 0;
  v19 = 0;
  v21 = 0LL;
  v22 = 0;
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"Win8DpiScaling", 0xFFFFLL, (__int64)&v21 + 4);
  FastGetProfileDword((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 0LL, (__int64)&v19);
  LODWORD(v21) = v19;
  if ( v19 == 4096 )
  {
    if ( HIDWORD(v21) )
    {
      UserSessionState = W32GetUserSessionState(v6, v5, v7);
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2236LL) |= 0x20u;
    }
    else
    {
      v8 = W32GetUserSessionState(v6, v5, v7);
      *(_DWORD *)(*(_QWORD *)(v8 + 21040) + 2236LL) &= ~0x20u;
    }
    return 0LL;
  }
  LODWORD(v17) = 0;
  FastGetProfileIntW((__int64)a1, 4LL, (__int64)L"DesktopDPIOverride", 0xFFFFLL, (__int64)&v22, v17);
  v12 = v22;
  v13 = v21;
  if ( a2 || (_DWORD)v21 || v22 != 0xFFFF )
  {
    v14 = HIDWORD(v21);
    if ( HIDWORD(v21) == 0xFFFF )
    {
      LODWORD(v21) = 2048;
      v14 = PerformWin8DpiUpgrade(a1, a2);
      v12 = v22;
      v13 = v21;
    }
    goto LABEL_13;
  }
  v14 = HIDWORD(v21);
  if ( HIDWORD(v21) != 0xFFFF )
  {
LABEL_13:
    if ( v14 )
    {
      v14 = a2;
    }
    HIDWORD(v21) = v14;
    if ( v13 < 4096 )
    {
      if ( v12 == 0xFFFF )
      {
        v12 = 0;
      }
      v22 = v12;
      DrvDxgkUpgradeLegacyDpiSettings((__int64)&v21, (__int64)&v20);
      v14 = HIDWORD(v21);
    }
    goto LABEL_19;
  }
  v14 = PerformWin8DpiUpgrade(a1, 0);
  HIDWORD(v21) = v14;
LABEL_19:
  if ( v14 )
  {
    v15 = W32GetUserSessionState(v12, v13, v11);
    *(_DWORD *)(*(_QWORD *)(v15 + 21040) + 2236LL) |= 0x20u;
  }
  else
  {
    v16 = W32GetUserSessionState(v12, v13, v11);
    *(_DWORD *)(*(_QWORD *)(v16 + 21040) + 2236LL) &= ~0x20u;
  }
  LODWORD(v18) = 4;
  v19 = 4096;
  FastWriteProfileValue((__int64)a1, 4LL, (__int64)L"DpiScalingVer", 4LL, (__int64)&v19, v18);
  if ( HIDWORD(v21) || v20 )
  {
    return 1;
  }
  return v2;
}
