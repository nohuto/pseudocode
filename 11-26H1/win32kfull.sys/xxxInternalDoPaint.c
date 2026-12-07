/*
 * XREFs of ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     xxxDoPaint
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     xxxCompositedPaint
 */

struct tagWND *__fastcall xxxInternalDoPaint(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  struct tagWND *v3; // rbx
  ULONG_PTR **CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  ULONG_PTR *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  ULONG_PTR *v10; // rax
  ULONG_PTR v11; // rdx
  ULONG_PTR *v12; // rcx
  __int64 v13; // rcx
  struct tagWND *result; // rax
  ULONG_PTR *v15; // rax
  ULONG_PTR v16; // rdx
  __int64 v17; // rcx
  struct tagWND *v18; // rax
  __int64 v19; // rdi
  ULONG_PTR *v20; // rax
  ULONG_PTR v21; // rdx
  ULONG_PTR *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  ULONG_PTR *v28; // rax
  ULONG_PTR v29; // rdx
  ULONG_PTR *v30; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-18h] BYREF
  struct tagWND *v32; // [rsp+38h] [rbp-10h]

  v3 = a1;
  CurrentThreadWin32Thread = (ULONG_PTR **)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  BugCheckParameter3 = v6[56];
  v6[56] = (ULONG_PTR)&BugCheckParameter3;
  v32 = v3;
  if ( v3 )
  {
    HMLockObject((__int64)v3);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v3 )
      {
        v15 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v6, v5);
        if ( v15 )
        {
          v16 = *v15;
        }
        else
        {
          v16 = 0LL;
        }
        v17 = *(_QWORD *)(v16 + 448);
        if ( (ULONG_PTR *)v17 != &BugCheckParameter3 )
        {
          KeBugCheckEx(0x164u, 0x3BuLL, v16, (ULONG_PTR)&BugCheckParameter3, 0LL);
        }
        *(_QWORD *)(v16 + 448) = *(_QWORD *)v17;
        result = *(struct tagWND **)(v17 + 8);
        if ( result )
        {
          return (struct tagWND *)HMUnlockObject(*(_QWORD *)(v17 + 8));
        }
        return result;
      }
      if ( *((struct tagTHREADINFO **)v3 + 2) == a2 )
      {
        break;
      }
LABEL_7:
      v6 = (ULONG_PTR *)*((_QWORD *)v3 + 14);
      if ( v6 )
      {
        v18 = xxxInternalDoPaint((struct tagWND *)v6, a2);
        v19 = (__int64)v18;
        if ( v18 )
        {
          if ( v18 == v3 )
          {
            v19 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v5);
            if ( BugCheckParameter3 == -1LL )
            {
              return (struct tagWND *)v19;
            }
            v28 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v27, v26);
            if ( v28 )
            {
              v29 = *v28;
            }
            else
            {
              v29 = 0LL;
            }
            v30 = *(ULONG_PTR **)(v29 + 448);
            if ( v30 != &BugCheckParameter3 )
            {
              KeBugCheckEx(0x164u, 0x3BuLL, v29, (ULONG_PTR)&BugCheckParameter3, 0LL);
            }
            *(_QWORD *)(v29 + 448) = *v30;
            v23 = v30[1];
            if ( !v23 )
            {
              return (struct tagWND *)v19;
            }
          }
          else
          {
            v20 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v6, v5);
            if ( v20 )
            {
              v21 = *v20;
            }
            else
            {
              v21 = 0LL;
            }
            v22 = *(ULONG_PTR **)(v21 + 448);
            if ( v22 != &BugCheckParameter3 )
            {
              KeBugCheckEx(0x164u, 0x3BuLL, v21, (ULONG_PTR)&BugCheckParameter3, 0LL);
            }
            *(_QWORD *)(v21 + 448) = *v22;
            v23 = v22[1];
            if ( !v23 )
            {
              return (struct tagWND *)v19;
            }
          }
          HMUnlockObject(v23);
          return (struct tagWND *)v19;
        }
      }
      v3 = (struct tagWND *)*((_QWORD *)v3 + 11);
      v7 = (__int64)v32;
      v32 = v3;
      if ( v3 )
      {
        HMLockObject((__int64)v3);
      }
      if ( v7 )
      {
        HMUnlockObject(v7);
      }
    }
    v8 = *((_QWORD *)v3 + 5);
    if ( (*(_BYTE *)(v8 + 27) & 2) == 0 )
    {
      break;
    }
    xxxCompositedPaint(v3);
    v3 = (struct tagWND *)*((_QWORD *)v3 + 11);
    Win32HM_ExchangeThreadLock<1>((__int64)v3, (__int64)&BugCheckParameter3);
  }
  if ( !*(_QWORD *)(v8 + 136) && (*(_BYTE *)(v8 + 17) & 0x10) == 0 )
  {
    goto LABEL_7;
  }
  if ( (*(_BYTE *)(v8 + 24) & 0x20) != 0 )
  {
    while ( 1 )
    {
      v3 = (struct tagWND *)*((_QWORD *)v3 + 11);
      if ( !v3 )
      {
        break;
      }
      if ( *((struct tagTHREADINFO **)v3 + 2) == a2 )
      {
        v9 = *((_QWORD *)v3 + 5);
        if ( (*(_QWORD *)(v9 + 136) || (*(_BYTE *)(v9 + 17) & 0x10) != 0) && (*(_BYTE *)(v9 + 24) & 0x20) == 0 )
        {
          if ( BugCheckParameter3 != -1LL )
          {
            v10 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v9, v5);
            if ( v10 )
            {
              v11 = *v10;
            }
            else
            {
              v11 = 0LL;
            }
            v12 = *(ULONG_PTR **)(v11 + 448);
            if ( v12 != &BugCheckParameter3 )
            {
              KeBugCheckEx(0x164u, 0x3BuLL, v11, (ULONG_PTR)&BugCheckParameter3, 0LL);
            }
            *(_QWORD *)(v11 + 448) = *v12;
            v13 = v12[1];
            if ( v13 )
            {
              HMUnlockObject(v13);
            }
          }
          return v3;
        }
      }
    }
  }
  v24 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v5);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v25);
  return (struct tagWND *)v24;
}
