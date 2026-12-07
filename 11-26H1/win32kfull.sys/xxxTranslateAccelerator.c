/*
 * XREFs of xxxTranslateAccelerator
 * Callers:
 *     NtUserTranslateAccelerator
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     SystoChar
 *     xxxLoadSysDesktopMenu
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetSysMenu
 */

__int64 __fastcall xxxTranslateAccelerator(struct tagWND *a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  unsigned __int64 v5; // r14
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r13
  unsigned int v11; // r12d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // edi
  int v16; // ecx
  int v17; // ebx
  SHORT KeyState; // ax
  unsigned __int8 v19; // di
  SHORT v20; // ax
  __int64 v21; // rcx
  unsigned __int8 v22; // dl
  char v23; // di
  unsigned int v25; // r15d
  BOOL v26; // r12d
  int v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  struct _HEAD *SysDesktopMenu; // rbx
  __int64 v32; // rdx
  __int64 v33; // rdx
  char v34; // cl
  int v35; // r15d
  struct _HEAD **v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned __int8 v40; // [rsp+54h] [rbp-35h]
  int v41; // [rsp+58h] [rbp-31h]
  unsigned __int64 v42; // [rsp+60h] [rbp-29h] BYREF
  ULONG_PTR v43[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v44; // [rsp+78h] [rbp-11h]
  unsigned __int64 **v45[3]; // [rsp+80h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter3[9]; // [rsp+98h] [rbp+Fh] BYREF
  unsigned __int16 v48; // [rsp+108h] [rbp+7Fh]

  v3 = 0;
  v5 = 0LL;
  v42 = 0LL;
  if ( (*(_BYTE *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 15712) & 2) != 0 )
  {
    return 0LL;
  }
  v10 = a2 + 28;
  v11 = 0;
  v12 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24), v8, v9) - 256;
  if ( !v12 )
  {
    goto LABEL_5;
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    goto LABEL_6;
  }
  v14 = v13 - 2;
  if ( !v14 )
  {
LABEL_5:
    v3 = 1;
    goto LABEL_6;
  }
  if ( v14 != 2 )
  {
    return 0LL;
  }
LABEL_6:
  v41 = v3;
  if ( *((_QWORD *)PtiCurrent() + 59)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 48LL) + 32LL) + 80LL) & 1) != 0
    && _GetKeyState(165) < 0 )
  {
    v16 = 163;
    v15 = 164;
  }
  else
  {
    v15 = 18;
    v16 = 17;
  }
  v17 = (_GetKeyState(v16) >> 31) & 8;
  KeyState = _GetKeyState(v15);
  v19 = v17 | 0x10;
  if ( KeyState >= 0 )
  {
    v19 = v17;
  }
  v20 = _GetKeyState(16);
  v21 = a3;
  v22 = v19 | 4;
  if ( v20 >= 0 )
  {
    v22 = v19;
  }
  v40 = v22;
  do
  {
    v23 = *(_BYTE *)v10;
    if ( *(unsigned __int16 *)(v10 + 2) == *(_QWORD *)(v21 + 16)
      && v3 == (v23 & 1)
      && (!v3 || (((unsigned __int8)v23 ^ v22) & 0xC) == 0)
      && (((unsigned __int8)v23 ^ v22) & 0x10) == 0 )
    {
      v25 = *(unsigned __int16 *)(v10 + 4);
      v26 = 0;
      v27 = 0;
      v48 = v25;
      if ( (_WORD)v25 )
      {
        v28 = *((_QWORD *)a1 + 5);
        v29 = *((_QWORD *)a1 + 21);
        v44 = v29;
        if ( (*(_BYTE *)(v28 + 31) & 0x40) == 0 )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v29);
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v45, v44);
          v27 = xxxTA_AccelerateMenu((_SLIST_HEADER **)a1, v45, v25, &v42);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v45, v38);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v39);
          v5 = v42;
        }
        v30 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v30 + 31) & 0x40) != 0 || !v27 )
        {
          SysDesktopMenu = (struct _HEAD *)*((_QWORD *)a1 + 20);
          v43[1] = 0LL;
          v43[0] = -1LL;
          if ( SysDesktopMenu || (*(_BYTE *)(v30 + 30) & 8) == 0 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v43, (__int64)SysDesktopMenu);
          }
          else
          {
            v36 = (struct _HEAD **)(*((_QWORD *)a1 + 3) + 56LL);
            SysDesktopMenu = *v36;
            if ( !*v36 )
            {
              SysDesktopMenu = xxxLoadSysDesktopMenu(v36, 16LL);
            }
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v43, (__int64)SysDesktopMenu);
            xxxSetSysMenu(a1, v37);
          }
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v45, (__int64)SysDesktopMenu);
          v27 = xxxTA_AccelerateMenu((_SLIST_HEADER **)a1, v45, v25, &v42);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v45, v32);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v43, v33);
          v5 = v42;
          v26 = v27 != 0;
        }
      }
      v34 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      v35 = v34 & 8;
      if ( (v27 & 1) == 0
        && (!v27 || ((v34 & 0x20) == 0 || v26) && !*(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 128LL) && !v35) )
      {
        if ( v26 )
        {
          xxxSendTransformableMessageTimeout((_SLIST_HEADER **)a1, 274LL, v48, (void **)0x10000, 0, 0, 0LL, 1, 0);
        }
        else
        {
          xxxSendMessage((_SLIST_HEADER **)a1, 273LL, v48 | 0x10000LL, 0LL);
        }
        v23 = 0x80;
      }
      if ( v5 )
      {
        xxxSendMessage((_SLIST_HEADER **)a1, 293LL, v5, 0LL);
        v5 = 0LL;
        v42 = 0LL;
      }
      v22 = v40;
      v21 = a3;
      v11 = 1;
    }
    v10 += 6LL;
    if ( v23 < 0 )
    {
      break;
    }
    v3 = v41;
  }
  while ( !v11 );
  return v11;
}
