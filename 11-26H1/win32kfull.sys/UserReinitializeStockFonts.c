/*
 * XREFs of ?UserReinitializeStockFonts@@YAXKH@Z
 * Callers:
 *     UserOnGreTextReady
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetCharDimensions
 *     GreSelectFont
 *     InvalidateSecondaryDpiServerInfos
 *     UpdateDpiMetricsCacheDPISERVERINFO
 */

void __fastcall UserReinitializeStockFonts()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  __int64 v3; // rsi
  __int64 SystemFont; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rbx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rbx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  int v31; // edx
  struct HLFONT__ **v32; // rcx
  __int64 v33; // r8

  GreReinitializeStockFonts();
  v3 = *(_QWORD *)(W32GetUserSessionState(v1, v0, v2) + 21040);
  SystemFont = GreGetSystemFont(0LL);
  *(_QWORD *)(v3 + 5224) = SystemFont;
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 64LL), SystemFont);
  v12 = W32GetUserSessionState(v10, v9, v11);
  *(_DWORD *)(v3 + 5232) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(v12 + 58104) + 64LL),
                             v3 + 5240,
                             (_DWORD *)(v3 + 5236));
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 21040);
  v17 = GreGetSystemFont(1LL);
  *(_QWORD *)(v16 + 5120) = v17;
  v21 = W32GetUserSessionState(v19, v18, v20);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v21 + 58104) + 64LL), v17);
  v22 = *(_QWORD *)(v16 + 5120);
  v26 = W32GetUserSessionState(v24, v23, v25);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v26 + 58104) + 72LL), v22);
  v30 = W32GetUserSessionState(v28, v27, v29);
  *(_DWORD *)(v16 + 5128) = GetCharDimensions(
                              *(_QWORD *)(*(_QWORD *)(v30 + 58104) + 64LL),
                              v16 + 5136,
                              (_DWORD *)(v16 + 5132));
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    InvalidateSecondaryDpiServerInfos(v32, v31, v33);
  }
  else
  {
    UpdateDpiMetricsCacheDPISERVERINFO((__int64)v32, v31, v33);
  }
}
