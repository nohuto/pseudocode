/*
 * XREFs of FsRtlCheckOplockForFsFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_OpocksAndMappedSections__private_ReportDeviceUsage
 *     FsRtlpOplockBreakByCacheFlags
 *     memset_0
 */

NTSTATUS FsRtlCheckOplockForFsFilterCallback(POPLOCK Oplock, PVOID CallbackData, ULONG Flags)
{
  NTSTATUS v5; // edi
  PFAST_MUTEX *v6; // rbx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // r10
  char v11[4]; // [rsp+60h] [rbp-128h] BYREF
  int v12; // [rsp+64h] [rbp-124h] BYREF
  int v13; // [rsp+68h] [rbp-120h] BYREF
  _DWORD v14[3]; // [rsp+6Ch] [rbp-11Ch] BYREF
  __int64 v15; // [rsp+78h] [rbp-110h] BYREF
  _QWORD v16[2]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v17[48]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-C8h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 *v20; // [rsp+100h] [rbp-88h]
  __int64 v21; // [rsp+108h] [rbp-80h]
  int *v22; // [rsp+110h] [rbp-78h]
  __int64 v23; // [rsp+118h] [rbp-70h]
  int *v24; // [rsp+120h] [rbp-68h]
  __int64 v25; // [rsp+128h] [rbp-60h]
  _DWORD *v26; // [rsp+130h] [rbp-58h]
  __int64 v27; // [rsp+138h] [rbp-50h]
  _QWORD *v28; // [rsp+140h] [rbp-48h]
  __int64 v29; // [rsp+148h] [rbp-40h]

  if ( (Flags & 0xFFFFFFF7) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  v6 = (PFAST_MUTEX *)*Oplock;
  Feature_OpocksAndMappedSections__private_ReportDeviceUsage();
  if ( v6 )
  {
    v16[1] = v6;
    v11[0] = 0;
    ExAcquireFastMutexUnsafe(v6[19]);
    v11[0] = 1;
    if ( ((_DWORD)v6[18] & 0x7000) != 0 )
    {
      memset_0(v17, 0, 0x48uLL);
      v17[0] = 4;
      v18 = *((_QWORD *)CallbackData + 2);
      if ( *((_BYTE *)CallbackData + 4) == 0xFF
        && *((_DWORD *)CallbackData + 6) == 1
        && (*((_DWORD *)CallbackData + 7) & 0x44) != 0 )
      {
        if ( (unsigned int)dword_140E06B20 > 5 && tlgKeywordOn((__int64)&dword_140E06B20, 0x400000000000LL) )
        {
          v15 = 1LL;
          v20 = &v15;
          v21 = 8LL;
          v12 = v7;
          v22 = &v12;
          v23 = v9;
          v13 = v8;
          v24 = &v13;
          v25 = v9;
          v14[0] = *((_DWORD *)v6 + 36);
          v26 = v14;
          v27 = v9;
          v16[0] = 0x1000000LL;
          v28 = v16;
          v29 = 8LL;
          tlgWriteAgg((__int64)&dword_140E06B20, (unsigned __int8 *)&word_14004814A, v7, 7u, (unsigned __int8 *)&v19);
        }
        v5 = FsRtlpOplockBreakByCacheFlags(
               (__int64)v6,
               (__int64)v17,
               0LL,
               Flags,
               0,
               20480,
               0LL,
               0LL,
               0LL,
               0LL,
               v11,
               0LL);
        v14[1] = v5;
      }
    }
    if ( v11[0] )
    {
      ExReleaseFastMutexUnsafe(v6[19]);
    }
  }
  return v5;
}
