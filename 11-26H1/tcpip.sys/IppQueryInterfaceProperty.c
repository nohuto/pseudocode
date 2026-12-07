/*
 * XREFs of IppQueryInterfaceProperty
 * Callers:
 *     InetQueryInterfacePropertyAf
 *     IpFlcUpdateInterface
 *     IpNlpQueryInterfaceProperty
 *     OlmTcpRscGetAllStats
 * Callees:
 *     _guard_dispatch_icall
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppQueryInterfaceProperty(__int64 a1, int a2, int a3, int a4, int *a5, int *a6)
{
  int v6; // ebx
  int *v10; // rsi
  int *v11; // r15
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // rsi
  __int64 v17; // rdx
  _DWORD *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  int v21; // [rsp+28h] [rbp-30h]
  int v22; // [rsp+2Ch] [rbp-2Ch]
  int v23; // [rsp+30h] [rbp-28h]
  int v24; // [rsp+34h] [rbp-24h]
  int *v25; // [rsp+38h] [rbp-20h]
  int v26; // [rsp+40h] [rbp-18h]
  int v27; // [rsp+44h] [rbp-14h]
  KIRQL v28; // [rsp+A0h] [rbp+48h] BYREF

  v6 = 0;
  if ( a3 == 15 )
  {
    v28 = 0;
    if ( (unsigned int)*a6 >= 4 )
    {
      v16 = a1 + 296;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &v28);
      v17 = *(_QWORD *)(a1 + 352);
      if ( v17 != a1 + 352 )
      {
        v18 = *(_DWORD **)(*(_QWORD *)(v17 + 32) + 8LL * (unsigned __int8)a4);
        if ( v18 )
        {
          v6 = *v18 + v18[12];
        }
      }
      RtlReleaseReadLock(v16, v28);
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
    v10 = a6;
    v11 = a5;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19714LL) )
    {
      v14 = 0LL;
      if ( a3 != 22 )
      {
        goto LABEL_4;
      }
    }
    v20 = *(_QWORD *)(a1 + 112);
    v26 = *a6;
    v12 = *(_QWORD *)(a1 + 120);
    v24 = 0;
    v27 = 0;
    v21 = a2;
    v22 = a3;
    v23 = a4;
    v25 = a5;
    v13 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v12 + 24) + 8LL))(&v20);
    v14 = v13;
    *v10 = v26;
    if ( !v13 || v13 == -1073741637 )
    {
LABEL_4:
      if ( a4 == -67042807 )
      {
        v20 = *(_QWORD *)(a1 + 112);
        v26 = *v10;
        v19 = *(_QWORD *)(a1 + 120);
        v23 = -67042807;
        v24 = 0;
        v27 = 0;
        v21 = 0;
        v22 = 15;
        v25 = v11;
        LODWORD(v14) = (*(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v19 + 24) + 8LL))(&v20, v14);
        *v10 = v26;
      }
    }
    return (unsigned int)v14;
  }
}
