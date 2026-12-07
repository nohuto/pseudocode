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
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  struct _CALLPROCDATA ***v10; // rax
  struct _CALLPROCDATA ***v11; // rdx
  struct _CALLPROCDATA **i; // r8
  __int64 *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF

  v2 = *(_QWORD *)(a2 + 136);
  v5 = PtiCurrent();
  v13 = (__int64 *)gSmartObjNullRef;
  if ( v2 )
  {
    v13 = *(__int64 **)(v2 + 128);
    ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + 8LL);
  }
  v14 = *((_QWORD *)v5 + 216);
  *((_QWORD *)v5 + 216) = &v14;
  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 128LL) = 0LL;
  v7 = (__int64)v13;
  *(_QWORD *)(a2 + 136) = 0LL;
  --*(_DWORD *)(*(_QWORD *)v7 + 72LL);
  v8 = *v13;
  if ( *v13 != *(_QWORD *)(*v13 + 56) )
  {
    --*(_DWORD *)(*(_QWORD *)(*v13 + 56) + 72LL);
    if ( !*(_DWORD *)(*v13 + 72) )
    {
      v10 = (struct _CALLPROCDATA ***)v13;
      v11 = (struct _CALLPROCDATA ***)(*(_QWORD *)(*v13 + 56) + 64LL);
      for ( i = *v11; i != *v10; i = (struct _CALLPROCDATA **)*i )
      {
        v10 = (struct _CALLPROCDATA ***)v13;
        v11 = (struct _CALLPROCDATA ***)i;
      }
      DestroyClass(a1, v11, (__int64)i, v6);
    }
  }
  return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v13, v8);
}
