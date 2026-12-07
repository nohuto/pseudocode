/*
 * XREFs of ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?CreateMonitorDpiInfo@@YAPEAU_REFCOUNTED_DPI_INFORMATION@@XZ
 *     ?GetMonitorDpiInfo@@YAXPEAUHDEV__@@HPEAUtagRECT@@PEAU_DPI_INFORMATION@@@Z
 *     ?GetMonitorLogicalDPI@@YAGPEAUHDEV__@@@Z
 *     ?GetMonitorPhysicalDPI@@YAGPEAUHDEV__@@@Z
 *     DrvIsUniformSpaceMapping
 *     GreCreateDisplayDC
 *     GreDeleteFastMutex
 *     GreGetDeviceCaps
 *     GrepDeleteDC
 *     IntersectRect
 */

struct tagMONITOR *__fastcall SetMonitorData(struct tagMONITOR *a1, __int64 a2, __int64 a3)
{
  struct tagMONITOR *Monitor; // rdi
  __int64 v4; // rbx
  int v5; // r15d
  __int64 v6; // r12
  __int16 MonitorLogicalDPI; // r14
  __int64 v8; // r13
  HDEV v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  HDC DisplayDC; // rbx
  __int64 v13; // r8
  int v14; // eax
  char v15; // si
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _REFCOUNTED_DPI_INFORMATION *MonitorDpiInfo; // rbx
  __int64 v21; // rcx
  _DWORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  HDEV v26; // rax
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // ecx
  _DWORD *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // rdx
  char *v36; // rcx
  __int64 v37; // rax
  __int128 v38; // [rsp+20h] [rbp-58h]
  __int16 MonitorPhysicalDPI; // [rsp+88h] [rbp+10h]

  Monitor = a1;
  v4 = (unsigned int)a2;
  v5 = 1;
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104) + 16LL);
  MonitorLogicalDPI = 96;
  v8 = v6 + 56 * v4;
  MonitorPhysicalDPI = 96;
  v9 = *(HDEV *)(v8 + 40);
  v38 = *(_OWORD *)(((unsigned int)DrvIsUniformSpaceMapping(v6) != 0 ? 0x14 : 0) + v8 + 56);
  DisplayDC = (HDC)GreCreateDisplayDC(v9, 0, 0);
  v14 = v38;
  if ( DisplayDC )
  {
    if ( (GreGetDeviceCaps(DisplayDC, 94) & 0x4000) != 0 )
    {
      v5 = 0;
    }
    else
    {
      MonitorLogicalDPI = GetMonitorLogicalDPI((__int64)v9);
      MonitorPhysicalDPI = GetMonitorPhysicalDPI((__int64)v9);
    }
    GrepDeleteDC(DisplayDC, 0x400000);
    if ( !v5 )
    {
      goto LABEL_36;
    }
    v14 = v38;
  }
  if ( !DWORD1(v38) && !v14 )
  {
    v15 = 1;
    UserSessionState = W32GetUserSessionState(v11, v10, v13);
    MonitorDpiInfo = *(struct _REFCOUNTED_DPI_INFORMATION **)(UserSessionState + 72480);
    *(_QWORD *)(UserSessionState + 72480) = 0LL;
    goto LABEL_5;
  }
LABEL_36:
  v15 = 0;
  MonitorDpiInfo = CreateMonitorDpiInfo();
  if ( !MonitorDpiInfo )
  {
    return 0LL;
  }
LABEL_5:
  if ( !Monitor )
  {
    if ( v15 )
    {
      v37 = W32GetUserSessionState(v18, v17, v19);
      Monitor = *(struct tagMONITOR **)(v37 + 72472);
      *(_QWORD *)(v37 + 72472) = 0LL;
      goto LABEL_6;
    }
    Monitor = CreateMonitor(v18, v17, v19);
    if ( !Monitor )
    {
      GreDeleteFastMutex((char *)MonitorDpiInfo);
      return 0LL;
    }
  }
LABEL_6:
  *(_WORD *)(*((_QWORD *)Monitor + 5) + 64LL) = MonitorLogicalDPI;
  if ( (unsigned int)DrvIsUniformSpaceMapping(v6) )
  {
    MonitorLogicalDPI = *(_WORD *)(v6 + 32);
  }
  *(_WORD *)(*((_QWORD *)Monitor + 5) + 60LL) = MonitorLogicalDPI;
  v21 = *((_QWORD *)Monitor + 5);
  *((_WORD *)Monitor + 36) = MonitorPhysicalDPI;
  *(_WORD *)(v21 + 84) = *(_WORD *)(v8 + 92);
  v22 = (_DWORD *)*((_QWORD *)Monitor + 16);
  if ( v22 )
  {
    --*v22;
    v36 = (char *)*((_QWORD *)Monitor + 16);
    if ( !*(_DWORD *)v36 )
    {
      GreDeleteFastMutex(v36);
    }
    *((_QWORD *)Monitor + 16) = 0LL;
  }
  GetMonitorDpiInfo(
    (__int64)v9,
    v15,
    (struct tagRECT *)(*((_QWORD *)Monitor + 5) + 28LL),
    (struct _REFCOUNTED_DPI_INFORMATION *)((char *)MonitorDpiInfo + 4));
  *(_DWORD *)MonitorDpiInfo = 1;
  *((_QWORD *)Monitor + 16) = MonitorDpiInfo;
  v23 = *((_QWORD *)Monitor + 5);
  if ( v5 )
  {
    *(_DWORD *)(v23 + 24) |= 1u;
  }
  else
  {
    *(_DWORD *)(v23 + 24) &= ~1u;
  }
  v24 = *((_QWORD *)Monitor + 5);
  v25 = *(_QWORD *)(v24 + 28) - v38;
  if ( !v25 )
  {
    v25 = *(_QWORD *)(v24 + 36) - *((_QWORD *)&v38 + 1);
  }
  if ( v25 )
  {
    *(_DWORD *)(v24 + 44) += v38 - *(_DWORD *)(v24 + 28);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 48LL) += DWORD1(v38) - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 32LL);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 52LL) += DWORD2(v38) - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 36LL);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 56LL) += HIDWORD(v38) - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 40LL);
  }
  *(_OWORD *)(*((_QWORD *)Monitor + 5) + 28LL) = v38;
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 68LL) = *(_DWORD *)(v8 + 56);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 72LL) = *(_DWORD *)(v8 + 60);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 76LL) = *(_DWORD *)(v8 + 64);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 80LL) = *(_DWORD *)(v8 + 68);
  v26 = v9;
  if ( !v5 )
  {
    v26 = *(HDEV *)v6;
  }
  *((_QWORD *)Monitor + 10) = v26;
  v27 = *((_QWORD *)Monitor + 5);
  *((_QWORD *)Monitor + 11) = v9;
  v28 = *(_DWORD *)(v27 + 44);
  if ( *(_DWORD *)(v27 + 52) < v28 )
  {
    *(_DWORD *)(v27 + 52) = v28;
  }
  v29 = *((_QWORD *)Monitor + 5);
  v30 = *(_DWORD *)(v29 + 48);
  if ( *(_DWORD *)(v29 + 56) < v30 )
  {
    *(_DWORD *)(v29 + 56) = v30;
  }
  if ( !IntersectRect(
          (LPRECT)(*((_QWORD *)Monitor + 5) + 44LL),
          (const RECT *)(*((_QWORD *)Monitor + 5) + 44LL),
          (const RECT *)(*((_QWORD *)Monitor + 5) + 28LL)) )
  {
    v31 = (_DWORD *)*((_QWORD *)Monitor + 5);
    v31[11] = v31[7];
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 48LL) = v31[8];
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 52LL) = v31[9];
    v32 = *((_QWORD *)Monitor + 5);
    *(_DWORD *)(v32 + 56) = v31[10];
  }
  if ( v15 )
  {
    v34 = *(_QWORD **)(W32GetUserSessionState(v32, v31, v33) + 58104);
    *(_QWORD *)(*v34 + 8LL) = *((_QWORD *)Monitor + 6);
    v34[12] = Monitor;
  }
  return Monitor;
}
