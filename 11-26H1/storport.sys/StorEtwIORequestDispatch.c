/*
 * XREFs of StorEtwIORequestDispatch
 * Callers:
 *     RaDriverScsiIrp
 *     RaidUnitSubmitIrpRequest
 *     RaUnitScsiIrp
 *     StorUnitStartBypassIo
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0puxipu_EtwWriteTransfer
 *     StRtlIoStorInfoGetNvCachePriority
 */

char __fastcall StorEtwIORequestDispatch(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _LARGE_INTEGER ByteOffset; // rbx
  unsigned int Length; // r13d
  char SecurityQos; // si
  char v6; // r12
  __int64 AccessState; // rdi
  __int64 v8; // rcx
  _IO_SECURITY_CONTEXT *SecurityContext; // r8
  int NvCachePriority; // eax
  unsigned int FullCreateOptions; // r15d
  char *v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // r11
  unsigned __int64 DesiredAccess; // r10
  __int64 v16; // r9
  int v17; // ecx
  _IO_SECURITY_CONTEXT *v18; // rdx
  char v19; // dl
  __int64 v20; // r8
  const EVENT_DESCRIPTOR *v21; // rdx
  char v23; // [rsp+40h] [rbp-40h]
  unsigned __int8 v24; // [rsp+50h] [rbp-30h] BYREF
  char v25; // [rsp+51h] [rbp-2Fh]
  unsigned int v26; // [rsp+54h] [rbp-2Ch]
  _LARGE_INTEGER v27; // [rsp+58h] [rbp-28h]
  GUID Guid; // [rsp+60h] [rbp-20h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v24 = -1;
  ByteOffset.QuadPart = 0LL;
  Length = 0;
  v27.QuadPart = 0LL;
  v26 = 0;
  SecurityQos = 0;
  Guid = 0LL;
  v6 = 0;
  AccessState = 0LL;
  IoGetActivityIdIrp(a1, &Guid);
  LOBYTE(v8) = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( (_BYTE)v8 == 3 )
    {
      SecurityQos = 40;
    }
    else
    {
      if ( (_BYTE)v8 != 4 )
      {
LABEL_44:
        v20 = *((unsigned int *)CurrentStackLocation->DeviceObject->DeviceExtension + 233);
        if ( (_DWORD)v20 )
        {
          ByteOffset.QuadPart /= v20;
          Length /= (unsigned int)v20;
        }
        v19 = -1;
        goto LABEL_47;
      }
      SecurityQos = 42;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    AccessState = (__int64)a1;
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    goto LABEL_44;
  }
  SecurityContext = a1->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  LOBYTE(NvCachePriority) = BYTE2(SecurityContext->SecurityQos);
  if ( (_BYTE)NvCachePriority != 40 )
  {
    v6 = BYTE2(SecurityContext->AccessState);
    v12 = (char *)&SecurityContext[3];
    SecurityQos = (char)SecurityContext[3].SecurityQos;
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
    AccessState = (__int64)SecurityContext[2].AccessState;
    goto LABEL_27;
  }
  FullCreateOptions = SecurityContext->FullCreateOptions;
  v12 = 0LL;
  v25 = 0;
  if ( FullCreateOptions )
  {
    goto LABEL_25;
  }
  v13 = (unsigned int)SecurityContext[2].AccessState;
  v14 = 0LL;
  if ( !v13 )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    v8 = *((unsigned int *)&SecurityContext[5].SecurityQos + v14);
    if ( (unsigned int)v8 >= 0x80 )
    {
      DesiredAccess = SecurityContext->DesiredAccess;
      if ( (unsigned int)v8 < (unsigned int)DesiredAccess )
      {
        break;
      }
    }
LABEL_18:
    v14 = (unsigned int)(v14 + 1);
    if ( (unsigned int)v14 >= v13 )
    {
      goto LABEL_23;
    }
  }
  v16 = (unsigned int)v8;
  v17 = *(_DWORD *)((char *)&SecurityContext->SecurityQos + v8) - 64;
  if ( v17 )
  {
    v8 = (unsigned int)(v17 - 1);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 == 1 )
      {
        v8 = v16 + 40;
        if ( v16 + 40 <= DesiredAccess )
        {
          if ( !*(_DWORD *)((char *)&SecurityContext->AccessState + v16 + 4) )
          {
            goto LABEL_23;
          }
          v18 = (_IO_SECURITY_CONTEXT *)((char *)SecurityContext + 32);
          goto LABEL_22;
        }
      }
    }
    else
    {
      v8 = v16 + 56;
      if ( v16 + 56 <= DesiredAccess )
      {
        v6 = *((_BYTE *)&SecurityContext->AccessState + v16 + 2);
        v25 = 1;
        if ( !v6 )
        {
          goto LABEL_23;
        }
        v12 = (char *)&SecurityContext[1] + v16;
      }
    }
    goto LABEL_17;
  }
  v8 = v16 + 40;
  if ( v16 + 40 > DesiredAccess )
  {
LABEL_17:
    if ( v25 )
    {
      goto LABEL_23;
    }
    goto LABEL_18;
  }
  v6 = *((_BYTE *)&SecurityContext->AccessState + v16 + 2);
  if ( !v6 )
  {
    goto LABEL_23;
  }
  v18 = SecurityContext + 1;
LABEL_22:
  v12 = (char *)v18 + v16;
LABEL_23:
  if ( v12 )
  {
    SecurityQos = *v12;
  }
LABEL_25:
  AccessState = (__int64)SecurityContext[4].AccessState;
LABEL_27:
  if ( v12 )
  {
    if ( v6 == 16 )
    {
      HIBYTE(v27.QuadPart) = v12[2];
      BYTE6(v27.QuadPart) = v12[3];
      BYTE5(v27.QuadPart) = v12[4];
      BYTE4(v27.QuadPart) = v12[5];
      BYTE3(v27.QuadPart) = v12[6];
      BYTE2(v27.u.LowPart) = v12[7];
      BYTE1(v27.LowPart) = v12[8];
      LOBYTE(v27.LowPart) = v12[9];
      HIBYTE(v26) = v12[10];
      BYTE2(v26) = v12[11];
      BYTE1(v26) = v12[12];
      LOBYTE(NvCachePriority) = v12[13];
    }
    else
    {
      BYTE3(v27.QuadPart) = v12[2];
      BYTE2(v27.u.LowPart) = v12[3];
      BYTE1(v27.LowPart) = v12[4];
      LOBYTE(v27.LowPart) = v12[5];
      BYTE1(v26) = v12[7];
      LOBYTE(NvCachePriority) = v12[8];
    }
    ByteOffset = v27;
    LOBYTE(v26) = NvCachePriority;
    Length = v26;
  }
  if ( AccessState )
  {
    NvCachePriority = StRtlIoStorInfoGetNvCachePriority(AccessState, &v24);
    v8 = v24;
    if ( NvCachePriority < 0 )
    {
      v8 = 255LL;
    }
    v19 = v8;
  }
  else
  {
    v19 = -1;
  }
  if ( !FullCreateOptions )
  {
LABEL_47:
    if ( ((SecurityQos - 8) & 0x5F) != 0 )
    {
      LOBYTE(NvCachePriority) = SecurityQos - 10;
      if ( ((SecurityQos - 10) & 0x5F) != 0 )
      {
        return NvCachePriority;
      }
      NvCachePriority = a1->Flags;
      if ( (NvCachePriority & 0x42) != 0 )
      {
        if ( (byte_1401784B1 & 0x10) == 0 )
        {
          return NvCachePriority;
        }
        v23 = v19;
        v21 = (const EVENT_DESCRIPTOR *)&EventPagingWriteRequest;
      }
      else
      {
        if ( (byte_1401784B1 & 4) == 0 )
        {
          return NvCachePriority;
        }
        v23 = v19;
        v21 = (const EVENT_DESCRIPTOR *)&EventWriteRequest;
      }
    }
    else
    {
      NvCachePriority = a1->Flags;
      if ( (NvCachePriority & 0x42) != 0 )
      {
        if ( (byte_1401784B1 & 8) == 0 )
        {
          return NvCachePriority;
        }
        v23 = v19;
        v21 = (const EVENT_DESCRIPTOR *)&EventPagingReadRequest;
      }
      else
      {
        if ( (byte_1401784B1 & 2) == 0 )
        {
          return NvCachePriority;
        }
        v23 = v19;
        v21 = (const EVENT_DESCRIPTOR *)&EventReadRequest;
      }
    }
    LOBYTE(NvCachePriority) = McTemplateK0puxipu_EtwWriteTransfer(
                                v8,
                                v21,
                                &Guid,
                                a1,
                                SecurityQos,
                                Length,
                                ByteOffset.QuadPart,
                                AccessState,
                                v23);
  }
  return NvCachePriority;
}
