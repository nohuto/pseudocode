/*
 * XREFs of IoQueueWorkItem2
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemFromIo
 *     ExTryQueueWorkItemFromIo
 *     IopQueueWorkItemNotInsertedEpilog
 *     IopQueueWorkItemProlog
 */

__int64 __fastcall IoQueueWorkItem2(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int v9; // r9d
  int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // r10
  void *Object; // r8
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 *v18; // rax
  unsigned int v19; // r8d

  v9 = a4 & 2;
  if ( (a4 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = 0LL;
  v14 = 0LL;
  Object = 0LL;
  v16 = 0;
  if ( a7 )
  {
    do
    {
      v17 = a6 + 16LL * v16;
      if ( *(_QWORD *)v17 >= 4uLL )
      {
        return (unsigned int)-1073741811;
      }
      if ( (*(_QWORD *)v17 & 3LL) == 1 )
      {
        if ( v13 )
        {
          return (unsigned int)-1073741811;
        }
        v13 = a6 + 16LL * v16;
        if ( *(_DWORD *)(v17 + 8) >= (unsigned int)(unsigned __int16)KeNumberNodes )
        {
          return (unsigned int)-1073741811;
        }
      }
      else
      {
        if ( (*(_QWORD *)v17 & 3LL) != 2 )
        {
          return (unsigned int)-1073741811;
        }
        if ( v14 )
        {
          return (unsigned int)-1073741811;
        }
        if ( v9 )
        {
          return (unsigned int)-1073741811;
        }
        Object = *(void **)(v17 + 8);
        if ( !Object )
        {
          return (unsigned int)-1073741811;
        }
        v14 = a6 + 16LL * v16;
      }
    }
    while ( ++v16 < a7 );
  }
  v18 = (__int64 *)IopQueueWorkItemProlog(a1, a3, a2, a5, Object, v9 != 0, 1);
  v19 = -1;
  if ( v13 )
  {
    v19 = *(_DWORD *)(v13 + 8);
  }
  if ( (a4 & 1) != 0 )
  {
    v12 = ExTryQueueWorkItemFromIo(v18, a3, v19);
    if ( v12 < 0 )
    {
      IopQueueWorkItemNotInsertedEpilog((PIO_WORKITEM)a1);
    }
  }
  else
  {
    ExQueueWorkItemFromIo(v18, a3, v19);
    return 0;
  }
  return (unsigned int)v12;
}
