/*
 * XREFs of MiStoreEvictThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeDisableTimer2
 *     KeResetEvent
 *     KeSetEvent
 *     KeSetTimer2
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiInitializeTimer2
 *     memset_0
 *     MiStoreAttemptContractPageFile
 *     MiStoreEvictPageFile
 */

void __fastcall MiStoreEvictThread(_DWORD *P)
{
  int v2; // ebx
  __int64 v3; // rsi
  _KEVENT *v4; // rbx
  NTSTATUS i; // edx
  _KEVENT *v6; // r13
  int v7; // r12d
  __int64 v8; // rbx
  unsigned int v9; // r14d
  __int64 v10; // rdi
  KIRQL v11; // al
  KIRQL v12; // bl
  LONG *v13; // rcx
  LONG *v14; // rcx
  unsigned int v15; // edi
  unsigned int j; // ebx
  __int64 v17; // rcx
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  _BYTE v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v22; // [rsp+62h] [rbp-9Eh]
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(v21, 0, 0x88uLL);
  KeWaitForSingleObject(P + 2, WrKernel, 0, 0, 0LL);
  v2 = P[8];
  v3 = *(_QWORD *)P;
  ExFreePoolWithTag(P, 0);
  if ( !v2 )
  {
    v22 = 0;
    KiInitializeTimer2((unsigned __int64)v21, 0LL, 0LL, 8);
    Object = 0LL;
    v19 = -1LL;
    KeSetTimer2((__int64)v21, -600000000LL, 600000000LL, (__int64)&Object);
    v19 = (__int64)v21;
    Object = (PVOID)(v3 + 1464);
    v4 = (_KEVENT *)(v3 + 1440);
    v20 = v3 + 1440;
    for ( i = KeWaitForMultipleObjects(3u, &Object, WaitAny, WrVirtualMemory, 0, 0, 0LL, &WaitBlockArray);
          *(&Object + i) != (PVOID)(v3 + 1464);
          v4 = (_KEVENT *)(v3 + 1440) )
    {
      v6 = (_KEVENT *)*(&Object + i);
      if ( v6 == v4 )
      {
        KeResetEvent(v4);
      }
      while ( 1 )
      {
        v7 = *(_DWORD *)(v3 + 1328);
        v8 = 0LL;
        v9 = *(_DWORD *)(v3 + 22296);
        if ( v9 )
        {
          do
          {
            v10 = *(_QWORD *)(v3 + 8 * v8 + 22304);
            if ( (*(_BYTE *)(v10 + 172) & 0x40) != 0 )
            {
              MiStoreEvictPageFile(*(_QWORD *)(v3 + 8 * v8 + 22304));
              if ( *(_DWORD *)(v10 + 168) >= 0x100u )
              {
                LODWORD(v8) = v8 - 1;
              }
            }
            v8 = (unsigned int)(v8 + 1);
          }
          while ( (unsigned int)v8 < v9 );
        }
        v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 1424));
        v12 = v11;
        if ( v7 == *(_DWORD *)(v3 + 1328) )
        {
          break;
        }
        v14 = (LONG *)(v3 + 1424);
        if ( v11 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v14);
        }
        else
        {
          ExReleaseSpinLockExclusive(v14, v11);
        }
      }
      if ( v7 )
      {
        *(_DWORD *)(v3 + 1328) = 0;
        KeSetEvent((PRKEVENT)(v3 + 1504), 0, 0);
      }
      v13 = (LONG *)(v3 + 1424);
      if ( v12 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v13);
      }
      else
      {
        ExReleaseSpinLockExclusive(v13, v12);
      }
      if ( v6 == (_KEVENT *)v21 )
      {
        v15 = *(_DWORD *)(v3 + 22296);
        for ( j = 0; j < v15; ++j )
        {
          v17 = *(_QWORD *)(v3 + 8LL * j + 22304);
          if ( (*(_BYTE *)(v17 + 172) & 0x40) != 0 )
          {
            MiStoreAttemptContractPageFile(v17);
          }
        }
      }
      i = KeWaitForMultipleObjects(3u, &Object, WaitAny, WrVirtualMemory, 0, 0, 0LL, &WaitBlockArray);
    }
    KeDisableTimer2((__int64)v21, 1, 1, 0LL);
  }
}
