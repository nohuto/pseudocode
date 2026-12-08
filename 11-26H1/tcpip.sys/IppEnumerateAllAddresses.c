/*
 * XREFs of IppEnumerateAllAddresses
 * Callers:
 *     IpEnumerateAllAnycastAddresses
 *     IpEnumerateAllMulticastAddresses
 *     IpEnumerateAllUnicastAddresses
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppEnumerateInterfaceAddresses
 *     IppGetAddressSet
 *     IppGetNextInterface
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 */

__int64 __fastcall IppEnumerateAllAddresses(int a1, __int64 a2)
{
  int v2; // r14d
  int v3; // ebx
  int v4; // ecx
  int v6; // ecx
  __int64 v8; // rax
  int v9; // r12d
  int v10; // edi
  __int64 v11; // r13
  __int64 *v12; // rdx
  _QWORD *i; // rax
  __int64 *v14; // r8
  __int64 AddressSet; // rax
  unsigned int v16; // edi
  unsigned int v17; // ebx
  void *v18; // rsi
  int v19; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+34h] [rbp-3Ch]
  int v21; // [rsp+38h] [rbp-38h]
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v23; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v20 = a1;
  v19 = 0;
  v3 = a1;
  v4 = *(_DWORD *)(a2 + 32);
  memset(&v23, 0, sizeof(v23));
  if ( !v4 )
  {
    return 3221225474LL;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v8 = *(_QWORD *)a2;
  v9 = 0;
  v10 = *(_DWORD *)(a2 + 88);
  v21 = v10;
  v11 = *(_QWORD *)(v8 + 32);
  IppGetThreadCompartmentInfo(v11, &v23);
  if ( v23.LockQueue.Next != (_KSPIN_LOCK_QUEUE *)0x1FFFFFFFFLL )
  {
    v14 = 0LL;
    goto LABEL_18;
  }
  v12 = 0LL;
LABEL_7:
  for ( i = IppGetNextInterface(v11, v12); ; i = IppGetNextInterfaceForThread(v11, &v23, v14) )
  {
    v18 = i;
    if ( !i )
    {
      break;
    }
    v22 = i[2];
    AddressSet = IppGetAddressSet((__int64)i, v3);
    if ( v10 )
    {
      v9 = IppEnumerateInterfaceAddresses((__int64)v18, (PVOID *)AddressSet, v3, a2, (unsigned int *)&v19);
      IppDereferenceInterface(v18);
      v2 = v19;
      if ( v9 < 0 )
      {
        break;
      }
    }
    else
    {
      v16 = v2;
      v17 = v2 + *(_DWORD *)(AddressSet + 16);
      v2 = -1;
      if ( v17 >= v16 )
      {
        v2 = v17;
      }
      v19 = v2;
      IppDereferenceInterface(v18);
      if ( v17 < v16 )
      {
        v9 = -1073741675;
        break;
      }
      v3 = v20;
      v10 = v21;
    }
    if ( v23.LockQueue.Next == (_KSPIN_LOCK_QUEUE *)0x1FFFFFFFFLL )
    {
      v12 = &v22;
      goto LABEL_7;
    }
    v14 = &v22;
LABEL_18:
    ;
  }
  *(_DWORD *)(a2 + 88) = v2;
  return (unsigned int)v9;
}
