/*
 * XREFs of IpSetAllDisconnectInterfaceParameters @ 0x140188AA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppTraceDisconnectInterface @ 0x140138E94 (IppTraceDisconnectInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // r14
  unsigned int **InterfaceForThread; // rax
  unsigned int **v6; // rsi
  __int64 v7; // rax
  volatile signed __int32 *v8; // r15
  _QWORD *v9; // r12
  _QWORD *v10; // rdi
  PIO_WORKITEM *v11; // rbx
  size_t v12; // r12
  __int64 v13; // rbx
  KIRQL v15[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v16; // [rsp+22h] [rbp-56h]
  __int64 v17; // [rsp+28h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h]
  _QWORD *v20; // [rsp+48h] [rbp-30h]
  __int128 v21; // [rsp+50h] [rbp-28h] BYREF

  v1 = *a1;
  v2 = 0;
  v15[0] = 0;
  v17 = 0LL;
  v21 = 0LL;
  v3 = *(_QWORD *)(v1 + 32);
  v18 = 0LL;
  v19 = 0LL;
  if ( !*((_DWORD *)a1 + 13) && *((_DWORD *)a1 + 12) == 4 && (v4 = a1[2]) != 0 && *((_DWORD *)a1 + 6) >= 0x10u )
  {
    InterfaceForThread = IppFindInterfaceForThread(v3, 0LL, 1u, (_QWORD *)a1[2]);
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v4 + 8) & 1) == 0 || InterfaceForThread[6][3] != 24 )
      {
        v7 = *(_QWORD *)(v3 + 16);
        v8 = (volatile signed __int32 *)(v3 + 464);
        v9 = (_QWORD *)(v3 + 480);
        v20 = (_QWORD *)(v3 + 480);
        v16 = *(_WORD *)(v7 + 6);
        RtlAcquireReadLock((volatile signed __int32 *)(v3 + 464), v15);
        v10 = *(_QWORD **)(v3 + 480);
        if ( (_QWORD *)*v9 != v9 )
        {
          do
          {
            v11 = (PIO_WORKITEM *)(v10 - 2);
            if ( RoReferenceEx((volatile signed __int32 *)(*(v10 - 2) + 72LL * *(unsigned __int16 *)(v10[3] + 4LL) + 556)) )
            {
              if ( *(_QWORD *)(v10[3] + 144LL) && v6 != (unsigned int **)-592LL && *((_DWORD *)v6 + 152) )
              {
                RtlReleaseReadLock((__int64)v8, v15[0]);
                if ( (int)IppGetNextAddress((volatile signed __int32 *)v6, 0LL, (__int64)(v6 + 74), &v17) >= 0 )
                {
                  v12 = v16;
                  do
                  {
                    v13 = v17;
                    IppTraceDisconnectInterface(v17, *(_BYTE *)(v4 + 8) & 1, (*(_BYTE *)(v4 + 8) & 2) != 0);
                    *(_QWORD *)&v18 = v10[2];
                    *((_QWORD *)&v18 + 1) = v13;
                    LOBYTE(v19) = v19 & 0xFE | *(_BYTE *)(v4 + 8) & 1;
                    LOBYTE(v19) = v19 ^ (*(_BYTE *)(v4 + 8) ^ v19) & 2;
                    (*(void (__fastcall **)(__int128 *))(v10[3] + 144LL))(&v18);
                    memmove(&v21, **(const void ***)(v13 + 16), v12);
                    IppDereferenceLocalAddress(v13);
                  }
                  while ( (int)IppGetNextAddress((volatile signed __int32 *)v6, &v21, (__int64)(v6 + 74), &v17) >= 0 );
                  v9 = v20;
                  v11 = (PIO_WORKITEM *)(v10 - 2);
                }
                RtlAcquireReadLock(v8, v15);
              }
              IppDereferenceNlClient(v11);
            }
            v10 = (_QWORD *)*v10;
          }
          while ( v10 != v9 );
        }
        RtlReleaseReadLock((__int64)v8, v15[0]);
        v2 = 0;
      }
      IppDereferenceInterface(v6);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
