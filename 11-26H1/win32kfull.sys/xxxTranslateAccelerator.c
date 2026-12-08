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
  __int64 v8; // r13
  unsigned int v9; // r12d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // edi
  int v14; // ecx
  int v15; // ebx
  SHORT KeyState; // ax
  unsigned __int8 v17; // di
  SHORT v18; // ax
  __int64 v19; // rcx
  unsigned __int8 v20; // dl
  char v21; // di
  unsigned int v23; // r15d
  _BOOL8 v24; // r12
  int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  struct _HEAD *SysDesktopMenu; // rbx
  __int64 v30; // rdx
  __int64 v31; // rdx
  char v32; // cl
  int v33; // r15d
  struct _HEAD **v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned __int8 v38; // [rsp+54h] [rbp-35h]
  int v39; // [rsp+58h] [rbp-31h]
  unsigned __int64 v40; // [rsp+60h] [rbp-29h] BYREF
  ULONG_PTR v41[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v42; // [rsp+78h] [rbp-11h]
  unsigned __int64 **v43[3]; // [rsp+80h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter3[9]; // [rsp+98h] [rbp+Fh] BYREF
  unsigned __int16 v46; // [rsp+108h] [rbp+7Fh]

  v3 = 0;
  v5 = 0LL;
  v40 = 0LL;
  if ( (*(_BYTE *)(W32GetUserSessionState(a1, a2) + 15712) & 2) != 0 )
  {
    return 0LL;
  }
  v8 = a2 + 28;
  v9 = 0;
  v10 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24)) - 256;
  if ( !v10 )
  {
    goto LABEL_5;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    goto LABEL_6;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
LABEL_5:
    v3 = 1;
    goto LABEL_6;
  }
  if ( v12 != 2 )
  {
    return 0LL;
  }
LABEL_6:
  v39 = v3;
  if ( *((_QWORD *)PtiCurrent() + 59)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 48LL) + 32LL) + 80LL) & 1) != 0
    && _GetKeyState(165) < 0 )
  {
    v14 = 163;
    v13 = 164;
  }
  else
  {
    v13 = 18;
    v14 = 17;
  }
  v15 = (_GetKeyState(v14) >> 31) & 8;
  KeyState = _GetKeyState(v13);
  v17 = v15 | 0x10;
  if ( KeyState >= 0 )
  {
    v17 = v15;
  }
  v18 = _GetKeyState(16);
  v19 = a3;
  v20 = v17 | 4;
  if ( v18 >= 0 )
  {
    v20 = v17;
  }
  v38 = v20;
  do
  {
    v21 = *(_BYTE *)v8;
    if ( *(unsigned __int16 *)(v8 + 2) == *(_QWORD *)(v19 + 16)
      && v3 == (v21 & 1)
      && (!v3 || (((unsigned __int8)v21 ^ v20) & 0xC) == 0)
      && (((unsigned __int8)v21 ^ v20) & 0x10) == 0 )
    {
      v23 = *(unsigned __int16 *)(v8 + 4);
      LODWORD(v24) = 0;
      v25 = 0;
      v46 = v23;
      if ( (_WORD)v23 )
      {
        v26 = *((_QWORD *)a1 + 5);
        v27 = *((_QWORD *)a1 + 21);
        v42 = v27;
        if ( (*(_BYTE *)(v26 + 31) & 0x40) == 0 )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v27);
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v43, v42);
          v25 = xxxTA_AccelerateMenu((_SLIST_HEADER **)a1, v43, v23, &v40);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v43, v36);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v37);
          v5 = v40;
        }
        v28 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v28 + 31) & 0x40) != 0 || !v25 )
        {
          SysDesktopMenu = (struct _HEAD *)*((_QWORD *)a1 + 20);
          v41[1] = 0LL;
          v41[0] = -1LL;
          if ( SysDesktopMenu || (*(_BYTE *)(v28 + 30) & 8) == 0 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v41, (__int64)SysDesktopMenu);
          }
          else
          {
            v34 = (struct _HEAD **)(*((_QWORD *)a1 + 3) + 56LL);
            SysDesktopMenu = *v34;
            if ( !*v34 )
            {
              SysDesktopMenu = xxxLoadSysDesktopMenu(v34, 16LL);
            }
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v41, (__int64)SysDesktopMenu);
            xxxSetSysMenu(a1, v35);
          }
          SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v43, (__int64)SysDesktopMenu);
          v25 = xxxTA_AccelerateMenu((_SLIST_HEADER **)a1, v43, v23, &v40);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v43, v30);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v41, v31);
          v5 = v40;
          v24 = v25 != 0;
        }
      }
      v32 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      v33 = v32 & 8;
      if ( (v25 & 1) == 0
        && (!v25 || ((v32 & 0x20) == 0 || v24) && !*(_QWORD *)(*((_QWORD *)PtiCurrent() + 58) + 128LL) && !v33) )
      {
        if ( v24 )
        {
          xxxSendTransformableMessageTimeout((_SLIST_HEADER **)a1, 274LL, v46, (void **)0x10000, 0, 0, 0LL, 1, 0);
        }
        else
        {
          xxxSendMessage((_SLIST_HEADER **)a1, 273LL, v46 | 0x10000LL, 0LL);
        }
        v21 = 0x80;
      }
      if ( v5 )
      {
        xxxSendMessage((_SLIST_HEADER **)a1, 293LL, v5, 0LL);
        v5 = 0LL;
        v40 = 0LL;
      }
      v20 = v38;
      v19 = a3;
      v9 = 1;
    }
    v8 += 6LL;
    if ( v21 < 0 )
    {
      break;
    }
    v3 = v39;
  }
  while ( !v9 );
  return v9;
}
