/*
 * XREFs of xxxEndMenu
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     xxxEndMenuLoop
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxDestroyWindow
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNReleaseCapture
 */

_QWORD *__fastcall xxxEndMenu(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  int **v4; // rax
  struct tagTHREADINFO *v5; // rbx
  struct tagTHREADINFO *v6; // rsi
  int v7; // eax
  int v8; // ebx
  int **v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF

  v2 = PtiCurrent();
  v10 = (int **)gSmartObjNullRef;
  v11 = *((_QWORD *)v2 + 216);
  *((_QWORD *)v2 + 216) = &v11;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v10, *(_QWORD *)a1);
  if ( *v10 )
  {
    v4 = v10;
    *(_DWORD *)(a1 + 8) &= 0xFFFFFFFA;
    **v4 |= 0x8000u;
    v5 = PtiCurrent();
    v6 = *(struct tagTHREADINFO **)(a1 + 32);
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    if ( *(_QWORD *)(*((_QWORD *)v5 + 58) + 128LL) == v3 )
    {
      xxxMNReleaseCapture(a1);
    }
    if ( v5 == v6 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      if ( (v7 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v7 | 0x10;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
        {
          if ( (**(_DWORD **)a1 & 0x80000) == 0 )
          {
            xxxMNCancel(a1, 0, 0, 0LL);
          }
        }
        else
        {
          v8 = **v10;
          xxxMNCloseHierarchy(*v10, a1);
          if ( (v8 & 8) != 0 && *((_QWORD *)*v10 + 2) )
          {
            xxxDestroyWindow(*((struct tagWND **)*v10 + 2));
          }
        }
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v10, v3);
}
