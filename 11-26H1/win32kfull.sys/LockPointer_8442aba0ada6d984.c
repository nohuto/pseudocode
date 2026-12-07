/*
 * XREFs of ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

_QWORD *__fastcall LockPointer(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD *result; // rax

  v3 = 0LL;
  if ( a3 )
  {
    v3 = *(_QWORD *)(a3 + 48);
  }
  *(_QWORD *)(*(_QWORD *)(a2 - 64) + 48LL) = v3;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  return result;
}
