/*
 * XREFs of IpGetAllSubInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindInterfaceForThread
 *     IppFindSubInterfaceByLuid
 *     IppGetNextInterfaceForThread
 *     IppGetNextSubInterfaceOnInterface
 *     IppGetThreadCompartmentInfo
 *     memset
 *     RtlAcquireReadLock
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
  __int64 v15; // r9
  int v16; // ecx
  _DWORD *v17; // rcx
  __int64 v18; // rbx
  int v19; // edi
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  unsigned int **v22; // rcx
  unsigned int *v23; // rcx
  KIRQL v24[8]; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v25; // [rsp+38h] [rbp-50h] BYREF
  __int128 v26; // [rsp+50h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp-28h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(&v25, 0, sizeof(v25));
  IppGetThreadCompartmentInfo(v3, (__int64)&v25);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 == 2 )
  {
LABEL_2:
    NextSubInterfaceOnInterface = 0LL;
    InterfaceForThread = IppFindInterfaceForThread(v3, &v25, 0, v1);
    v7 = InterfaceForThread;
    if ( !InterfaceForThread
      || (NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface((__int64)InterfaceForThread, v1 + 1, 0LL),
          IppDereferenceInterface(v7),
          !NextSubInterfaceOnInterface) )
    {
      do
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v3, &v25, v1);
        v9 = (volatile signed __int32 *)NextInterfaceForThread;
        if ( !NextInterfaceForThread )
        {
          break;
        }
        v24[0] = 0;
        v10 = NextInterfaceForThread + 44;
        RtlAcquireReadLock((volatile signed __int32 *)NextInterfaceForThread + 74, v24);
        v11 = *v10 - 72LL;
        if ( (_QWORD *)*v10 == v10 )
        {
          v11 = 0LL;
        }
        NextSubInterfaceOnInterface = 0LL;
        if ( (_QWORD *)*v10 != v10 )
        {
          NextSubInterfaceOnInterface = (volatile signed __int64 *)v11;
        }
        if ( NextSubInterfaceOnInterface && _InterlockedIncrement64(NextSubInterfaceOnInterface + 8) <= 1 )
        {
          __fastfail(0xEu);
        }
        v12 = v24[0];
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
    {
      return 3221225485LL;
    }
    memset(v1, 0, *(unsigned int *)(a1 + 24));
    goto LABEL_2;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, v1, v1 + 1);
  NextSubInterfaceOnInterface = (volatile signed __int64 *)SubInterfaceByLuid;
  if ( SubInterfaceByLuid )
  {
    v22 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
    LOBYTE(v15) = 1;
    v27 = 0LL;
    v23 = *v22;
    v26 = 0LL;
    if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*v23, (__int64)(v23 + 1), 1LL, v15, (__int64)&v25) )
    {
      IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
      v16 = *(_DWORD *)(a1 + 32);
LABEL_34:
      result = 3221226021LL;
      if ( v16 )
      {
        return 2147483674LL;
      }
      return result;
    }
  }
LABEL_17:
  v16 = *(_DWORD *)(a1 + 32);
  if ( !NextSubInterfaceOnInterface )
  {
    goto LABEL_34;
  }
  if ( v16 )
  {
    *v1 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 1) + 16LL);
    v1[1] = *((_QWORD *)NextSubInterfaceOnInterface + 2);
  }
  v17 = *(_DWORD **)(a1 + 40);
  if ( v17 )
  {
    *v17 = *((_DWORD *)NextSubInterfaceOnInterface + 23);
  }
  v18 = *(_QWORD *)(a1 + 56);
  if ( v18 )
  {
    v19 = -1;
    memset(*(void **)(a1 + 56), 0, 0x60uLL);
    *(_DWORD *)v18 = *((_DWORD *)NextSubInterfaceOnInterface + 24);
    while ( v19 != -1 )
    {
      if ( ++v19 == KeQueryActiveProcessorCountEx(0xFFFFu) )
      {
        goto LABEL_29;
      }
      v20 = (_QWORD *)*((_QWORD *)NextSubInterfaceOnInterface + 13);
      v21 = v20[v19];
      if ( !v19 || v21 != *v20 )
      {
LABEL_28:
        *(_QWORD *)(v18 + 8) += *(_QWORD *)(v21 + 56);
        *(_QWORD *)(v18 + 16) += *(_QWORD *)(v21 + 8);
        *(_QWORD *)(v18 + 24) += *(_QWORD *)(v21 + 48);
        *(_QWORD *)(v18 + 32) += *(_QWORD *)v21;
        *(_QWORD *)(v18 + 64) += *(_QWORD *)(v21 + 16);
        *(_QWORD *)(v18 + 72) += *(_QWORD *)(v21 + 24);
        *(_QWORD *)(v18 + 80) += *(_QWORD *)(v21 + 32);
        *(_QWORD *)(v18 + 88) += *(_QWORD *)(v21 + 40);
        *(_DWORD *)(v18 + 40) += *(_DWORD *)(v21 + 64);
        *(_DWORD *)(v18 + 44) += *(_DWORD *)(v21 + 68);
        *(_DWORD *)(v18 + 48) += *(_DWORD *)(v21 + 72);
        *(_DWORD *)(v18 + 52) += *(_DWORD *)(v21 + 76);
        *(_DWORD *)(v18 + 56) += *(_DWORD *)(v21 + 80);
        *(_DWORD *)(v18 + 60) += *(_DWORD *)(v21 + 84);
      }
    }
    v19 = 0;
    v21 = **((_QWORD **)NextSubInterfaceOnInterface + 13);
    goto LABEL_28;
  }
LABEL_29:
  *(_DWORD *)(a1 + 80) = 0;
  IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
  return 0LL;
}
