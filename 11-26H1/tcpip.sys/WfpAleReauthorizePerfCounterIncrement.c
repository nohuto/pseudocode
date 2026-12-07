/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement
 * Callers:
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     InsertEventEntryInLookUpTable
 */

__int128 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4)
{
  __int16 v4; // bx
  volatile signed __int64 *v8; // rax
  volatile signed __int64 *v9; // rax
  __int128 *result; // rax
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  unsigned __int8 v15; // r11
  char *v16; // r9
  char *v17; // rax
  char v18; // cl
  char v20; // r10
  char v21; // cl
  char *v22; // rdx
  char *v23; // r8
  char v24; // cl
  char v25; // dl
  __int64 v26; // rcx
  __int16 v27; // [rsp+30h] [rbp-69h] BYREF
  __int16 v28; // [rsp+34h] [rbp-65h] BYREF
  _DWORD v29[2]; // [rsp+38h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  __int64 v31; // [rsp+50h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  char *v33; // [rsp+70h] [rbp-29h]
  unsigned int v34; // [rsp+78h] [rbp-21h]
  int v35; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v36; // [rsp+80h] [rbp-19h]
  _QWORD v37[7]; // [rsp+88h] [rbp-11h]

  v4 = a4;
  if ( (unsigned int)dword_14022C548 > 5
    && (qword_14022C558 & 0x400000000000LL) != 0
    && (qword_14022C560 & 0x400000000000LL) == qword_14022C560 )
  {
    v31 = 1LL;
    v37[0] = 8LL;
    v36 = &v31;
    v27 = a2;
    v37[1] = &v27;
    v37[2] = 2LL;
    v28 = a1 == 0;
    v37[4] = 2LL;
    v37[3] = &v28;
    v37[5] = v29;
    UserData.Ptr = (ULONGLONG)off_14022C550;
    v29[0] = a4;
    v37[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_14022C550;
    v33 = (char *)&unk_1401FC8CB;
    UserData.Reserved = 2;
    v34 = 86;
    v35 = 1;
    v29[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_14022C570 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v15 = 0;
      v16 = &v33[v34];
      v17 = v33 + 2;
      do
      {
        v18 = *v17++;
      }
      while ( v18 < 0 );
      while ( *v17++ )
      {
        ;
      }
      v20 = 0;
      if ( v17 >= v16 )
      {
        goto LABEL_59;
      }
      do
      {
        do
        {
          v21 = *v17;
          v22 = v17;
          v23 = v17++;
        }
        while ( v21 );
        if ( *v17 >= 0 )
        {
          break;
        }
        v24 = *v17 & 0x7F;
        v17 = v22 + 3;
        if ( v23[2] >= 0 )
        {
          break;
        }
        while ( 1 )
        {
          v25 = *v17;
          if ( *v17 >= 0 )
          {
            break;
          }
          if ( v25 != (char)0x80 )
          {
            goto LABEL_50;
          }
          ++v17;
        }
        if ( v24 != 9 )
        {
          break;
        }
        if ( (unsigned __int8)(v25 - 113) > 2u )
        {
          break;
        }
        v26 = v15++;
        v20 = v15;
        BYTE5(v37[2 * v26]) = v25;
      }
      while ( v17 < v16 );
LABEL_50:
      if ( v20 )
      {
        InsertEventEntryInLookUpTable(
          (__int64)&dword_14022C548,
          (__int128 *)&EventDescriptor,
          6u,
          (unsigned __int8 *)&UserData,
          v20);
      }
      else
      {
LABEL_59:
        EtwWriteTransfer(qword_14022C568, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
      }
    }
  }
  v8 = (volatile signed __int64 *)&xmmword_14022F4D8 + 1;
  if ( !a1 )
  {
    v8 = (volatile signed __int64 *)&xmmword_14022F4D8;
  }
  _InterlockedIncrement64(v8);
  v9 = (volatile signed __int64 *)&xmmword_14022F4E8;
  if ( a2 != 2 )
  {
    v9 = (volatile signed __int64 *)&xmmword_14022F4E8 + 1;
  }
  _InterlockedIncrement64(v9);
  if ( a3 == 17 )
  {
    result = (__int128 *)((char *)&xmmword_14022F518 + 8);
  }
  else
  {
    v11 = a3 - 1;
    if ( v11 )
    {
      v12 = v11 - 3;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          v14 = v13 - 35;
          if ( v14 )
          {
            if ( v14 == 17 )
            {
              result = &xmmword_14022F518;
            }
            else
            {
              result = &xmmword_14022F4F8;
            }
          }
          else
          {
            result = &xmmword_14022F508;
          }
        }
        else
        {
          result = (__int128 *)&unk_14022F528;
        }
      }
      else
      {
        result = (__int128 *)((char *)&xmmword_14022F4F8 + 8);
      }
    }
    else
    {
      result = (__int128 *)((char *)&xmmword_14022F508 + 8);
    }
  }
  _InterlockedIncrement64((volatile signed __int64 *)result);
  if ( (v4 & 1) != 0 )
  {
    _InterlockedIncrement64(&qword_14022F530);
  }
  if ( (v4 & 2) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F538);
  }
  if ( (v4 & 4) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F538 + 1);
  }
  if ( (v4 & 8) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F548);
  }
  if ( (v4 & 0x10) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F548 + 1);
  }
  if ( (v4 & 0x20) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F558);
  }
  if ( (v4 & 0x40) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F558 + 1);
  }
  if ( (v4 & 0x80u) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F568);
  }
  if ( (v4 & 0x100) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F568 + 1);
  }
  if ( (v4 & 0x200) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F578);
  }
  if ( (v4 & 0x4000) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F578 + 1);
  }
  return result;
}
