/*
 * XREFs of DrvDxgkUpgradeLegacyDpiSettings
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?pAdapterLuid@PDEVOBJ@@QEAAPEAU_LUID@@XZ
 *     ?SetScaleFactorOverride@@YAJAEAU_LUID@@IHPEAU_DPI_INFORMATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DrvDxgkUpgradeLegacyDpiSettings(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 *i; // rdi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v13; // eax
  int v14; // esi
  _DWORD *v15; // rax
  _DWORD *v16; // rax
  int v17; // ecx
  signed int v18; // esi
  __int32 v19; // eax
  __int64 v20; // rbx
  struct _LUID *v21; // rax
  int v22; // eax
  __int64 *v23; // [rsp+30h] [rbp-D0h] BYREF
  _ERESOURCE *v24; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v25[6]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v26[24]; // [rsp+A0h] [rbp-60h] BYREF

  *a2 = 0;
  v4 = -1073741275;
  if ( *(_DWORD *)(a1 + 4) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  SEMOBJ<19>::SEMOBJ<19>(&v24, (_ERESOURCE **)v6);
  for ( i = *(__int64 **)(v6 + 3952); i; i = (__int64 *)*i )
  {
    v9 = i[5] & 0x401;
    v23 = i;
    if ( v9 == 1 )
    {
      v10 = i[321];
      if ( v10 )
      {
        if ( v10 != -4 && (*(_DWORD *)(v10 + 160) & 0x800000) != 0 )
        {
          memset(v26, 0, sizeof(v26));
          DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v11);
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(DxgkWin32kInterface + 632))(
                  a1,
                  *(_QWORD *)(i[321] + 232),
                  *(unsigned int *)(i[321] + 248),
                  v26);
          v4 = v13;
          if ( v13 >= 0 )
          {
            memset(v25, 0, sizeof(v25));
            v25[0] = *(__m128i *)(i + 305);
            v25[1] = *(__m128i *)(i + 307);
            v25[2] = *(__m128i *)(i + 309);
            v25[3] = *(__m128i *)(i + 311);
            v25[4] = *(__m128i *)(i + 313);
            v25[5] = *(__m128i *)(i + 315);
            if ( v26[2] != _mm_srli_si128(*v25, 8).m128i_i32[1] )
            {
              v14 = 0;
              v15 = &DesktopScaleFactorCutoffs;
              do
              {
                if ( *v15 > v26[2] )
                {
                  break;
                }
                ++v14;
                ++v15;
              }
              while ( (__int64)v15 < (__int64)Feature_CoreMsgConnectionTargetNullCheck_logged_traits );
              v16 = &DesktopScaleFactorCutoffs;
              v17 = 0;
              do
              {
                if ( *v16 > v25[0].m128i_i32[3] )
                {
                  break;
                }
                ++v17;
                ++v16;
              }
              while ( (__int64)v16 < (__int64)Feature_CoreMsgConnectionTargetNullCheck_logged_traits );
              v18 = v14 - v17;
              v19 = v18;
              if ( v25[5].m128i_i32[0] > v18 )
              {
                v19 = v25[5].m128i_i32[0];
              }
              if ( v19 >= v25[5].m128i_i32[2] )
              {
                v18 = v25[5].m128i_i32[2];
              }
              else if ( v25[5].m128i_i32[0] > v18 )
              {
                v18 = v25[5].m128i_i32[0];
              }
              v20 = i[321];
              v21 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v23);
              v22 = SetScaleFactorOverride(v21, *(_DWORD *)(v20 + 248), v18, (struct _DPI_INFORMATION *)v25);
              v4 = v22;
              if ( v22 < 0 )
              {
                WdLogSingleEntry3(2LL, v22, *(_QWORD *)(i[321] + 232), *(unsigned int *)(i[321] + 248));
                WdLogGlobalForLineNumber = 28240;
              }
              else
              {
                *a2 = 1;
              }
            }
          }
          else
          {
            WdLogSingleEntry3(2LL, v13, *(_QWORD *)(i[321] + 232), *(unsigned int *)(i[321] + 248));
            WdLogGlobalForLineNumber = 28193;
          }
        }
      }
    }
  }
  if ( v24 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v24,
      v7);
  }
  return v4;
}
