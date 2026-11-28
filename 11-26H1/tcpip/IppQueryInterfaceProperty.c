/*
 * XREFs of IppQueryInterfaceProperty @ 0x140006378
 * Callers:
 *     InetQueryInterfacePropertyAf @ 0x140004F78 (InetQueryInterfacePropertyAf.c)
 *     IpNlpQueryInterfaceProperty @ 0x140005040 (IpNlpQueryInterfaceProperty.c)
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppQueryInterfaceProperty(KSPIN_LOCK *a1, int a2, int a3, int a4, int *a5, int *a6)
{
  int v6; // ebx
  KSPIN_LOCK v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rdx
  _QWORD *v14; // rsi
  KSPIN_LOCK v15; // rdx
  KSPIN_LOCK v16; // rax
  KSPIN_LOCK v17; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+28h] [rbp-30h]
  int v19; // [rsp+2Ch] [rbp-2Ch]
  int v20; // [rsp+30h] [rbp-28h]
  int v21; // [rsp+34h] [rbp-24h]
  int *v22; // [rsp+38h] [rbp-20h]
  int v23; // [rsp+40h] [rbp-18h]
  int v24; // [rsp+44h] [rbp-14h]

  v6 = 0;
  if ( a3 == 15 )
  {
    if ( (unsigned int)*a6 >= 4 )
    {
      v14 = a1 + 37;
      RtlAcquireReadLock(a1 + 37);
      v15 = a1[44];
      if ( (KSPIN_LOCK *)v15 != a1 + 44 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 8LL * (unsigned __int8)a4);
        if ( v15 )
          v6 = *(_DWORD *)v15 + *(_DWORD *)(v15 + 48);
      }
      LOBYTE(v15) = 0;
      RtlReleaseReadLock(v14, v15);
      *a5 = v6;
      return 0LL;
    }
    else
    {
      *a6 = 4;
      return 3221225507LL;
    }
  }
  else
  {
    if ( *(_BYTE *)(*(_QWORD *)(*a1 + 40) + 19714LL) )
    {
      v12 = 0LL;
      if ( a3 != 22 )
        goto LABEL_4;
    }
    v17 = a1[14];
    v23 = *a6;
    v10 = a1[15];
    v21 = 0;
    v24 = 0;
    v18 = a2;
    v19 = a3;
    v20 = a4;
    v22 = a5;
    v11 = (*(__int64 (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v10 + 24) + 8LL))(&v17);
    v12 = v11;
    *a6 = v23;
    if ( !v11 || v11 == -1073741637 )
    {
LABEL_4:
      if ( a4 == -67042807 )
      {
        v17 = a1[14];
        v23 = *a6;
        v16 = a1[15];
        v20 = -67042807;
        v21 = 0;
        v24 = 0;
        v18 = 0;
        v19 = 15;
        v22 = a5;
        LODWORD(v12) = (*(__int64 (__fastcall **)(KSPIN_LOCK *, __int64))(*(_QWORD *)(v16 + 24) + 8LL))(&v17, v12);
        *a6 = v23;
      }
    }
    return (unsigned int)v12;
  }
}
