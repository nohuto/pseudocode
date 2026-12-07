/*
 * XREFs of DestroyClass
 * Callers:
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     _UnregisterClass
 *     DereferenceClass
 *     DestroyClass
 *     DestroyProcessesClasses
 *     FinalUserInit
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?IsClassAtomPinned@@YA_NG@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockAndFreeCPDs@@YAXPEAPEAU_CALLPROCDATA@@@Z
 *     DestroyClass
 *     DestroyClassSmIcon
 */

void __fastcall DestroyClass(struct tagPROCESSINFO *a1, struct _CALLPROCDATA ***a2, __int64 a3, __int64 a4)
{
  struct _CALLPROCDATA **v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  struct _CALLPROCDATA *v10; // rdx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  PVOID *v15; // rdi
  struct _CALLPROCDATA *v16; // rcx
  __int64 v17; // rdx
  struct _CALLPROCDATA *v18; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h] BYREF
  PVOID *v20; // [rsp+48h] [rbp+18h] BYREF

  v4 = *a2;
  *a2 = (struct _CALLPROCDATA **)**a2;
  if ( v4 == (struct _CALLPROCDATA **)v4[7] )
  {
    while ( v4[8] )
    {
      DestroyClass(a1, v4 + 8);
    }
    if ( !IsClassAtomPinned(*(unsigned __int16 *)v4[1], (__int64)a2, a3, a4) )
    {
      v6 = *(unsigned __int16 *)v4[1];
      if ( (unsigned __int16)v6 >= 0xC000u && !IsClassAtomRegistered(a1, v6) )
      {
        UserDeleteAtom(*(unsigned __int16 *)v4[1]);
      }
    }
    if ( (!IsClassAtomPinned(*((unsigned __int16 *)v4[1] + 1), v6, v7, v8) || *((_WORD *)v4[1] + 1) >= 0xC000u)
      && !IsClassAtomRegistered(a1, *((_WORD *)v4[1] + 1)) )
    {
      UserDeleteAtom(*((unsigned __int16 *)v4[1] + 1));
    }
    v9 = (unsigned __int64)v4[12];
    if ( (v9 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v9);
    }
    v10 = v4[5];
    if ( v10 )
    {
      DestroyCacheDC(0LL, *((_QWORD *)v10 + 2));
    }
    v11 = PtiCurrent();
    v18 = (struct _CALLPROCDATA *)gSmartObjNullRef;
    v18 = v4[16];
    ++*((_DWORD *)v4[16] + 2);
    v19 = *((_QWORD *)v11 + 216);
    *((_QWORD *)v11 + 216) = &v19;
    DestroyClassBrush((__int64 ***)&v18);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v18, v12);
  }
  v13 = PtiCurrent();
  v18 = (struct _CALLPROCDATA *)gSmartObjNullRef;
  if ( v4 )
  {
    v18 = v4[16];
    ++*((_DWORD *)v4[16] + 2);
  }
  v19 = *((_QWORD *)v13 + 216);
  *((_QWORD *)v13 + 216) = &v19;
  DestroyClassSmIcon((__int64 **)&v18);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v18, v14);
  HMAssignmentUnlock((__int64)(v4 + 10));
  *((_QWORD *)v4[1] + 7) = 0LL;
  HMAssignmentUnlock((__int64)(v4 + 14));
  HMAssignmentUnlock((__int64)(v4 + 11));
  if ( v4[6] )
  {
    UnlockAndFreeCPDs(v4 + 6);
  }
  v16 = v4[13];
  v20 = (PVOID *)v4[4];
  v15 = v20;
  v4[4] = 0LL;
  if ( v15 )
  {
    RtlFreeHeap(v15[17], 0, v16);
  }
  else
  {
    Win32FreePool(v16);
  }
  ClassFree(v15, (PVOID *)v4);
  DeferrableUnlockObjectAssignment<tagDESKTOP>(&v20, v17);
}
