/*
 * XREFs of ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 * Callers:
 *     xxxSetClassData
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ClassLock
 *     ClassUnlock
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 *     xxxSetClassIcon
 */

_QWORD *__fastcall xxxSetClassCursor(struct tagWND *a1, struct tagCLS *a2, int a3, __int64 a4)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // r14
  __int64 *v7; // rsi
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  struct _CALLPROCDATA **v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  struct _CALLPROCDATA **v23; // rbx
  int v24; // ecx
  struct _CALLPROCDATA **v25; // rax
  __int64 *v26; // [rsp+28h] [rbp-39h] BYREF
  __int64 v27; // [rsp+30h] [rbp-31h] BYREF
  __int64 *v28; // [rsp+38h] [rbp-29h] BYREF
  __int64 v29; // [rsp+40h] [rbp-21h] BYREF
  __int64 v30; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v31; // [rsp+50h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v33; // [rsp+68h] [rbp+7h] BYREF
  __int64 v34; // [rsp+78h] [rbp+17h]
  __int128 v35; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v36; // [rsp+90h] [rbp+2Fh]

  v4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v11 = PtiCurrent();
  v28 = (__int64 *)gSmartObjNullRef;
  v29 = *((_QWORD *)v11 + 216);
  *((_QWORD *)v11 + 216) = &v29;
  v12 = PtiCurrent();
  v26 = (__int64 *)gSmartObjNullRef;
  v27 = *((_QWORD *)v12 + 216);
  *((_QWORD *)v12 + 216) = &v27;
  v34 = 0LL;
  v36 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  if ( a4 )
  {
    v7 = (__int64 *)HMValidateHandleWithDescriptor(a4, 3u, 0);
    if ( !v7 )
    {
      if ( a3 == -14 || (v24 = 1402, a3 == -34) )
      {
        v24 = 1414;
      }
      UserSetLastError(v24);
    }
  }
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v28, *((_QWORD *)a2 + 7));
  if ( !(unsigned int)ClassLock(*v28, &v33) )
  {
    UserSetLastError(5);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v26, v21);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v28, v22);
    return 0LL;
  }
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, (__int64)v7, (__int64 *)BugCheckParameter3);
  if ( a3 == -34 || a3 == -14 )
  {
    v14 = xxxSetClassIcon(a1, &v28, v7, a3);
  }
  else
  {
    if ( a3 != -12 )
    {
      goto LABEL_10;
    }
    v31 = v7;
    v30 = *v28 + 88;
    v14 = (_QWORD *)HMAssignmentLock((__int64)&v30, 0LL);
  }
  v6 = v14;
  if ( v14 )
  {
    v6 = (_QWORD *)*v14;
  }
LABEL_10:
  v15 = *(_QWORD *)(*v28 + 64);
LABEL_11:
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v26, v15);
  while ( 1 )
  {
    if ( !*v26 )
    {
      v16 = (struct _CALLPROCDATA **)*v28;
      *((_QWORD *)PtiCurrent() + 47) = v33;
      ClassUnlockWorker(v16);
      v4 = v6;
      goto LABEL_14;
    }
    if ( a3 != -34 && a3 != -14 )
    {
      if ( a3 == -12 )
      {
        v31 = v7;
        v30 = *v26 + 88;
        HMAssignmentLock((__int64)&v30, 0LL);
      }
      goto LABEL_25;
    }
    if ( !(unsigned int)ClassLock(*v26, &v35) )
    {
      break;
    }
    xxxSetClassIcon(a1, &v26, v7, a3);
    v25 = ClassUnlock((struct _CALLPROCDATA **)*v26, &v35);
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v26, (__int64)v25);
LABEL_25:
    if ( *v26 )
    {
      v15 = *(_QWORD *)*v26;
      goto LABEL_11;
    }
  }
  UserSetLastError(5);
  v23 = (struct _CALLPROCDATA **)*v28;
  *((_QWORD *)PtiCurrent() + 47) = v33;
  ClassUnlockWorker(v23);
LABEL_14:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v26, v18);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v28, v19);
  return v4;
}
