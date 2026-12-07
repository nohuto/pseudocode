/*
 * XREFs of CmpSignalDeferredPosts
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCloseKeyObject
 *     CmpPerformUnloadKey
 *     CmpPostNotify
 *     CmpProcessLightWeightUOW
 *     CmpSetKeySecurity
 *     CmRestoreKey
 *     CmSetValueKey
 * Callees:
 *     CmpFreePostBlock
 *     ExQueueWorkItem
 *     KeSetEvent
 *     ObfDereferenceObject
 */

void __fastcall CmpSignalDeferredPosts(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r9
  _KEVENT *v5; // rcx
  _WORK_QUEUE_ITEM *v6; // rcx

  while ( 1 )
  {
    v2 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 == a1 )
    {
      break;
    }
    if ( (_QWORD *)v2[1] != a1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
    {
      __fastfail(3u);
    }
    *a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    v4 = v2[6];
    if ( (unsigned __int16)*((_DWORD *)v2 + 10) != 3 )
    {
      v5 = *(_KEVENT **)v4;
      goto LABEL_6;
    }
    v6 = *(_WORK_QUEUE_ITEM **)(v4 + 8);
    if ( v6 )
    {
      ExQueueWorkItem(v6, *(WORK_QUEUE_TYPE *)(v4 + 16));
    }
    v5 = *(_KEVENT **)v2[6];
    if ( v5 )
    {
LABEL_6:
      KeSetEvent(v5, 0, 0);
      ObfDereferenceObject(*(PVOID *)v2[6]);
      CmpFreePostBlock(v2 - 2);
    }
    else
    {
      CmpFreePostBlock(v2 - 2);
    }
  }
}
