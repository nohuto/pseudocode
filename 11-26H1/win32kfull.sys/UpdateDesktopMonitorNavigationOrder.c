/*
 * XREFs of ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 * Callers:
 *     SortMonitorsInSpatialOrder
 * Callees:
 *     GetMonitorWorkRectForDpi
 */

void __fastcall UpdateDesktopMonitorNavigationOrder(int a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  unsigned __int64 v5; // rcx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  _QWORD *v9; // r14
  int v10; // edx
  _QWORD *i; // rbx
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rbp
  int v17; // edx
  _QWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // rbx
  __m128i *MonitorWorkRectForDpi; // rax
  unsigned __int64 v23; // xmm0_8
  int v24; // edx
  unsigned int v25; // r8d
  __int64 v26; // r8
  __int64 UserSessionState; // rax
  _QWORD *v28; // rax
  int v29; // ecx
  __m128i v30[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  v4 = 255;
  v5 = 8LL * ***(unsigned int ***)(W32GetUserSessionState(a1, a2, a3) + 58104);
  if ( v5 <= 0xFFFFFFFF )
  {
    v9 = (_QWORD *)Win32AllocPoolZInit((unsigned int)v5, 1835101525LL);
    if ( v9 )
    {
      for ( i = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 58104) + 104LL); i; i = (_QWORD *)i[7] )
      {
        v29 = *(_DWORD *)(i[5] + 24LL);
        if ( (v29 & 1) != 0 && (unsigned int)v3 < ***(_DWORD ***)(W32GetUserSessionState(v29, v10, v12) + 58104) )
        {
          v9[v3] = i;
          v3 = (unsigned int)(v3 + 1);
          i[12] = 0LL;
          i[13] = 0LL;
        }
      }
      qsort(v9, (unsigned int)v3, 8uLL, MonitorCoordComp);
      v16 = 0LL;
      v18 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58104) + 144LL);
      v18[1] = v18;
      *v18 = v18;
      if ( !(_DWORD)v3 )
      {
        goto LABEL_14;
      }
      do
      {
        v20 = v9[v16];
        v21 = (_QWORD *)(v20 + 96);
        MonitorWorkRectForDpi = GetMonitorWorkRectForDpi(v30, v20, 0x60u);
        v23 = _mm_srli_si128(*MonitorWorkRectForDpi, 8).m128i_u64[0];
        v24 = v23 - MonitorWorkRectForDpi->m128i_i64[0];
        v25 = HIDWORD(v23) - HIDWORD(MonitorWorkRectForDpi->m128i_i64[0]);
        if ( v24 < (int)v25 )
        {
          v25 = v23 - MonitorWorkRectForDpi->m128i_i64[0];
        }
        v26 = v25 >> 1;
        if ( v4 < (unsigned int)v26 )
        {
          v26 = v4;
        }
        v4 = v26;
        UserSessionState = W32GetUserSessionState(MonitorWorkRectForDpi->m128i_i64[0], v24, v26);
        v18 = (_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 144LL);
        v28 = *(_QWORD **)(*(_QWORD *)(UserSessionState + 58104) + 152LL);
        if ( (_QWORD *)*v28 != v18 )
        {
          __fastfail(3u);
        }
        *v21 = v18;
        v16 = (unsigned int)(v16 + 1);
        v21[1] = v28;
        *v28 = v21;
        v18[1] = v21;
      }
      while ( (unsigned int)v16 < (unsigned int)v3 );
      if ( v4 == -1 )
      {
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v18, v17, v19) + 58104) + 136LL) = 0;
      }
      else
      {
LABEL_14:
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v18, v17, v19) + 58104) + 136LL) = v4;
      }
      Win32FreePool(v9);
    }
  }
}
