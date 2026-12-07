/*
 * XREFs of ?_UpdateLinkInfo@DXGMONITOR@@QEAAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_UpdateLinkInfo(__int64 a1, int a2)
{
  __int64 v3; // rcx
  _DWORD *v5; // rsi
  int v6; // r14d
  char v7; // r12
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  char v11; // r15
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  char v16; // al
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int128 v22; // [rsp+20h] [rbp-20h] BYREF

  *(_BYTE *)(a1 + 177) &= ~2u;
  v3 = *(_QWORD *)(a1 + 168);
  v22 = 0LL;
  v5 = (_DWORD *)(a1 + 180);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3) < 0x7000 )
  {
    v6 = -1073741637;
    goto LABEL_36;
  }
  LODWORD(v22) = *v5;
  *((_QWORD *)&v22 + 1) = 0LL;
  v7 = 1;
  v8 = 0;
  if ( a2 == 1 )
  {
    v8 = 2;
  }
  v9 = *(_QWORD *)(a1 + 192);
  DWORD1(v22) = (a2 != 0) | v8;
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 56LL))(v9, (char *)&v22 + 4);
  if ( v6 < 0 )
  {
    v7 = 0;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 192) + 104LL))(*(_QWORD *)(a1 + 192), &v22);
    v6 = v10;
    if ( v10 < 0 )
    {
      if ( v10 != -1073741637 )
      {
        WdLogSingleEntry3(2LL, a1, (unsigned int)*v5, v10);
        WdLogGlobalForLineNumber = 4153;
        goto LABEL_36;
      }
      goto LABEL_35;
    }
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 64LL))(*(_QWORD *)(a1 + 168));
  v12 = v11 != 0 ? 1663 : 127;
  if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 8LL))(*(_QWORD *)(a1 + 168)) >= 2600 )
  {
    if ( (BYTE8(v22) & 0x80) != 0 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)*v5);
      WdLogGlobalForLineNumber = 4018;
    }
    v12 = v11 != 0 ? 3711 : 2175;
  }
  v13 = *(_QWORD *)(a1 + 168);
  DWORD2(v22) &= ~0x80u;
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13) < 2400 )
  {
    if ( (~v12 & DWORD2(v22)) != 0 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)*v5);
      DWORD2(v22) &= v12;
      WdLogGlobalForLineNumber = 4104;
    }
    goto LABEL_29;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 8LL))(*(_QWORD *)(a1 + 168));
  v15 = 1792;
  if ( v14 < 2500 )
  {
    v15 = 768;
  }
  if ( (~(v15 | v12) & DWORD2(v22)) != 0 )
  {
    v6 = -1073741823;
    WdLogSingleEntry2(2LL, (unsigned int)*v5, -1073741823LL);
    WdLogGlobalForLineNumber = 4053;
    goto LABEL_36;
  }
  if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 8LL))(*(_QWORD *)(a1 + 168)) <= 2400
    && !v7
    && (BYTE9(v22) & 1) != 0 )
  {
    v6 = -1073741823;
    WdLogSingleEntry2(2LL, (unsigned int)*v5, -1073741823LL);
    WdLogGlobalForLineNumber = 4072;
    goto LABEL_36;
  }
  if ( (WORD4(v22) & 0x200) == 0 && (WORD4(v22) & 0x400) == 0
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 64LL))(*(_QWORD *)(a1 + 168))
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 72LL))(*(_QWORD *)(a1 + 168)) )
  {
LABEL_29:
    v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 104LL))(*(_QWORD *)(a1 + 168));
    v17 = DWORD2(v22);
    if ( v16 )
    {
      v17 = DWORD2(v22) | 0x800;
      DWORD2(v22) |= 0x800u;
    }
    v18 = DWORD1(v22);
    *(_BYTE *)(a1 + 177) |= 2u;
    *(_DWORD *)(a1 + 336) = v17;
    v19 = *(_QWORD *)(a1 + 168);
    *(_DWORD *)(a1 + 332) = v18;
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19) >= 2400 )
    {
      v20 = HIDWORD(v22);
      *(_DWORD *)(a1 + 340) = HIDWORD(v22);
      if ( !((int)(v20 << 30) >> 30) )
      {
        goto LABEL_35;
      }
      WdLogSingleEntry3(2LL, v20, a1, (unsigned int)*v5);
      WdLogGlobalForLineNumber = 4133;
    }
    *(_DWORD *)(a1 + 340) = 0;
LABEL_35:
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_36;
  }
  v6 = -1073741823;
  WdLogSingleEntry2(2LL, a1, (unsigned int)*v5);
  WdLogGlobalForLineNumber = 4089;
LABEL_36:
  *(_QWORD *)(a1 + 332) = 0LL;
  *(_DWORD *)(a1 + 340) = 0;
  if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 8LL))(*(_QWORD *)(a1 + 168)) >= 2400 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)*v5, v6);
    WdLogGlobalForLineNumber = 4181;
  }
  else
  {
    return 0;
  }
  return (unsigned int)v6;
}
