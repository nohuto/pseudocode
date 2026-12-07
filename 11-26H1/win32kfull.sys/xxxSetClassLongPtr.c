/*
 * XREFs of xxxSetClassLongPtr
 * Callers:
 *     NtUserSetClassLongPtr
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxSetClassData
 */

_QWORD *__fastcall xxxSetClassLongPtr(struct tagWND *a1, int a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  struct tagTHREADINFO *v8; // rax
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  int v13; // ecx
  __int64 v14; // rax
  _QWORD *v15; // rsi
  __int64 i; // rdx
  __int64 **v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF

  v5 = a2;
  v8 = PtiCurrent();
  v17 = (__int64 **)gSmartObjNullRef;
  v18 = *((_QWORD *)v8 + 216);
  *((_QWORD *)v8 + 216) = &v18;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(&v18);
  v10 = 0LL;
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) != CurrentProcessWin32Process )
  {
    v13 = 5;
LABEL_8:
    UserSetLastError(v13);
    goto LABEL_6;
  }
  if ( (int)v5 < 0 )
  {
    v10 = xxxSetClassData(a1, v5, a3, a4);
    goto LABEL_6;
  }
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v17, *(_QWORD *)(*((_QWORD *)a1 + 17) + 56LL));
  if ( (int)v5 + 8 < (unsigned int)v5 || (unsigned int)(v5 + 8) > *(_DWORD *)((*v17)[1] + 12) )
  {
    v13 = 1413;
    goto LABEL_8;
  }
  v14 = (*v17)[1];
  v15 = *(_QWORD **)(v14 + v5 + 88);
  *(_QWORD *)(v14 + v5 + 88) = a3;
  for ( i = (*v17)[8]; ; i = **v17 )
  {
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v17, i);
    if ( !*v17 )
    {
      break;
    }
    *(_QWORD *)((*v17)[1] + v5 + 88) = a3;
  }
  v10 = v15;
LABEL_6:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v17, v11);
  return v10;
}
