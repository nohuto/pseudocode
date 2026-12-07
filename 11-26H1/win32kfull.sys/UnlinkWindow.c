/*
 * XREFs of UnlinkWindow
 * Callers:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     SetWindowGroupBand
 *     xxxCreateWindowEx
 * Callees:
 *     DirtyVisRgnTrackers
 *     IsDesktopWindow
 */

LONG_PTR __fastcall UnlinkWindow(struct tagWND *a1, __int64 *a2)
{
  int v4; // r14d
  __int64 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 *v9; // rsi
  __int64 v10; // rax
  __int64 *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  LONG_PTR result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rsi
  void *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  struct tagWND *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 *v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 *v33; // [rsp+20h] [rbp-50h] BYREF
  __int64 v34; // [rsp+28h] [rbp-48h]
  _OWORD v35[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v36; // [rsp+50h] [rbp-20h]
  int v37; // [rsp+58h] [rbp-18h]
  _QWORD v38[2]; // [rsp+5Ch] [rbp-14h]

  if ( (*((_DWORD *)a1 + 95) & 0x2000000) == 0 )
  {
    goto LABEL_2;
  }
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_2;
  }
  LOBYTE(v22) = IsDesktopWindow((__int64)a1);
  if ( v22 )
  {
    goto LABEL_2;
  }
  v26 = *((_QWORD *)a1 + 3);
  v27 = 0LL;
  if ( v26 )
  {
    v27 = *(struct tagWND **)(v26 + 112);
  }
  if ( a1 == v27 || a2 == *(__int64 **)(W32GetUserSessionState(v26, v23, v24, v25) + 69832) )
  {
LABEL_2:
    v4 = 0;
  }
  else
  {
    v4 = 1;
    DirtyVisRgnTrackers(a1, v28);
  }
  v5 = (__int64 *)((char *)a1 + 88);
  if ( (struct tagWND *)a2[14] == a1 )
  {
    v6 = *v5;
    if ( *v5 )
    {
      v7 = *(_QWORD *)(v6 + 48);
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)(a2[5] + 56) = v7;
    v33 = a2 + 14;
LABEL_7:
    v34 = v6;
    HMAssignmentLock((__int64)&v33, 0LL);
    goto LABEL_8;
  }
  v29 = *((_QWORD *)a1 + 12);
  if ( v29 )
  {
    v6 = *v5;
    v30 = (__int64 *)(v29 + 88);
    v31 = *(_QWORD *)(v29 + 40);
    if ( *v5 )
    {
      v32 = *(_QWORD *)(v6 + 48);
    }
    else
    {
      v32 = 0LL;
    }
    *(_QWORD *)(v31 + 72) = v32;
    v33 = v30;
    goto LABEL_7;
  }
LABEL_8:
  v8 = *v5;
  v9 = (__int64 *)((char *)a1 + 96);
  if ( *v5 )
  {
    v10 = *v9;
    v11 = (__int64 *)(v8 + 96);
    v12 = *(_QWORD *)(v8 + 40);
    if ( *v9 )
    {
      v13 = *(_QWORD *)(v10 + 48);
    }
    else
    {
      v13 = 0LL;
    }
    *(_QWORD *)(v12 + 80) = v13;
    v33 = v11;
    v34 = v10;
    HMAssignmentLock((__int64)&v33, 0LL);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 72LL) = 0LL;
    HMAssignmentUnlock((__int64)a1 + 88);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 80LL) = 0LL;
  result = HMAssignmentUnlock((__int64)a1 + 96);
  *((_DWORD *)a1 + 95) &= 0xFCFFFFFF;
  if ( v4 )
  {
    v17 = *a2;
    v18 = *(_QWORD *)a1;
    v19 = (void *)ReferenceDwmApiPort(v16, v15);
    result = W32GetSessionState(v21, v20);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 96) + 4648LL));
    if ( v19 )
    {
      memset(v35, 0, sizeof(v35));
      WORD2(v35[0]) = 0x8000;
      v36 = 0LL;
      LODWORD(v35[0]) = 3932180;
      v37 = 1073741843;
      v38[0] = v18;
      v38[1] = v17;
      LpcRequestPort((__int64)v19, (__int64)v35);
      return ObfDereferenceObject(v19);
    }
  }
  return result;
}
