/*
 * XREFs of PspUpdateCreateInfo
 * Callers:
 *     NtCreateUserProcess
 *     PspAllocateProcess
 * Callees:
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObCloseHandle
 *     PspIsTamperProtectedProcess
 *     PspPropagateHandle
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PspUpdateCreateInfo(int a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  char *v6; // r14
  char PreviousMode; // di
  bool IsTamperProtectedProcess; // al
  _QWORD *v9; // rcx
  __int16 v10; // ax
  __int16 *v11; // rcx
  _DWORD *v12; // rcx
  __int64 i; // rsi
  HANDLE v14; // rcx
  HANDLE Handle[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE Source[16]; // [rsp+30h] [rbp-88h] BYREF
  char v18; // [rsp+40h] [rbp-78h]
  HANDLE v19; // [rsp+48h] [rbp-70h]
  HANDLE v20; // [rsp+50h] [rbp-68h]
  __int64 v21; // [rsp+58h] [rbp-60h]
  int v22; // [rsp+60h] [rbp-58h]
  int v23; // [rsp+64h] [rbp-54h]
  __int64 v24; // [rsp+68h] [rbp-50h]
  int v25; // [rsp+70h] [rbp-48h]
  __int64 v26; // [rsp+78h] [rbp-40h]
  int v27; // [rsp+80h] [rbp-38h]
  int v28; // [rsp+C0h] [rbp+8h] BYREF
  char v29; // [rsp+C8h] [rbp+10h]
  char *v30; // [rsp+D8h] [rbp+20h]

  v28 = a1;
  v5 = 0;
  v6 = *(char **)(a2 + 48);
  v30 = v6;
  *(_OWORD *)Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = PreviousMode;
  if ( (*(_BYTE *)(a2 + 16) & 2) == 0 )
  {
    goto LABEL_30;
  }
  switch ( v28 )
  {
    case 2:
      v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 176), (unsigned __int64 *)Handle);
      if ( v5 >= 0 )
      {
        v9 = v6 + 16;
        if ( !PreviousMode )
        {
          *v9 = Handle[0];
          break;
        }
LABEL_21:
        RtlWriteULong64ToUser(v9, (__int64)Handle[0]);
        break;
      }
LABEL_29:
      Handle[0] = 0LL;
      break;
    case 3:
      v10 = *(_WORD *)(a2 + 102);
      v11 = (__int16 *)(v6 + 16);
      if ( PreviousMode )
      {
        RtlWriteUShortToUser(v11, v10);
      }
      else
      {
        *v11 = v10;
      }
      break;
    case 5:
      v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 200), (unsigned __int64 *)Handle);
      if ( v5 >= 0 )
      {
        v9 = v6 + 16;
        if ( !PreviousMode )
        {
          *v9 = Handle[0];
          break;
        }
        goto LABEL_21;
      }
      goto LABEL_29;
    case 6:
      if ( (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
      {
        v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 176), (unsigned __int64 *)Handle);
        if ( v5 < 0 )
        {
          Handle[0] = 0LL;
        }
        else
        {
          v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 192), (unsigned __int64 *)&Handle[1]);
          if ( v5 < 0 )
          {
            Handle[1] = 0LL;
          }
        }
        if ( v5 < 0 )
        {
          goto LABEL_34;
        }
      }
      memset_0(Source, 0, 0x58uLL);
      v18 = ((*(_BYTE *)(a3 + 1530) & 7) != 0) | ((*(_BYTE *)(a3 + 1530) & 7) != 1 ? 0 : 0x10);
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        IsTamperProtectedProcess = PspIsTamperProtectedProcess(a3);
        v18 = v18 & 0xDF | (32 * IsTamperProtectedProcess);
      }
      v18 = (4 * (PspGlobalFlags & 1)) | v18 & 0xF1 | ((*(_DWORD *)(a3 + 500) & 0x20000) != 0 ? 2 : 0) | (*(_BYTE *)(a2 + 16) >> 2) & 8;
      if ( (v18 & 8) != 0 )
      {
        v26 = *(_QWORD *)(a2 + 304);
        v27 = *(_DWORD *)(a2 + 312);
      }
      v19 = Handle[0];
      v20 = Handle[1];
      v21 = *(_QWORD *)(a2 + 224);
      v22 = *(_DWORD *)(a2 + 232);
      v23 = *(_DWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
      v24 = *(_QWORD *)(a3 + 736);
      v25 = *(_DWORD *)(a2 + 236);
      if ( PreviousMode )
      {
        RtlCopyToUser(v6, Source, 0x58uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v6, Source, 0x58uLL);
      }
      break;
  }
LABEL_30:
  if ( v5 >= 0 )
  {
    v12 = v6 + 8;
    if ( PreviousMode )
    {
      RtlWriteULongToUser(v12, v28);
    }
    else
    {
      RtlCopyVolatileMemory(v12, &v28, 4uLL);
    }
    return 0LL;
  }
LABEL_34:
  for ( i = 0LL; i != 2; ++i )
  {
    v14 = Handle[i];
    if ( v14 )
    {
      ObCloseHandle(v14, PreviousMode);
    }
  }
  return (unsigned int)v5;
}
