/*
 * XREFs of LfsFlushDiskCache @ 0x1C001B3E4
 * Callers:
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001B2D8 (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LfsFlushDiskCache(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  KPRIORITY v6; // r15d
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // r14
  _QWORD *v10; // rbx
  _QWORD *i; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  KPRIORITY Priority; // [rsp+34h] [rbp-A4h]
  _QWORD *v22; // [rsp+38h] [rbp-A0h]
  PVOID Object; // [rsp+40h] [rbp-98h]
  _QWORD v24[2]; // [rsp+50h] [rbp-88h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-78h] BYREF
  __int64 v26; // [rsp+78h] [rbp-60h]
  __int64 v27; // [rsp+88h] [rbp-50h]
  __int64 v28; // [rsp+90h] [rbp-48h]
  PKTHREAD CurrentThread; // [rsp+98h] [rbp-40h]
  char v31; // [rsp+F0h] [rbp+18h]
  unsigned int v32; // [rsp+F8h] [rbp+20h]

  v32 = 0;
  v3 = *(_QWORD **)(a1 + 24);
  v22 = v3;
  Object = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = a2;
  v26 = a2;
  while ( v4 > v3[37] )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(v5 + 180) )
    {
      KeResetEvent(&Event);
      v12 = (_QWORD *)v3[41];
      v31 = 0;
      while ( v12 != v3 + 41 && v12[5] <= a2 )
        v12 = (_QWORD *)*v12;
      v13 = (_QWORD *)v12[1];
      v24[0] = v12;
      v24[1] = v13;
      if ( (_QWORD *)*v13 != v12 )
        __fastfail(3u);
      *v13 = v24;
      v12[1] = v24;
      _InterlockedIncrement((volatile signed __int32 *)v3 + 80);
      v6 = Priority;
    }
    else
    {
      *(_DWORD *)(v5 + 180) = 1;
      v22[39] = KeGetCurrentThread();
      v31 = 1;
      Object = (PVOID)v22[3];
      ObfReferenceObject(Object);
      CurrentThread = KeGetCurrentThread();
      v6 = KeSetPriorityThread(CurrentThread, 16);
      Priority = v6;
      PsEnterPriorityRegion();
    }
    v7 = v22[44];
    v27 = v7;
    v8 = v22[35];
    v28 = v8;
    LfsReleaseLch(a1);
    if ( v31 )
    {
      v32 = _guard_dispatch_icall_fptr();
      ObfDereferenceObject(Object);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
      v9 = *(_QWORD **)(a1 + 24);
      if ( v9 )
      {
        if ( v9[43] < v7 )
          v9[43] = v7;
        if ( v9[37] < v8 )
          v9[37] = v8;
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 180LL) = 0;
        v9[39] = 0LL;
        v10 = v9 + 41;
        for ( i = (_QWORD *)v9[41]; i != v10; i = (_QWORD *)*v10 )
        {
          if ( v9[37] < i[5] )
          {
            v17 = (_QWORD *)v9[42];
            if ( v17 != v10 )
            {
              v18 = *v17;
              v19 = (_QWORD *)v17[1];
              if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
                __fastfail(3u);
              *v19 = v18;
              *(_QWORD *)(v18 + 8) = v19;
              KeSetEvent((PRKEVENT)(v17 + 2), 0, 0);
            }
            break;
          }
          v14 = *i;
          v15 = (_QWORD *)i[1];
          if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v15 != i )
            __fastfail(3u);
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          KeSetEvent((PRKEVENT)(i + 2), 0, 0);
        }
      }
      PsLeavePriorityRegion();
      if ( v6 != 16 )
        KeSetPriorityThread(KeGetCurrentThread(), Priority);
      return v32;
    }
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v16 = *(_QWORD *)(a1 + 24);
    v22 = (_QWORD *)v16;
    if ( !v16 )
      return v32;
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 320));
    v4 = a2;
    v3 = v22;
  }
  return v32;
}
