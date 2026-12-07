/*
 * XREFs of ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 * Callers:
 *     _GetClassInfoEx
 *     InternalRegisterClassEx
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(_QWORD *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  _QWORD *result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  a1[1] = *(_QWORD *)(v4 + 1728);
  result = a1;
  *(_QWORD *)(v4 + 1728) = a1 + 1;
  return result;
}
