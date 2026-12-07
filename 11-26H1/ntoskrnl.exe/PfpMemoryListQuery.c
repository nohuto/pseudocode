/*
 * XREFs of PfpMemoryListQuery
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmQueryMemoryListInformation
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PfpMemoryListQuery(__int64 a1, char a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 *v8; // rsi
  __int64 ULong64FromUser; // rax
  unsigned __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD Destination[5]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-B0h]
  __int64 v18; // [rsp+70h] [rbp-A8h]
  __int64 v19; // [rsp+78h] [rbp-A0h]
  __int64 v20; // [rsp+80h] [rbp-98h]
  __int64 v21; // [rsp+88h] [rbp-90h]
  __int64 v22; // [rsp+90h] [rbp-88h]
  __int64 v23; // [rsp+98h] [rbp-80h]
  __int64 v24; // [rsp+A0h] [rbp-78h]

  memset_0(Destination, 0, 0xB0uLL);
  LODWORD(v15) = 0;
  if ( *(_DWORD *)(a1 + 24) >= 0x40u )
  {
    MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, Destination, 0xB0u, 0, &v15);
    v7 = *(_QWORD *)(a1 + 16);
    if ( a2 )
    {
      ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
      RtlWriteULongToUser((_DWORD *)v7, 1);
    }
    else
    {
      *(_DWORD *)v7 = 1;
    }
    if ( a2 )
    {
      RtlWriteULongToUser((_DWORD *)(v7 + 4), 64);
    }
    else
    {
      *(_DWORD *)(v7 + 4) = 64;
    }
    if ( a2 )
    {
      RtlWriteULongToUser((_DWORD *)(v7 + 8), 1);
    }
    else
    {
      *(_DWORD *)(v7 + 8) = 1;
    }
    v8 = (__int64 *)(v7 + 16);
    if ( a2 )
    {
      ULong64FromUser = RtlReadULong64FromUser(v7 + 16);
    }
    else
    {
      ULong64FromUser = *v8;
    }
    v10 = ULong64FromUser & 0xFFFFFFFFFFFFFF00uLL;
    if ( a2 )
    {
      RtlWriteULong64ToUser((_QWORD *)(v7 + 16), v10);
    }
    else
    {
      *v8 = v10;
    }
    if ( a2 )
    {
      RtlWriteULong64ToUser((_QWORD *)(v7 + 24), v21 + v20 + v19 + v18 + v17);
    }
    else
    {
      *(_QWORD *)(v7 + 24) = v21 + v20 + v19 + v18 + v17;
    }
    v11 = (_QWORD *)(v7 + 32);
    if ( a2 )
    {
      RtlWriteULong64ToUser(v11, v22);
    }
    else
    {
      *v11 = v22;
    }
    v12 = v24 + v23;
    if ( a2 )
    {
      RtlWriteULong64ToUser((_QWORD *)(v7 + 40), v12);
    }
    else
    {
      *(_QWORD *)(v7 + 40) = v12;
    }
    v13 = Destination[1] + Destination[0];
    if ( a2 )
    {
      RtlWriteULong64ToUser((_QWORD *)(v7 + 48), v13);
    }
    else
    {
      *(_QWORD *)(v7 + 48) = v13;
    }
    v14 = Destination[2] + Destination[3];
    if ( a2 )
    {
      RtlWriteULong64ToUser((_QWORD *)(v7 + 56), v14);
    }
    else
    {
      *(_QWORD *)(v7 + 56) = v14;
    }
    *a3 = 64;
    return 0LL;
  }
  else
  {
    result = 3221225507LL;
    *a3 = 64;
  }
  return result;
}
