/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C01E44F0
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(_DWORD *a1, __int64 a2, __int128 *a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  int v8; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  signed int v12; // eax
  __int128 v13; // xmm0
  _OWORD v14[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v15[4]; // [rsp+70h] [rbp-78h] BYREF

  if ( *(_QWORD *)(a2 + 160) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
    result = NtfsGetObjectIdInternal((__int64)a1, v7, 0, v14);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741072 && (_DWORD)result != -1073741772 )
        return result;
      v8 = 0;
    }
    else
    {
      v8 = NtfsDeleteObjectIdInternal(a1, v7, a2, 1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      *(_QWORD *)(a2 + 4888) = 0LL;
      *(_QWORD *)(a2 + 4896) = 0LL;
      *(_DWORD *)(a2 + 4) &= ~0x20000u;
    }
    if ( v8 >= 0 )
    {
      v9 = a3[1];
      v15[0] = *a3;
      v10 = a3[2];
      v15[1] = v9;
      v11 = a3[3];
      v15[2] = v10;
      v15[3] = v11;
      v12 = NtfsSetObjectIdInternal((__int64)a1, v7, a2, v15, 0);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v13 = v15[0];
        *(_DWORD *)(a2 + 4) |= 0x20000u;
        *(_OWORD *)(a2 + 4888) = v13;
      }
      NtfsCleanupTransaction((__int64)a1, v12, 0);
    }
    return (unsigned int)v8;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 2361109);
  return 3221226140LL;
}
