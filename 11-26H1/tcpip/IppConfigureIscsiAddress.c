/*
 * XREFs of IppConfigureIscsiAddress @ 0x14018E2E4
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1401134B8 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiAddress @ 0x1401A4880 (Ipv4pConfigureIscsiAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppSetAllLocalAddressParameters @ 0x14009536C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppConfigureIscsiAddress(unsigned int **a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // eax
  __int64 result; // rax
  PVOID *AddressOnInterface; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-39h] BYREF
  _OWORD v15[2]; // [rsp+80h] [rbp+7h] BYREF

  memset(v14, 0, sizeof(v14));
  v14[2] = a2;
  v6 = *a1;
  memset(v15, 0, 28);
  LODWORD(v14[6]) = 2;
  LODWORD(v14[5]) = 28;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *((_QWORD *)v6 + 5);
  v14[0] = *(_QWORD *)(v7 + 19528);
  v8 = *(_QWORD *)(v7 + 16);
  v9 = 24;
  if ( *(_WORD *)(v8 + 4) == 2 )
    v9 = 16;
  LOBYTE(v15[1]) = *(_BYTE *)(a3 + 22);
  v10 = *(unsigned __int8 *)(a3 + 23);
  LODWORD(v14[3]) = v9;
  DWORD2(v15[0]) = v10;
  HIDWORD(v15[0]) = v10;
  DWORD1(v15[1]) = -1;
  *(_QWORD *)&v15[0] = -1LL;
  BYTE1(v15[1]) = -1;
  WORD4(v15[1]) = -1;
  v14[4] = v15;
  result = IppSetAllLocalAddressParameters((__int64)v14, 1LL, a1);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -1073741270 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx(a1, (char *)(a2 + 8));
    if ( AddressOnInterface )
    {
      RtlAcquireWriteLock((__int64)(a1 + 47), &LockHandle);
      *((_WORD *)AddressOnInterface + 28) |= 0x40u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
