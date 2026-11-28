/*
 * XREFs of HidpGetCollectionDescriptor @ 0x18001ABD0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoAllocCollectionResources @ 0x18003AF90 (HidpFdoAllocCollectionResources.c)
 * Callees:
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x180028040 (RtlCopyVolatileMemory.c)
 *     RtlCopyToUser @ 0x180038AE0 (RtlCopyToUser.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, int a2, void *a3, unsigned int *a4, char a5)
{
  __int64 v5; // r11
  unsigned int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // rbx
  __int16 v12; // ax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  void *v15; // rdx
  unsigned int v16; // edi
  __int64 result; // rax
  _WORD v18[2]; // [rsp+30h] [rbp-51h] BYREF
  __int16 v19; // [rsp+34h] [rbp-4Dh] BYREF
  _DWORD v20[2]; // [rsp+38h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-31h] BYREF
  void *v23; // [rsp+60h] [rbp-21h]
  int v24; // [rsp+68h] [rbp-19h]
  int v25; // [rsp+6Ch] [rbp-15h]
  _WORD *v26; // [rsp+70h] [rbp-11h]
  __int64 v27; // [rsp+78h] [rbp-9h]
  __int16 *v28; // [rsp+80h] [rbp-1h]
  __int64 v29; // [rsp+88h] [rbp+7h]
  _DWORD *v30; // [rsp+90h] [rbp+Fh]
  __int64 v31; // [rsp+98h] [rbp+17h]

  v5 = *(_QWORD *)(a1 + 160);
  if ( !v5 )
    goto LABEL_5;
  v9 = *(_DWORD *)(a1 + 168);
  v10 = 0;
  if ( !v9 )
    goto LABEL_5;
  while ( 1 )
  {
    v11 = v5 + 40LL * v10;
    if ( *(unsigned __int8 *)(v11 + 4) == a2 )
      break;
    if ( ++v10 >= v9 )
      goto LABEL_5;
  }
  if ( v11 )
  {
    v13 = *(unsigned __int16 *)(v11 + 26);
    v14 = *a4;
    v15 = *(void **)(v11 + 32);
    v16 = *a4 < v13 ? 0xC0000206 : 0;
    if ( *a4 >= v13 )
      v14 = *(unsigned __int16 *)(v11 + 26);
    if ( a5 )
      RtlCopyToUser(a3, v15, v14);
    else
      RtlCopyVolatileMemory(a3, v15, v14);
    result = v16;
    *a4 = *(unsigned __int16 *)(v11 + 26);
  }
  else
  {
LABEL_5:
    if ( (unsigned int)dword_1800320E8 > 5
      && (qword_1800320F8 & 0x400000000000LL) != 0
      && (qword_180032100 & 0x400000000000LL) == qword_180032100 )
    {
      v27 = 2LL;
      if ( a1 )
      {
        v18[0] = *(_WORD *)(a1 + 108);
        v26 = v18;
        v12 = *(_WORD *)(a1 + 110);
      }
      else
      {
        v18[0] = 0;
        v26 = v18;
        v12 = 0;
      }
      v19 = v12;
      EventDescriptor.Keyword = 0x400000000000LL;
      v28 = &v19;
      v29 = 2LL;
      v30 = v20;
      UserData.Ptr = (unsigned __int64)off_1800320F0;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v20[0] = a2;
      v31 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1800320F0;
      v23 = &unk_18002CDA4;
      UserData.Reserved = 2;
      v24 = 52;
      v25 = 1;
      v20[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    return 3221225534LL;
  }
  return result;
}
