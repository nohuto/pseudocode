/*
 * XREFs of WmipEnableCollectionForNewGuid
 * Callers:
 *     WmipGenerateRegistrationNotification
 *     WmipUpdateDataSource
 * Callees:
 *     __security_check_cookie
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDeliverWnodeToDS
 *     WmipDoDisableRequest
 *     WmipFindGEByGuid
 *     WmipReleaseCollectionEnabled
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

int __fastcall WmipEnableCollectionForNewGuid(wchar_t **a1, __int64 a2)
{
  _QWORD *GEByGuid; // rax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING v11[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h]

  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  GEByGuid = WmipFindGEByGuid(a1, 0);
  v5 = (__int64)GEByGuid;
  if ( GEByGuid )
  {
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v5 + 88) )
    {
      v6 = *(_DWORD *)(a2 + 16);
      if ( (v6 & 0x82000) == 0 )
      {
        *(_DWORD *)(a2 + 16) = v6 | 0x2000;
        *(_DWORD *)(v5 + 16) |= 2u;
        KeReleaseMutex(&WmipSMMutex, 0);
        v7 = *(_QWORD *)(a2 + 64);
        v11[1].Buffer = *a1;
        v12 = (unsigned __int64)a1[1];
        memset(&v11[0].MaximumLength + 1, 0, 20);
        *(_DWORD *)&v11[0].Length = 48;
        WmipSendWmiIrp(4u, *(_DWORD *)(v7 + 56), (UNICODE_STRING *)&v11[1].Buffer, 0x30u, (__int64)v11, &v10);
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
    }
    if ( *(_DWORD *)(v5 + 92) && (*(_DWORD *)(a2 + 16) & 0x4004) == 4 )
    {
      *(_DWORD *)(v5 + 16) |= 4u;
      *(_DWORD *)(a2 + 16) |= 0x4000u;
      KeReleaseMutex(&WmipSMMutex, 0);
      v8 = *(_QWORD *)(a2 + 64);
      v11[1].Buffer = *a1;
      v12 = (unsigned __int64)a1[1];
      memset(&v11[0].MaximumLength + 1, 0, 20);
      *(_DWORD *)&v11[0].Length = 48;
      WmipDeliverWnodeToDS(6u, v8, (__int64)v11, 0x30u);
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      if ( *(_DWORD *)(v5 + 92) )
      {
        *(_DWORD *)(v5 + 16) &= ~4u;
        WmipReleaseCollectionEnabled(v5);
      }
      else
      {
        WmipDoDisableRequest(v5, 0, 4);
      }
    }
    WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, (volatile signed __int64 *)v5);
    LODWORD(GEByGuid) = KeReleaseMutex(&WmipSMMutex, 0);
  }
  return (int)GEByGuid;
}
