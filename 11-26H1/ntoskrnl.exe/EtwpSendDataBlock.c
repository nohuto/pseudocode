/*
 * XREFs of EtwpSendDataBlock
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueueNotification
 *     KeQueryTimeIncrement
 */

__int64 __fastcall EtwpSendDataBlock(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  unsigned int v4; // r14d
  __int64 v6; // r13
  unsigned int v7; // r15d
  __int128 *v8; // r12
  __int64 v9; // r10
  __int64 v10; // r11
  char v11; // di
  unsigned int i; // eax
  __int64 v13; // r11
  unsigned __int8 v14; // cl
  int v15; // r8d
  int v16; // r10d
  int v17; // r9d
  __int64 v18; // rcx
  unsigned int v19; // eax
  _WORD v20[2]; // [rsp+48h] [rbp-61h] BYREF
  int v21; // [rsp+4Ch] [rbp-5Dh]
  int v22; // [rsp+50h] [rbp-59h]
  int v23; // [rsp+54h] [rbp-55h]
  __int128 v24; // [rsp+58h] [rbp-51h] BYREF

  v3 = *(_WORD *)(a1 + 98);
  v4 = 0;
  v24 = 0LL;
  if ( (v3 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
    {
      v6 = *(_QWORD *)(a1 + 80);
      if ( *(_DWORD *)a2 == 3 )
      {
        if ( (*(_BYTE *)(a1 + 98) & 8) != 0 )
        {
          v13 = *(_QWORD *)(a1 + 32);
          LOBYTE(a2) = *(_BYTE *)(a2 + 112);
          v14 = *(_BYTE *)(v13 + 90);
          v15 = *(_DWORD *)(v13 + 80);
          v16 = *(_DWORD *)(v13 + 84);
          v20[0] = *(_WORD *)(v13 + 88);
          v20[1] = v14;
          v21 = v15;
          v23 = 0;
          v22 = v16;
          guard_dispatch_icall_no_overrides(v13 + 40, a2, v20, v6);
        }
        else
        {
          v7 = *(_DWORD *)(a2 + 72);
          v8 = 0LL;
          if ( v7 )
          {
            v10 = *(_QWORD *)(a2 + 96);
            v11 = *(_BYTE *)(a2 + 76);
            v9 = *(_QWORD *)(a2 + 88);
          }
          else
          {
            v9 = 0LL;
            v10 = 0LL;
            v11 = 0;
          }
          for ( i = 0; i < *(_DWORD *)(a2 + 116); ++i )
          {
            a3 = 2LL * i;
            v17 = *(_DWORD *)(a2 + 16LL * i + 132);
            if ( v17 >= 0 || v17 == 0x80000000 )
            {
              v18 = *(_QWORD *)(a2 + 16LL * i + 120);
              v8 = &v24;
              v19 = *(_DWORD *)(a2 + 16LL * i + 128);
              *(_QWORD *)&v24 = a2 + v18;
              *((_QWORD *)&v24 + 1) = __PAIR64__(v17, v19);
              break;
            }
          }
          LOBYTE(a3) = v11;
          guard_dispatch_icall_no_overrides(a2 + 56, v7, a3, v9, v10, v8, v6);
        }
      }
      else
      {
        v4 = -1073741811;
      }
      KeQueryTimeIncrement();
    }
  }
  else if ( (v3 & 2) != 0 )
  {
    return (unsigned int)EtwpQueueNotification(*(_QWORD *)(a1 + 80), a2, a1);
  }
  return v4;
}
