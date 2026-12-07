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
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagBWL *v14; // rsi
  _QWORD *v15; // r12
  __int64 v16; // rdi
  __int64 v17; // rax
  struct tagWND *v18; // rbx
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  BOOL v24; // ecx
  __int64 UserSessionState; // rax
  __int64 v26; // r9
  __int64 Prop; // rax
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rcx
  struct tagRECT v31; // xmm0
  LONG v32; // edx
  char v33; // cl
  __int64 DesktopWindow; // rax
  __int64 v35; // rdx
  int v36; // r8d
  int v37; // r9d
  unsigned int v38; // r10d
  unsigned int v39; // r11d
  __int64 v40; // rax
  __int64 v41; // rcx
  char v42; // al
  char v43; // dl
  LONG bottom; // ecx
  int v45; // edx
  __int64 v46; // r10
  struct tagTHREADINFO *v47; // [rsp+40h] [rbp-30h]
  struct tagBWL *v48; // [rsp+48h] [rbp-28h]
  struct tagRECT v49; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF

  v47 = PtiCurrent();
  v9 = (__int64)v47;
  v10 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)v47 + 62) + 24LL) + 112LL), 3LL, 0LL, 1LL);
  v48 = v10;
  v14 = v10;
  if ( !v10 )
  {
    return;
  }
  v15 = (_QWORD *)((char *)v10 + 32);
  v16 = (*((_QWORD *)v10 + 1) - (_QWORD)v10 - 32LL) >> 3;
  if ( (int)v16 <= 0 )
  {
    goto LABEL_46;
  }
  do
  {
    v17 = HMValidateHandleNoSecure(*v15, 1);
    v18 = (struct tagWND *)v17;
    if ( !v17 )
    {
      goto LABEL_44;
    }
    if ( !IsNonImmersiveBand(v17) )
    {
      goto LABEL_44;
    }
    v11 = *(_QWORD *)(*((_QWORD *)v18 + 2) + 456LL);
    if ( (*(_BYTE *)(v11 + 808) & 0x30) == 0x10 )
    {
      goto LABEL_44;
    }
    Win32HM_LockIntoThread<0>(v9, (__int64)v18, BugCheckParameter3);
    v19 = 0;
    if ( (a1 & 4) != 0 )
    {
      v20 = *((_QWORD *)v18 + 5);
      if ( (*(_BYTE *)(v20 + 31) & 0x20) != 0 )
      {
        v49 = *(struct tagRECT *)(v20 + 88);
LABEL_27:
        v19 = 1;
        DesktopWindow = GetDesktopWindow((__int64)v18);
        if ( v35 != DesktopWindow )
        {
          v40 = *(_QWORD *)(v35 + 40);
          v36 -= *(_DWORD *)(v40 + 108);
          v39 -= *(_DWORD *)(v40 + 104);
          v37 -= *(_DWORD *)(v40 + 104);
          v38 -= *(_DWORD *)(v40 + 108);
        }
        xxxSetWindowPos(v18, 0LL, v39, v38, v37 - v39, v36 - v38, 16700);
        goto LABEL_30;
      }
    }
    v21 = *((_QWORD *)v18 + 5);
    v22 = *(unsigned int *)(v21 + 28);
    v24 = 0;
    if ( (*(_DWORD *)(v21 + 28) & 0xC00000) == 12582912 || (v22 & 0x40000) != 0 )
    {
      v23 = *((_QWORD *)v18 + 2);
      if ( *(_DWORD *)(v23 + 664) > 0x9900u || (*(_DWORD *)(v23 + 680) & 0x30000000) == 0 )
      {
        v24 = 1;
      }
    }
    if ( (a1 & 1) != 0 && ((*(_BYTE *)(v21 + 30) & 4) != 0 || v24) )
    {
      UserSessionState = W32GetUserSessionState(v24, v22, v21);
      Prop = GetProp((__int64)v18, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v26);
      v28 = a6;
      if ( (*(_BYTE *)(*((_QWORD *)v18 + 5) + 30LL) & 4) == 0 )
      {
        v28 = a7;
      }
      v22 = (unsigned int)(v28 + a2);
      v29 = v28 + a3;
      if ( Prop && (*(_DWORD *)(Prop + 16) & 0x20) != 0 )
      {
        *(_DWORD *)(Prop + 8) -= v22;
        *(_DWORD *)(Prop + 12) -= v29;
      }
      v30 = *((_QWORD *)v18 + 5);
      if ( (*(_BYTE *)(v30 + 31) & 0x20) != 0 )
      {
        if ( Prop )
        {
          v49 = *(struct tagRECT *)(Prop + 20);
          v31 = v49;
          v49.right += v22;
          v49.top -= v29;
          v49.bottom += v29;
          v49.left = _mm_cvtsi128_si32((__m128i)v31) - v22;
          CHECKPOINT::SetNormalRect((CHECKPOINT *)Prop, v18, &v49, 0);
        }
        goto LABEL_30;
      }
      v32 = v29 + *(_DWORD *)(v30 + 100);
      v33 = *(_BYTE *)(v30 + 16);
      v49.bottom = v32;
      if ( (v33 & 8) != 0 )
      {
        v49.bottom = v32 + a4;
      }
      goto LABEL_27;
    }
LABEL_30:
    if ( (a1 & 2) != 0 )
    {
      if ( a4 )
      {
        xxxSendNotifyMessage(v18, 0x80u, 3uLL, 0LL, 1);
      }
      v41 = *((_QWORD *)v18 + 5);
      v42 = *(_BYTE *)(v41 + 31);
      if ( (v42 & 0x20) == 0 && !v19 )
      {
        v43 = *(_BYTE *)(v41 + 16);
        v49 = *(struct tagRECT *)(v41 + 88);
        if ( (v43 & 1) != 0 )
        {
          bottom = a5 + v49.bottom;
        }
        else
        {
          bottom = v49.bottom;
        }
        if ( (v43 & 8) != 0
          && (v45 = bottom + a4, bottom += a4, (v42 & 0x41) == 0x41)
          && (v46 = *(_QWORD *)(*((_QWORD *)v18 + 13) + 40LL), (*(_WORD *)(v46 + 42) & 0x2FFF) == 0x2A7) )
        {
          xxxSetWindowPos(
            v18,
            0LL,
            (unsigned int)(v49.left - *(_DWORD *)(v46 + 88)),
            (unsigned int)(v49.top - *(_DWORD *)(v46 + 92) - a4),
            v49.right - v49.left,
            v45 - v49.top,
            16444);
        }
        else
        {
          xxxSetWindowPos(v18, 0LL, 0LL, 0LL, v49.right - v49.left, bottom - v49.top, 16702);
        }
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v22);
    v9 = (__int64)v47;
LABEL_44:
    LODWORD(v16) = v16 - 1;
    ++v15;
  }
  while ( (int)v16 > 0 );
  v14 = v48;
LABEL_46:
  FreeHwndList(v14, v11, v12, v13);
}
