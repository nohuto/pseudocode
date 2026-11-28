/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x140089380
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x140060E98 (IppFindSubInterfaceByLuid.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppGetNextInterfaceForThread @ 0x140088460 (IppGetNextInterfaceForThread.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rbp
  int v4; // ecx
  volatile signed __int64 *NextSubInterfaceOnInterface; // rsi
  unsigned int **InterfaceForThread; // rax
  unsigned int **v7; // rbx
  _QWORD *NextInterfaceForThread; // rax
  volatile signed __int32 *v9; // r14
  _QWORD *v10; // rbx
  __int64 v11; // r8
  KIRQL v12; // cl
  __int64 result; // rax
  volatile signed __int32 *SubInterfaceByLuid; // rax
  int v15; // ecx
  _DWORD *v16; // rcx
  __int64 v17; // rbx
  int v18; // edi
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  unsigned int **v21; // rcx
  unsigned int *v22; // rcx
  KIRQL v23[8]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v24; // [rsp+38h] [rbp-50h] BYREF
  __int64 v25; // [rsp+48h] [rbp-40h]
  __int128 v26; // [rsp+50h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp-28h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v25 = 0LL;
  v24 = 0LL;
  IppGetThreadCompartmentInfo(v3, &v24);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 == 2 )
  {
LABEL_2:
    NextSubInterfaceOnInterface = 0LL;
    InterfaceForThread = IppFindInterfaceForThread(v3, (__int64)&v24, 0, v1);
    v7 = InterfaceForThread;
    if ( !InterfaceForThread
      || (NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface((__int64)InterfaceForThread, v1 + 1, 0LL),
          IppDereferenceInterface(v7),
          !NextSubInterfaceOnInterface) )
    {
      do
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v3, &v24, v1);
        v9 = (volatile signed __int32 *)NextInterfaceForThread;
        if ( !NextInterfaceForThread )
          break;
        v23[0] = 0;
        v10 = NextInterfaceForThread + 44;
        RtlAcquireReadLock((volatile signed __int32 *)NextInterfaceForThread + 74, v23);
        v11 = *v10 - 72LL;
        if ( (_QWORD *)*v10 == v10 )
          v11 = 0LL;
        NextSubInterfaceOnInterface = 0LL;
        if ( (_QWORD *)*v10 != v10 )
          NextSubInterfaceOnInterface = (volatile signed __int64 *)v11;
        if ( NextSubInterfaceOnInterface && _InterlockedIncrement64(NextSubInterfaceOnInterface + 8) <= 1 )
          __fastfail(0xEu);
        v12 = v23[0];
        _InterlockedDecrement(v9 + 76);
        KeLowerIrql(v12);
        *v1 = *((_QWORD *)v9 + 2);
        IppDereferenceInterface((PVOID)v9);
      }
      while ( !NextSubInterfaceOnInterface );
    }
    goto LABEL_17;
  }
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    memset(v1, 0, *(unsigned int *)(a1 + 24));
    goto LABEL_2;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v1, v1 + 1);
  NextSubInterfaceOnInterface = (volatile signed __int64 *)SubInterfaceByLuid;
  if ( SubInterfaceByLuid )
  {
    v21 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
    v27 = 0LL;
    v22 = *v21;
    v26 = 0LL;
    if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*v22, v22 + 1, 1LL) )
    {
      IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
      v15 = *(_DWORD *)(a1 + 32);
LABEL_34:
      result = 3221226021LL;
      if ( v15 )
        return 2147483674LL;
      return result;
    }
  }
LABEL_17:
  v15 = *(_DWORD *)(a1 + 32);
  if ( !NextSubInterfaceOnInterface )
    goto LABEL_34;
  if ( v15 )
  {
    *v1 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 1) + 16LL);
    v1[1] = *((_QWORD *)NextSubInterfaceOnInterface + 2);
  }
  v16 = *(_DWORD **)(a1 + 40);
  if ( v16 )
    *v16 = *((_DWORD *)NextSubInterfaceOnInterface + 23);
  v17 = *(_QWORD *)(a1 + 56);
  if ( v17 )
  {
    v18 = -1;
    memset(*(void **)(a1 + 56), 0, 0x60uLL);
    *(_DWORD *)v17 = *((_DWORD *)NextSubInterfaceOnInterface + 24);
    while ( v18 != -1 )
    {
      if ( ++v18 == KeQueryActiveProcessorCountEx(0xFFFFu) )
        goto LABEL_29;
      v19 = (_QWORD *)*((_QWORD *)NextSubInterfaceOnInterface + 13);
      v20 = v19[v18];
      if ( !v18 || v20 != *v19 )
      {
LABEL_28:
        *(_QWORD *)(v17 + 8) += *(_QWORD *)(v20 + 56);
        *(_QWORD *)(v17 + 16) += *(_QWORD *)(v20 + 8);
        *(_QWORD *)(v17 + 24) += *(_QWORD *)(v20 + 48);
        *(_QWORD *)(v17 + 32) += *(_QWORD *)v20;
        *(_QWORD *)(v17 + 64) += *(_QWORD *)(v20 + 16);
        *(_QWORD *)(v17 + 72) += *(_QWORD *)(v20 + 24);
        *(_QWORD *)(v17 + 80) += *(_QWORD *)(v20 + 32);
        *(_QWORD *)(v17 + 88) += *(_QWORD *)(v20 + 40);
        *(_DWORD *)(v17 + 40) += *(_DWORD *)(v20 + 64);
        *(_DWORD *)(v17 + 44) += *(_DWORD *)(v20 + 68);
        *(_DWORD *)(v17 + 48) += *(_DWORD *)(v20 + 72);
        *(_DWORD *)(v17 + 52) += *(_DWORD *)(v20 + 76);
        *(_DWORD *)(v17 + 56) += *(_DWORD *)(v20 + 80);
        *(_DWORD *)(v17 + 60) += *(_DWORD *)(v20 + 84);
      }
    }
    v18 = 0;
    v20 = **((_QWORD **)NextSubInterfaceOnInterface + 13);
    goto LABEL_28;
  }
LABEL_29:
  *(_DWORD *)(a1 + 80) = 0;
  IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
  return 0LL;
}
