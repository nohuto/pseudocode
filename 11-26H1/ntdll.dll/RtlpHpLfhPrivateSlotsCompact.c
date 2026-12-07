/*
 * XREFs of RtlpHpLfhPrivateSlotsCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 * Callees:
 *     __security_check_cookie
 *     EtwEventWriteTransfer
 *     RtlpHpLfhPrivateSlotListCompact
 */

__int64 __fastcall RtlpHpLfhPrivateSlotsCompact(__int64 a1)
{
  unsigned int v1; // esi
  __int64 i; // rdi
  __int64 v4; // rbx
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-C0h]
  __int128 v10; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  void *v14; // [rsp+80h] [rbp-80h]
  int v15; // [rsp+88h] [rbp-78h]
  int v16; // [rsp+8Ch] [rbp-74h]
  __int64 *v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  int *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  int *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  __int64 *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  char *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int128 *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]

  v10 = 0LL;
  v1 = 0;
  for ( i = 0LL; i != 128; ++i )
  {
    v4 = 0LL;
    if ( (*(_QWORD *)(a1 + 8 * i + 448) & 1) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 8 * i + 448);
    }
    if ( v4 )
    {
      if ( *(_WORD *)(v4 + 88) )
      {
        RtlpHpLfhPrivateSlotListCompact(a1, v4, &v10);
        if ( *(_WORD *)(v4 + 88) )
        {
          ++v1;
        }
      }
    }
  }
  if ( HIDWORD(v10)
    && (unsigned int)dword_1801C2670 > 5
    && (qword_1801C2680 & 0x200000000000LL) != 0
    && (qword_1801C2688 & 0x200000000000LL) == qword_1801C2688 )
  {
    v17 = &v11;
    v6 = DWORD1(v10);
    EventDescriptor.Keyword = 0x200000000000LL;
    v19 = &v6;
    v7 = v10;
    v21 = &v7;
    v8 = *((_QWORD *)&v10 + 1);
    v23 = &v8;
    v25 = (char *)&v8 + 4;
    v27 = &v10;
    UserData.Ptr = (unsigned __int64)off_1801C2678;
    v11 = a1;
    v18 = 8LL;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    *(_QWORD *)&v10 = 0x1000000LL;
    v28 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Size = *(unsigned __int16 *)off_1801C2678;
    v14 = &unk_180198335;
    UserData.Reserved = 2;
    v15 = 109;
    v16 = 1;
    v9 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(qword_1801C2690, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  return v1;
}
