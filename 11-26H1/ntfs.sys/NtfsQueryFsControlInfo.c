/*
 * XREFs of NtfsQueryFsControlInfo
 * Callers:
 *     NtfsCommonQueryVolumeInfo
 * Callees:
 *     __security_check_cookie
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsQueryFsControlInfo(_QWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v12; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-B4h] BYREF
  int v14; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  int *v17; // [rsp+70h] [rbp-98h]
  __int64 v18[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  char v21[48]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-40h]
  int v23; // [rsp+D0h] [rbp-38h]

  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  LODWORD(v17) = 0;
  v16 = 0LL;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  v23 = 0;
  v12 = 0;
  v13 = 1;
  P = 0LL;
  v7 = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 136);
  if ( v8 )
  {
    v12 = 1;
    LODWORD(v16) = 4;
    v17 = &v12;
    v7 = NtOfsReadRecords(
           a1,
           v8,
           (__int64)&P,
           (__int64)&v16,
           (__int64)NtOfsMatchUlongExact,
           (__int64)&v16,
           &v13,
           (unsigned int *)v18,
           0x3Cu,
           v21);
    v14 = v7;
    if ( v7 >= 0 )
    {
      if ( !(unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() || v13 && (unsigned int)v19 >= 0x30 )
      {
        v9 = v20;
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(v20 + 24);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v9 + 32);
        if ( (*(_DWORD *)(a2 + 4504) & 0x600) != 0 )
        {
          *(_DWORD *)(a3 + 40) |= 0x100u;
        }
        if ( (*(_DWORD *)(a2 + 4500) & 0x700u) > 0x100 )
        {
          *(_DWORD *)(a3 + 40) |= 0x200u;
        }
        v10 = *(_DWORD *)(v9 + 4);
        if ( (v10 & 0x20) != 0 )
        {
          *(_DWORD *)(a3 + 40) |= 2u;
        }
        else if ( (v10 & 0x40) != 0 )
        {
          *(_DWORD *)(a3 + 40) |= 1u;
        }
        if ( (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
        {
          *(_DWORD *)(a3 + 40) |= 0x20u;
        }
        if ( (*(_DWORD *)(v9 + 4) & 0x80u) != 0 )
        {
          *(_DWORD *)(a3 + 40) |= 0x10u;
        }
      }
      else
      {
        v7 = -1073741210;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2404C8u);
        }
        v14 = -1073741210;
      }
    }
  }
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
  *a4 -= 48;
  return (unsigned int)v7;
}
