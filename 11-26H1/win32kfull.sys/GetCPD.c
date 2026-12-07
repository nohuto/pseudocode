/*
 * XREFs of GetCPD
 * Callers:
 *     _GetClassInfoEx
 *     NtUserGetCPD
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetCPD(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // si
  __int64 v5; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v11; // rax
  unsigned int *i; // rax
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rbx
  void *v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-20h] BYREF
  __int64 v30; // [rsp+28h] [rbp-18h] BYREF
  __int64 v31; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v32; // [rsp+38h] [rbp-8h]

  v4 = a2;
  v5 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v29 = gSmartObjNullRef;
  v30 = *(_QWORD *)(v8 + 1728);
  *(_QWORD *)(v8 + 1728) = &v30;
  if ( (v4 & 0x60) != 0 )
  {
    v22 = *(_QWORD *)(v5 + 136);
    if ( v22 == *(_QWORD *)v29 )
    {
      goto LABEL_15;
    }
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree(&v29);
    if ( !v22 )
    {
      v29 = gSmartObjNullRef;
      goto LABEL_15;
    }
    v11 = *(_QWORD *)(v22 + 128);
  }
  else
  {
    if ( (v4 & 0x80u) != 0 )
    {
      v5 = *(_QWORD *)(v5 + 136);
    }
    if ( v5 == *(_QWORD *)v29 )
    {
      goto LABEL_15;
    }
    v9 = gSmartObjNullRef;
    if ( v29 != gSmartObjNullRef )
    {
      if ( !--*(_DWORD *)(v29 + 8) && *(_BYTE *)(v29 + 12) )
      {
        CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
        Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v29);
      }
      v9 = gSmartObjNullRef;
    }
    if ( !v5 )
    {
      v29 = v9;
      goto LABEL_15;
    }
    v11 = *(_QWORD *)(v5 + 128);
  }
  v29 = v11;
  ++*(_DWORD *)(v11 + 8);
LABEL_15:
  for ( i = *(unsigned int **)(*(_QWORD *)v29 + 48LL); ; i = (unsigned int *)*((_QWORD *)i + 7) )
  {
    if ( !i )
    {
      v14 = PtiCurrent();
      LOBYTE(v15) = 7;
      v16 = HMAllocObject((__int64)v14, *((_QWORD *)v14 + 61), v15, 72LL);
      v18 = (_QWORD *)v16;
      if ( v16 )
      {
        v31 = v16 + 56;
        v32 = *(_QWORD **)(*(_QWORD *)v29 + 48LL);
        HMAssignmentLock((__int64)&v31, 0LL);
        v32 = v18;
        v31 = *(_QWORD *)v29 + 48LL;
        HMAssignmentLock((__int64)&v31, 0LL);
        *(_QWORD *)(v18[5] + 16LL) = a3;
        *(_WORD *)(v18[5] + 24LL) = v4;
        v19 = *v18;
        SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v29, v20);
        return (unsigned int)v19 | 0xFFFF0000LL;
      }
      else
      {
        SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v29, v17);
        return 0LL;
      }
    }
    v13 = *((_QWORD *)i + 5);
    if ( *(_QWORD *)(v13 + 16) == a3 && *(_WORD *)(v13 + 24) == v4 )
    {
      break;
    }
  }
  v23 = *i | 0xFFFF0000LL;
  v24 = (__int64 *)PsGetCurrentThreadWin32Thread(4294901760LL, v7);
  if ( v24 )
  {
    v25 = *v24;
  }
  else
  {
    v25 = 0LL;
  }
  if ( v29 != gSmartObjNullRef && !--*(_DWORD *)(v29 + 8) )
  {
    if ( *(_BYTE *)(v29 + 12) )
    {
      v26 = v29;
      v27 = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)v27, v26);
    }
  }
  v28 = *(_QWORD **)(v25 + 1728);
  if ( v28 )
  {
    *(_QWORD *)(v25 + 1728) = *v28;
  }
  return v23;
}
