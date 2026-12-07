/*
 * XREFs of xxxMNDragOver
 * Callers:
 *     NtUserMNDragOver
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     GetMenuStateWindow
 *     IsMFMWFPWindow
 *     safe_cast_fnid_to_PMENUWND
 *     xxxCallHandleMenuMessages
 */

__int64 __fastcall xxxMNDragOver(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  int v7; // eax
  __int64 MenuStateWindow; // rax
  __int64 *v9; // rbp
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19[2]; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, 0LL);
  v4 = 0LL;
  v6 = *((_QWORD *)PtiCurrent() + 80);
  if ( v6
    && (v7 = *(_DWORD *)(v6 + 8), (v7 & 0x400) != 0)
    && (*(_DWORD *)(v6 + 8) = v7 | 0x8000,
        MenuStateWindow = GetMenuStateWindow((_QWORD *)v6),
        (v9 = (__int64 *)MenuStateWindow) != 0LL) )
  {
    ++*(_DWORD *)(v6 + 40);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, MenuStateWindow);
    xxxCallHandleMenuMessages(v6, v9, 160, 0LL, *a1 | (a1[2] << 16));
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    LOBYTE(v11) = IsMFMWFPWindow(*(_QWORD *)(v6 + 80));
    if ( v11 )
    {
      v13 = safe_cast_fnid_to_PMENUWND(v12);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        if ( v14 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v19, v14);
          if ( *(_QWORD *)(*(_QWORD *)v19[0] + 40LL) )
          {
            v15 = **(_QWORD **)(*(_QWORD *)v19[0] + 40LL);
          }
          else
          {
            v15 = 0LL;
          }
          *(_QWORD *)(a2 + 8) = v15;
          *(_DWORD *)(a2 + 16) = *(_DWORD *)(v6 + 88);
          if ( *(_QWORD *)(*(_QWORD *)v19[0] + 8LL) )
          {
            v4 = **(_QWORD **)(*(_QWORD *)v19[0] + 8LL);
          }
          *(_QWORD *)(a2 + 24) = v4;
          v16 = *(_DWORD *)(v6 + 92);
          *(_DWORD *)a2 = v16;
          if ( (v16 & 2) != 0 )
          {
            ++*(_DWORD *)(a2 + 16);
          }
          LODWORD(v4) = 1;
        }
      }
    }
    xxxUnlockMenuStateInternal((struct tagMENUSTATE *)v6, 1);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19, v17);
    return (unsigned int)v4;
  }
  else
  {
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19, v5);
    return 0LL;
  }
}
