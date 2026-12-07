/*
 * XREFs of IpGetAllInterfaceHopParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppFindInterfaceForThread
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 *     memset
 *     RtlAcquireReadLock
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rbx
  int v4; // ecx
  int v5; // ecx
  void *NextInterfaceForThread; // rax
  void *v7; // rbx
  int v8; // eax
  _BYTE *v9; // rcx
  KIRQL v10; // cl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v13; // [rsp+28h] [rbp-30h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(&v13, 0, sizeof(v13));
  NewIrql[0] = 0;
  IppGetThreadCompartmentInfo(v3, (__int64)&v13);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, &v13, v1);
  }
  else
  {
    NextInterfaceForThread = IppFindInterfaceForThread(v3, &v13, 1u, v1);
  }
  v7 = NextInterfaceForThread;
  v8 = *(_DWORD *)(a1 + 32);
  if ( !v7 )
  {
    return v8 != 0 ? -2147483622 : -1073741275;
  }
  if ( v8 )
  {
    *v1 = *((_QWORD *)v7 + 2);
  }
  RtlAcquireReadLock((volatile signed __int32 *)v7 + 94, NewIrql);
  v9 = *(_BYTE **)(a1 + 56);
  if ( v9 )
  {
    *v9 = -*((_BYTE *)v7 + 451) & 0x1F;
    *((_BYTE *)v7 + 451) = 32;
  }
  v10 = NewIrql[0];
  _InterlockedDecrement((volatile signed __int32 *)v7 + 96);
  KeLowerIrql(v10);
  IppDereferenceInterface(v7);
  return 0LL;
}
