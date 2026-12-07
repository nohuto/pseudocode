/*
 * XREFs of NtfsSetDesiredStorageClass
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsSetDesiredStorageClassInfo
 * Callees:
 *     NtfsClearDesiredStorageClass
 *     NtfsDecrementCloseCounts
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsCreateAttributeEx
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int Attribute; // ebx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  _BYTE *v10; // rax
  int v11; // edx
  unsigned __int32 v12; // eax
  int v14[2]; // [rsp+70h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+78h] [rbp-28h] BYREF

  *(_QWORD *)v14 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx((_DWORD *)a1, a2, &NtfsDSCString, 0x100u, 1, 1, (__int16 **)v14);
    if ( (Attribute & 0x80000000) == 0 )
    {
      v7 = *(_QWORD *)v14;
      NtOfsSetLength(a1, *(__int64 *)v14, 8LL);
      NtOfsPutData(a1, v7, 0LL, 8u, (char *)a3);
      *(_BYTE *)(a2 + 232) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 236) = *(_DWORD *)(a3 + 4);
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 288) + 16LL), 0LL, 0, &IoStatus);
      v9 = *(_QWORD *)(a1 + 144);
      v10 = (_BYTE *)(a1 + 32);
      if ( a1 != v9 && *v10 == 3 )
      {
        v9 = a1;
      }
      v11 = *(_DWORD *)(v9 + 24);
      if ( v11 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 0LL);
      }
      if ( IoStatus.Status < 0 )
      {
        v12 = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
        IoStatus.Status = v12;
        if ( NtfsStatusDebugFlags
          && v12
          && v12 != 294
          && v12 - 298 > 1
          && v12 < 0xFFFFFFED
          && v12 != -1073741608
          && v12 != -1073741802
          && v12 != -1073741807
          && v12 + 2147483643 > 1
          && v12 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v12, 0x445045u);
        }
        NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 0LL);
      }
      if ( *v10 )
      {
        NtOfsMarkFileModified(a1, a2, v8, 0x1000000);
      }
    }
  }
  else
  {
    Attribute = NtfsClearDesiredStorageClass((_DWORD *)a1, a2);
  }
  if ( *(_QWORD *)v14 )
  {
    NtfsDecrementCloseCounts(a1, *(__int64 *)v14, 0LL, 1, 0, 1, 0LL);
  }
  if ( NtfsStatusDebugFlags
    && Attribute
    && Attribute != 294
    && Attribute - 298 > 1
    && Attribute < 0xFFFFFFED
    && Attribute != -1073741608
    && Attribute != -1073741802
    && Attribute != -1073741807
    && Attribute + 2147483643 > 1
    && Attribute != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, 0x440104u);
  }
  return Attribute;
}
