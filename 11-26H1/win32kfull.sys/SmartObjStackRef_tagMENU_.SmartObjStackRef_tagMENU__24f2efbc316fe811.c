/*
 * XREFs of ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@AEBV0@@Z
 * Callers:
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     xxxCreateWindowEx
 *     xxxSendMenuSelect
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(_QWORD *a1, __int64 **a2)
{
  __int64 v4; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx

  v4 = **a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = a1 + 1;
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  if ( v4 )
  {
    *a1 = *(_QWORD *)(v4 + 152);
    ++*(_DWORD *)(*(_QWORD *)(v4 + 152) + 8LL);
  }
  *v7 = *(_QWORD *)(v6 + 1728);
  *(_QWORD *)(v6 + 1728) = v7;
  a1[2] = a2[2];
  return a1;
}
