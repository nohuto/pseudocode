/*
 * XREFs of MNFreeItem
 * Callers:
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     _DestroyMenu
 *     xxxInsertMenuItem
 * Callees:
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _DestroyMenu
 */

_QWORD *__fastcall MNFreeItem(__int64 a1, _QWORD *a2, int a3)
{
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  void *v9; // r8
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct _HEAD *v12; // rbx
  _QWORD *result; // rax
  _QWORD **i; // rdx
  _QWORD **v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h]

  *(_QWORD *)(*a2 + 96LL) = 0LL;
  v6 = PtiCurrent();
  v7 = (__int64)v6;
  v16 = gSmartObjNullRef;
  v8 = a1 + 152;
  if ( a1 )
  {
    v16 = *(_QWORD *)v8;
    ++*(_DWORD *)(*(_QWORD *)v8 + 8LL);
  }
  v17 = *((_QWORD *)v6 + 216);
  *((_QWORD *)v6 + 216) = &v17;
  v9 = (void *)a2[3];
  v18 = 0LL;
  if ( v9 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)(*(_QWORD *)v16 + 24LL) + 136LL), 0, v9);
  }
  *(_QWORD *)(*a2 + 40LL) = 0LL;
  a2[3] = 0LL;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v16, v7);
  v10 = PtiCurrent();
  v16 = gSmartObjNullRef;
  if ( a1 )
  {
    v16 = *(_QWORD *)v8;
    ++*(_DWORD *)(*(_QWORD *)v8 + 8LL);
  }
  v17 = *((_QWORD *)v10 + 216);
  *((_QWORD *)v10 + 216) = &v17;
  v11 = a2[2];
  v18 = 0LL;
  if ( v11 )
  {
    for ( i = (_QWORD **)(v11 + 104); *i; i = (_QWORD **)*i )
    {
      if ( (*i)[1] == *(_QWORD *)v16 )
      {
        v15 = (_QWORD **)*i;
        *i = (_QWORD *)**i;
        Win32FreePool(v15);
        break;
      }
    }
    *(_QWORD *)(*a2 + 16LL) = 0LL;
    v12 = (struct _HEAD *)HMAssignmentUnlock((__int64)(a2 + 2));
  }
  else
  {
    v12 = 0LL;
  }
  result = SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v16, v11);
  if ( v12 )
  {
    if ( a3 )
    {
      return (_QWORD *)DestroyMenu(v12);
    }
  }
  return result;
}
