/*
 * XREFs of LfsFlushDiskCache
 * Callers:
 *     LfsFlushToLsn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall LfsFlushDiskCache(__int64 a1, __int64 a2)
{
  KPRIORITY v4; // r13d
  __int64 v5; // rdi
  void *v6; // r12
  __int64 v7; // rax
  char v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rdi
  _QWORD *v11; // rsi
  __int64 *v12; // rbx
  __int64 *i; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 *v16; // rdx
  __int64 **v17; // rax
  __int64 *v18; // rcx
  __int64 *v19; // rdx
  __int64 **v20; // rax
  __int128 v22; // [rsp+48h] [rbp-60h] BYREF
  __int128 Object; // [rsp+58h] [rbp-50h] BYREF
  __int128 v24; // [rsp+68h] [rbp-40h]
  __int64 v25; // [rsp+78h] [rbp-30h]
  unsigned int v26; // [rsp+C0h] [rbp+18h]

  v26 = 0;
  v4 = 0;
  v22 = 0LL;
  Object = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  KeInitializeEvent((PRKEVENT)&Object, SynchronizationEvent, 0);
  *((_QWORD *)&v24 + 1) = a2;
  while ( a2 > *(_QWORD *)(v5 + 296) )
  {
    v7 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(v7 + 180) )
    {
      KeResetEvent((PRKEVENT)&Object);
      v14 = *(_QWORD **)(v5 + 328);
      v8 = 0;
      while ( v14 != (_QWORD *)(v5 + 328) && v14[5] <= a2 )
      {
        v14 = (_QWORD *)*v14;
      }
      v15 = (_QWORD *)v14[1];
      if ( (_QWORD *)*v15 != v14 )
      {
        goto LABEL_22;
      }
      *(_QWORD *)&v22 = v14;
      *((_QWORD *)&v22 + 1) = v15;
      *v15 = &v22;
      v14[1] = &v22;
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 320));
    }
    else
    {
      *(_DWORD *)(v7 + 180) = 1;
      *(_QWORD *)(v5 + 312) = KeGetCurrentThread();
      v8 = 1;
      v6 = *(void **)(v5 + 24);
      ObfReferenceObject(v6);
      v4 = KeSetPriorityThread(KeGetCurrentThread(), 16);
      PsEnterPriorityRegion();
    }
    v9 = *(_QWORD *)(v5 + 352);
    v10 = *(_QWORD *)(v5 + 280);
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
    }
    if ( v8 )
    {
      v26 = qword_140098CF8(v6);
      ObfDereferenceObject(v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
      v11 = *(_QWORD **)(a1 + 24);
      if ( v11 )
      {
        if ( v11[43] < v9 )
        {
          v11[43] = v9;
        }
        if ( v11[37] < v10 )
        {
          v11[37] = v10;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 180LL) = 0;
        v11[39] = 0LL;
        v12 = v11 + 41;
        for ( i = (__int64 *)v11[41]; ; i = (__int64 *)*v12 )
        {
          if ( i == v12 )
          {
            goto LABEL_15;
          }
          if ( v11[37] < i[5] )
          {
            break;
          }
          v16 = (__int64 *)*i;
          v17 = (__int64 **)i[1];
          if ( *(__int64 **)(*i + 8) != i || *v17 != i )
          {
            goto LABEL_22;
          }
          *v17 = v16;
          v16[1] = (__int64)v17;
          KeSetEvent((PRKEVENT)(i + 2), 0, 0);
        }
        v18 = (__int64 *)v11[42];
        if ( v18 != v12 )
        {
          v19 = (__int64 *)*v18;
          v20 = (__int64 **)v18[1];
          if ( *(__int64 **)(*v18 + 8) != v18 || *v20 != v18 )
          {
LABEL_22:
            __fastfail(3u);
          }
          *v20 = v19;
          v19[1] = (__int64)v20;
          KeSetEvent((PRKEVENT)(v18 + 2), 0, 0);
        }
      }
LABEL_15:
      PsLeavePriorityRegion();
      if ( v4 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v4);
      }
      return v26;
    }
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v5 = *(_QWORD *)(a1 + 24);
    if ( !v5 )
    {
      return v26;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 320));
  }
  return v26;
}
