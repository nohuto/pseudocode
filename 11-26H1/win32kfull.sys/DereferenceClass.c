/*
 * XREFs of DereferenceClass
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyClass
 */

_QWORD *__fastcall DereferenceClass(struct tagPROCESSINFO *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  struct _CALLPROCDATA ***v9; // rax
  struct _CALLPROCDATA ***v10; // rdx
  struct _CALLPROCDATA **i; // r8
  __int64 *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF

  v2 = *(_QWORD *)(a2 + 136);
  v5 = PtiCurrent();
  v12 = (__int64 *)gSmartObjNullRef;
  if ( v2 )
  {
    v12 = *(__int64 **)(v2 + 128);
    ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + 8LL);
  }
  v13 = *((_QWORD *)v5 + 216);
  *((_QWORD *)v5 + 216) = &v13;
  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 128LL) = 0LL;
  v6 = (__int64)v12;
  *(_QWORD *)(a2 + 136) = 0LL;
  --*(_DWORD *)(*(_QWORD *)v6 + 72LL);
  v7 = *v12;
  if ( *v12 != *(_QWORD *)(*v12 + 56) )
  {
    --*(_DWORD *)(*(_QWORD *)(*v12 + 56) + 72LL);
    if ( !*(_DWORD *)(*v12 + 72) )
    {
      v9 = (struct _CALLPROCDATA ***)v12;
      v10 = (struct _CALLPROCDATA ***)(*(_QWORD *)(*v12 + 56) + 64LL);
      for ( i = *v10; i != *v9; i = (struct _CALLPROCDATA **)*i )
      {
        v9 = (struct _CALLPROCDATA ***)v12;
        v10 = (struct _CALLPROCDATA ***)i;
      }
      DestroyClass(a1, v10);
    }
  }
  return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v12, v7);
}
