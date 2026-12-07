/*
 * XREFs of SdbTagRefToTagID
 * Callers:
 *     KsepDbCacheReadDeviceInternal
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 *     SdbQueryDataEx
 *     SdbReadEntryInformation
 * Callees:
 *     SdbpOpenLocalDatabaseEx
 */

__int64 __fastcall SdbTagRefToTagID(__int64 a1, unsigned int a2, __int64 *a3, int *a4)
{
  __int64 v5; // rdx
  __int64 v8; // rdx
  __int64 result; // rax
  int v11; // ecx
  __int64 v12; // rcx
  __int128 v13; // xmm0
  int v14; // ebx
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  v5 = a2 >> 28;
  v17 = v5;
  v8 = 32 * v5;
  result = 1LL;
  v11 = *(_DWORD *)(v8 + a1 + 64);
  if ( (v11 & 2) != 0 )
  {
    v12 = *(_QWORD *)(v8 + a1 + 56);
    *(_OWORD *)(v12 + 28) = *(_OWORD *)(v8 + a1 + 40);
  }
  else
  {
    if ( (v11 & 1) == 0 )
    {
      goto LABEL_8;
    }
    v13 = *(_OWORD *)(v8 + a1 + 40);
    *(_DWORD *)(v8 + a1 + 64) = 0;
    v15 = v13;
    result = SdbpOpenLocalDatabaseEx(a1, &v15, (__int64)a3, &v16, &v17);
    v12 = v16;
  }
  if ( v12 )
  {
    v14 = a2 & 0xFFFFFFF;
    if ( (_DWORD)result )
    {
      goto LABEL_10;
    }
    goto LABEL_9;
  }
LABEL_8:
  result = 0LL;
LABEL_9:
  v12 = 0LL;
  v14 = 0;
LABEL_10:
  if ( a3 )
  {
    *a3 = v12;
  }
  if ( a4 )
  {
    *a4 = v14;
  }
  return result;
}
