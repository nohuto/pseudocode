/*
 * XREFs of WfpAleReauthorizePerfCounterIncrement
 * Callers:
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     __security_check_cookie
 *     InsertEventEntryInLookUpTable
 */

__int128 *__fastcall WfpAleReauthorizePerfCounterIncrement(char a1, __int16 a2, int a3, int a4, __int64 a5)
{
  __int16 v5; // bx
  volatile signed __int64 *v9; // rax
  volatile signed __int64 *v10; // rax
  __int128 *result; // rax
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  unsigned __int8 v16; // r11
  char *v17; // r9
  char *v18; // rax
  char v19; // cl
  char v21; // r10
  char v22; // cl
  char *v23; // rdx
  char *v24; // r8
  char v25; // cl
  char v26; // dl
  __int64 v27; // rcx
  __int16 v28; // [rsp+30h] [rbp-69h] BYREF
  __int16 v29; // [rsp+34h] [rbp-65h] BYREF
  _DWORD v30[2]; // [rsp+38h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  __int64 v32; // [rsp+50h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  char *v34; // [rsp+70h] [rbp-29h]
  unsigned int v35; // [rsp+78h] [rbp-21h]
  int v36; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v37; // [rsp+80h] [rbp-19h]
  _QWORD v38[7]; // [rsp+88h] [rbp-11h]

  v5 = a4;
  if ( (unsigned int)dword_14022C548 > 5
    && (qword_14022C558 & 0x400000000000LL) != 0
    && (qword_14022C560 & 0x400000000000LL) == qword_14022C560 )
  {
    v32 = 1LL;
    v38[0] = 8LL;
    v37 = &v32;
    v28 = a2;
    v38[1] = &v28;
    v38[2] = 2LL;
    v29 = a1 == 0;
    v38[4] = 2LL;
    v38[3] = &v29;
    v38[5] = v30;
    UserData.Ptr = (ULONGLONG)off_14022C550;
    v30[0] = a4;
    v38[6] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_14022C550;
    v34 = (char *)&unk_1401FC8CB;
    UserData.Reserved = 2;
    v35 = 86;
    v36 = 1;
    v30[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_14022C570 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v16 = 0;
      v17 = &v34[v35];
      v18 = v34 + 2;
      do
      {
        v19 = *v18++;
      }
      while ( v19 < 0 );
      while ( *v18++ )
      {
        ;
      }
      v21 = 0;
      if ( v18 >= v17 )
      {
        goto LABEL_59;
      }
      do
      {
        do
        {
          v22 = *v18;
          v23 = v18;
          v24 = v18++;
        }
        while ( v22 );
        if ( *v18 >= 0 )
        {
          break;
        }
        v25 = *v18 & 0x7F;
        v18 = v23 + 3;
        if ( v24[2] >= 0 )
        {
          break;
        }
        while ( 1 )
        {
          v26 = *v18;
          if ( *v18 >= 0 )
          {
            break;
          }
          if ( v26 != (char)0x80 )
          {
            goto LABEL_50;
          }
          ++v18;
        }
        if ( v25 != 9 )
        {
          break;
        }
        if ( (unsigned __int8)(v26 - 113) > 2u )
        {
          break;
        }
        v27 = v16++;
        v21 = v16;
        BYTE5(v38[2 * v27]) = v26;
      }
      while ( v18 < v17 );
LABEL_50:
      if ( v21 )
      {
        InsertEventEntryInLookUpTable(
          (__int64)&dword_14022C548,
          (__int128 *)&EventDescriptor,
          6u,
          (unsigned __int8 *)&UserData,
          v21);
      }
      else
      {
LABEL_59:
        EtwWriteTransfer(qword_14022C568, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
      }
    }
  }
  v9 = (volatile signed __int64 *)&xmmword_14022F4D8 + 1;
  if ( !a1 )
  {
    v9 = (volatile signed __int64 *)&xmmword_14022F4D8;
  }
  _InterlockedIncrement64(v9);
  v10 = (volatile signed __int64 *)&xmmword_14022F4E8;
  if ( a2 != 2 )
  {
    v10 = (volatile signed __int64 *)&xmmword_14022F4E8 + 1;
  }
  _InterlockedIncrement64(v10);
  if ( a3 == 17 )
  {
    result = (__int128 *)((char *)&xmmword_14022F518 + 8);
  }
  else
  {
    v12 = a3 - 1;
    if ( v12 )
    {
      v13 = v12 - 3;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( v14 )
        {
          v15 = v14 - 35;
          if ( v15 )
          {
            if ( v15 == 17 )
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
  if ( (v5 & 1) != 0 )
  {
    _InterlockedIncrement64(&qword_14022F530);
  }
  if ( (v5 & 2) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F538);
  }
  if ( (v5 & 4) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F538 + 1);
  }
  if ( (v5 & 8) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F548);
  }
  if ( (v5 & 0x10) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F548 + 1);
  }
  if ( (v5 & 0x20) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F558);
  }
  if ( (v5 & 0x40) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F558 + 1);
  }
  if ( (v5 & 0x80u) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F568);
  }
  if ( (v5 & 0x100) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F568 + 1);
  }
  if ( (v5 & 0x200) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)&xmmword_14022F578);
  }
  if ( (v5 & 0x4000) != 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_14022F578 + 1);
  }
  return result;
}
