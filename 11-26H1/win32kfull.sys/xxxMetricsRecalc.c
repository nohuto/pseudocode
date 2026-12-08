/*
 * XREFs of xxxMetricsRecalc
 * Callers:
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     _GetDesktopWindow
 *     _GetProp
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     IsNonImmersiveBand
 *     xxxSendNotifyMessage
 *     xxxSetWindowPos
 */

void __fastcall xxxMetricsRecalc(char a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  __int64 v9; // r14
  struct tagBWL *v10; // rax
  __int64 v11; // rdx
  struct tagBWL *v12; // rsi
  _QWORD *v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rax
  struct tagWND *v16; // rbx
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  _BOOL8 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  int v25; // ecx
  int v26; // r8d
  __int64 v27; // rcx
  struct tagRECT v28; // xmm0
  LONG v29; // edx
  char v30; // cl
  __int64 DesktopWindow; // rax
  __int64 v32; // rdx
  int v33; // r8d
  int v34; // r9d
  int v35; // r10d
  int v36; // r11d
  __int64 v37; // rax
  __int64 v38; // rcx
  char v39; // al
  char v40; // dl
  LONG bottom; // ecx
  int v42; // edx
  __int64 v43; // r10
  struct tagTHREADINFO *v44; // [rsp+40h] [rbp-30h]
  struct tagBWL *v45; // [rsp+48h] [rbp-28h]
  struct tagRECT v46; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF

  v44 = PtiCurrent();
  v9 = (__int64)v44;
  v10 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v44 + 62) + 24LL) + 112LL), 3LL, 0LL, 1);
  v45 = v10;
  v12 = v10;
  if ( !v10 )
  {
    return;
  }
  v13 = (_QWORD *)((char *)v10 + 32);
  v14 = (*((_QWORD *)v10 + 1) - (_QWORD)v10 - 32LL) >> 3;
  if ( (int)v14 <= 0 )
  {
    goto LABEL_46;
  }
  do
  {
    v15 = HMValidateHandleNoSecure(*v13, 1);
    v16 = (struct tagWND *)v15;
    if ( !v15 )
    {
      goto LABEL_44;
    }
    if ( !IsNonImmersiveBand(v15) )
    {
      goto LABEL_44;
    }
    v11 = *(_QWORD *)(*((_QWORD *)v16 + 2) + 456LL);
    if ( (*(_BYTE *)(v11 + 808) & 0x30) == 0x10 )
    {
      goto LABEL_44;
    }
    Win32HM_LockIntoThread<0>(v9, (__int64)v16, BugCheckParameter3);
    v17 = 0;
    if ( (a1 & 4) != 0 )
    {
      v18 = *((_QWORD *)v16 + 5);
      if ( (*(_BYTE *)(v18 + 31) & 0x20) != 0 )
      {
        v46 = *(struct tagRECT *)(v18 + 88);
LABEL_27:
        v17 = 1;
        DesktopWindow = GetDesktopWindow((__int64)v16);
        if ( v32 != DesktopWindow )
        {
          v37 = *(_QWORD *)(v32 + 40);
          v33 -= *(_DWORD *)(v37 + 108);
          v36 -= *(_DWORD *)(v37 + 104);
          v34 -= *(_DWORD *)(v37 + 104);
          v35 -= *(_DWORD *)(v37 + 108);
        }
        xxxSetWindowPos(v16, 0LL, v36, v35, v34 - v36, v33 - v35, 16700);
        goto LABEL_30;
      }
    }
    v19 = *((_QWORD *)v16 + 5);
    v20 = *(unsigned int *)(v19 + 28);
    v22 = 0;
    if ( (*(_DWORD *)(v19 + 28) & 0xC00000) == 12582912 || (v20 & 0x40000) != 0 )
    {
      v21 = *((_QWORD *)v16 + 2);
      if ( *(_DWORD *)(v21 + 664) > 0x9900u || (*(_DWORD *)(v21 + 680) & 0x30000000) == 0 )
      {
        v22 = 1;
      }
    }
    if ( (a1 & 1) != 0 && ((*(_BYTE *)(v19 + 30) & 4) != 0 || v22) )
    {
      UserSessionState = W32GetUserSessionState(v22, v20);
      Prop = GetProp((__int64)v16, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
      v25 = a6;
      if ( (*(_BYTE *)(*((_QWORD *)v16 + 5) + 30LL) & 4) == 0 )
      {
        v25 = a7;
      }
      v20 = (unsigned int)(v25 + a2);
      v26 = v25 + a3;
      if ( Prop && (*(_DWORD *)(Prop + 16) & 0x20) != 0 )
      {
        *(_DWORD *)(Prop + 8) -= v20;
        *(_DWORD *)(Prop + 12) -= v26;
      }
      v27 = *((_QWORD *)v16 + 5);
      if ( (*(_BYTE *)(v27 + 31) & 0x20) != 0 )
      {
        if ( Prop )
        {
          v46 = *(struct tagRECT *)(Prop + 20);
          v28 = v46;
          v46.right += v20;
          v46.top -= v26;
          v46.bottom += v26;
          v46.left = _mm_cvtsi128_si32((__m128i)v28) - v20;
          CHECKPOINT::SetNormalRect((CHECKPOINT *)Prop, v16, &v46, 0);
        }
        goto LABEL_30;
      }
      v29 = v26 + *(_DWORD *)(v27 + 100);
      v30 = *(_BYTE *)(v27 + 16);
      v46.bottom = v29;
      if ( (v30 & 8) != 0 )
      {
        v46.bottom = v29 + a4;
      }
      goto LABEL_27;
    }
LABEL_30:
    if ( (a1 & 2) != 0 )
    {
      if ( a4 )
      {
        xxxSendNotifyMessage(v16, 0x80u, 3uLL, 0LL, 1);
      }
      v38 = *((_QWORD *)v16 + 5);
      v39 = *(_BYTE *)(v38 + 31);
      if ( (v39 & 0x20) == 0 && !v17 )
      {
        v40 = *(_BYTE *)(v38 + 16);
        v46 = *(struct tagRECT *)(v38 + 88);
        if ( (v40 & 1) != 0 )
        {
          bottom = a5 + v46.bottom;
        }
        else
        {
          bottom = v46.bottom;
        }
        if ( (v40 & 8) != 0
          && (v42 = bottom + a4, bottom += a4, (v39 & 0x41) == 0x41)
          && (v43 = *(_QWORD *)(*((_QWORD *)v16 + 13) + 40LL), (*(_WORD *)(v43 + 42) & 0x2FFF) == 0x2A7) )
        {
          xxxSetWindowPos(
            v16,
            0LL,
            v46.left - *(_DWORD *)(v43 + 88),
            v46.top - *(_DWORD *)(v43 + 92) - a4,
            v46.right - v46.left,
            v42 - v46.top,
            16444);
        }
        else
        {
          xxxSetWindowPos(v16, 0LL, 0, 0, v46.right - v46.left, bottom - v46.top, 16702);
        }
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
    v9 = (__int64)v44;
LABEL_44:
    LODWORD(v14) = v14 - 1;
    ++v13;
  }
  while ( (int)v14 > 0 );
  v12 = v45;
LABEL_46:
  FreeHwndList(v12, v11);
}
