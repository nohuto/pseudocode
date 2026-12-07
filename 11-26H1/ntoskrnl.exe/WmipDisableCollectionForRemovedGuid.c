/*
 * XREFs of WmipDisableCollectionForRemovedGuid
 * Callers:
 *     WmipGenerateRegistrationNotification
 *     WmipUpdateDataSource
 * Callees:
 *     __security_check_cookie
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipFindGEByGuid
 *     WmipReleaseCollectionEnabled
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

int __fastcall WmipDisableCollectionForRemovedGuid(wchar_t **a1, __int64 a2)
{
  _QWORD *GEByGuid; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING v10[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+60h] [rbp-20h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  GEByGuid = WmipFindGEByGuid(a1, 0);
  v5 = (__int64)GEByGuid;
  if ( GEByGuid )
  {
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v5 + 88) && (*(_DWORD *)(a2 + 16) & 0x82000) == 0x2000 )
    {
      *(_DWORD *)(a2 + 16) &= ~0x2000u;
      *(_DWORD *)(v5 + 16) |= 2u;
      KeReleaseMutex(&WmipSMMutex, 0);
      v6 = *(_QWORD *)(a2 + 64);
      v10[1].Buffer = *a1;
      v11 = (unsigned __int64)a1[1];
      memset(&v10[0].MaximumLength + 1, 0, 20);
      *(_DWORD *)&v10[0].Length = 48;
      WmipSendWmiIrp(5u, *(_DWORD *)(v6 + 56), (UNICODE_STRING *)&v10[1].Buffer, 0x30u, (__int64)v10, &v9);
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      while ( !*(_DWORD *)(v5 + 88) )
      {
        WmipSendEnableDisableRequest(5u, v5, 1);
        if ( !*(_DWORD *)(v5 + 88) )
        {
          break;
        }
        WmipSendEnableDisableRequest(4u, v5, 1);
      }
      *(_DWORD *)(v5 + 16) &= ~2u;
    }
    if ( *(_DWORD *)(v5 + 92) && (*(_DWORD *)(a2 + 16) & 0x4000) != 0 )
    {
      *(_DWORD *)(v5 + 16) |= 4u;
      *(_DWORD *)(a2 + 16) &= ~0x4000u;
      KeReleaseMutex(&WmipSMMutex, 0);
      v7 = *(_QWORD *)(a2 + 64);
      v10[1].Buffer = *a1;
      v11 = (unsigned __int64)a1[1];
      memset(&v10[0].MaximumLength + 1, 0, 20);
      *(_DWORD *)&v10[0].Length = 48;
      WmipSendWmiIrp(7u, *(_DWORD *)(v7 + 56), (UNICODE_STRING *)&v10[1].Buffer, 0x30u, (__int64)v10, &v9);
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      while ( !*(_DWORD *)(v5 + 92) )
      {
        WmipSendEnableDisableRequest(7u, v5, 0);
        if ( !*(_DWORD *)(v5 + 92) )
        {
          break;
        }
        WmipSendEnableDisableRequest(6u, v5, 0);
      }
      *(_DWORD *)(v5 + 16) &= ~4u;
      WmipReleaseCollectionEnabled(v5);
    }
    WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, (volatile signed __int64 *)v5);
    LODWORD(GEByGuid) = KeReleaseMutex(&WmipSMMutex, 0);
  }
  return (int)GEByGuid;
}
