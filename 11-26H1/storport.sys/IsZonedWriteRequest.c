/*
 * XREFs of IsZonedWriteRequest
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidUnitCompleteRequest
 *     RaidUpdateZoneIoMetadata
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RaUnitStartIo
 * Callees:
 *     GetZoneIndexFromUnitAndLba
 *     McTemplateK0zquuujqx_EtwWriteTransfer
 *     PortSrbGetLbaFromCdb
 */

char __fastcall IsZonedWriteRequest(__int64 a1, PIRP a2, __int64 a3, _DWORD *a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG_PTR MajorFunction; // r8
  _IO_SECURITY_CONTEXT *SecurityContext; // rdx
  __int64 v11; // rcx
  const wchar_t *v12; // r14
  __int64 v13; // r10
  unsigned int v14; // eax
  unsigned int v15; // ecx
  const wchar_t *v16; // rdx
  char v17; // r14
  unsigned int FullCreateOptions; // eax
  unsigned int v19; // r10d
  unsigned __int8 *v20; // r8
  unsigned int AccessState; // ebp
  unsigned int v22; // r9d
  __int64 v23; // rcx
  unsigned __int64 DesiredAccess; // r11
  __int64 v25; // rsi
  int v26; // ecx
  int v27; // ecx
  unsigned __int8 v28; // r9
  unsigned int v29; // ebp
  __int64 v30; // rcx
  unsigned __int64 v31; // r11
  __int64 v32; // rsi
  int v33; // ecx
  int v34; // ecx
  unsigned __int8 v35; // al
  __int64 v36; // rax
  ULONG_PTR LbaFromCdb; // rax

  if ( a3 )
  {
    a2 = *(PIRP *)(a3 + 160);
  }
  if ( !a2 )
  {
    return 0;
  }
  if ( !a1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 136) & 2) == 0 )
  {
    return 0;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( (_BYTE)MajorFunction != 15 )
  {
    return 0;
  }
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
    v12 = *(const wchar_t **)(v11 + 48);
    if ( v12 )
    {
      v14 = *(unsigned __int16 *)(v11 + 40);
      if ( (_WORD)v14 )
      {
        v15 = v14 >> 1;
        while ( v15 )
        {
          v16 = &v12[--v15];
          if ( *v16 == 92 )
          {
            if ( v16 )
            {
              v12 = v16 + 1;
            }
            break;
          }
        }
      }
    }
    if ( MiniportBugActionPolicy == 1 )
    {
      if ( (byte_1401784B4 & 0x10) != 0 )
      {
        v13 = *(_QWORD *)(a3 + 224);
        McTemplateK0zquuujqx_EtwWriteTransfer(
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(v13 + 104) >> 8,
          (const GUID *)(a3 + 728),
          v12,
          *(_DWORD *)(*(_QWORD *)(v13 + 24) + 56LL),
          *(_DWORD *)(v13 + 104),
          BYTE1(*(_DWORD *)(v13 + 104)),
          BYTE2(*(_DWORD *)(v13 + 104)),
          v13 + 2104,
          15,
          *(_QWORD *)(a3 + 168));
      }
    }
    else if ( MiniportBugActionPolicy == 2 )
    {
      KeBugCheckEx(0xF0u, 7uLL, (ULONG_PTR)v12, MajorFunction, *(_QWORD *)(a3 + 168));
    }
    ++*(_DWORD *)(a1 + 3484);
    return 0;
  }
  v17 = BYTE2(SecurityContext->SecurityQos);
  if ( v17 == 40 )
  {
    FullCreateOptions = SecurityContext->FullCreateOptions;
  }
  else
  {
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
  }
  if ( FullCreateOptions )
  {
    return 0;
  }
  if ( v17 != 40 )
  {
    v28 = BYTE2(SecurityContext->AccessState);
    v20 = (unsigned __int8 *)&SecurityContext[3];
    goto LABEL_61;
  }
  v19 = 0;
  v20 = 0LL;
  if ( !SecurityContext->FullCreateOptions )
  {
    AccessState = (unsigned int)SecurityContext[2].AccessState;
    v22 = 0;
    if ( AccessState )
    {
      do
      {
        v23 = *((unsigned int *)&SecurityContext[5].SecurityQos + v22);
        if ( (unsigned int)v23 >= 0x80 )
        {
          DesiredAccess = SecurityContext->DesiredAccess;
          if ( (unsigned int)v23 < (unsigned int)DesiredAccess )
          {
            v25 = (unsigned int)v23;
            v26 = *(_DWORD *)((char *)&SecurityContext->SecurityQos + v23);
            if ( v26 == 64 )
            {
              if ( v25 + 40 <= DesiredAccess )
              {
                if ( !*((_BYTE *)&SecurityContext->AccessState + v25 + 2) )
                {
                  break;
                }
LABEL_40:
                v20 = (unsigned __int8 *)&SecurityContext[1] + v25;
                break;
              }
            }
            else
            {
              v27 = v26 - 65;
              if ( v27 )
              {
                if ( v27 == 1 && v25 + 40 <= DesiredAccess )
                {
                  v20 = (unsigned __int8 *)&SecurityContext[1].AccessState + v25;
                  if ( !*(_DWORD *)((char *)&SecurityContext->AccessState + v25 + 4) )
                  {
                    v20 = 0LL;
                  }
                  break;
                }
              }
              else if ( v25 + 56 <= DesiredAccess )
              {
                if ( !*((_BYTE *)&SecurityContext->AccessState + v25 + 2) )
                {
                  break;
                }
                goto LABEL_40;
              }
            }
          }
        }
      }
      while ( ++v22 < AccessState );
    }
  }
  v28 = 0;
  if ( !SecurityContext->FullCreateOptions )
  {
    v29 = (unsigned int)SecurityContext[2].AccessState;
    if ( v29 )
    {
      do
      {
        v30 = *((unsigned int *)&SecurityContext[5].SecurityQos + v19);
        if ( (unsigned int)v30 >= 0x80 )
        {
          v31 = SecurityContext->DesiredAccess;
          if ( (unsigned int)v30 < (unsigned int)v31 )
          {
            v32 = (unsigned int)v30;
            v33 = *(_DWORD *)((char *)&SecurityContext->SecurityQos + v30);
            if ( v33 == 64 )
            {
              if ( v32 + 40 <= v31 )
              {
LABEL_56:
                v28 = *((_BYTE *)&SecurityContext->AccessState + v32 + 2);
                break;
              }
            }
            else
            {
              v34 = v33 - 65;
              if ( v34 )
              {
                if ( v34 == 1 && v32 + 40 <= v31 )
                {
                  break;
                }
              }
              else if ( v32 + 56 <= v31 )
              {
                goto LABEL_56;
              }
            }
          }
        }
      }
      while ( ++v19 < v29 );
    }
  }
LABEL_61:
  if ( !v20 )
  {
    return 0;
  }
  v35 = *v20;
  if ( *v20 != 10 && v35 != 42 && v35 != 0xAA && v35 != 0x8A )
  {
    return 0;
  }
  if ( !*(_DWORD *)(a1 + 932) )
  {
    return 0;
  }
  v36 = 24LL;
  if ( v17 != 40 )
  {
    v36 = 12LL;
  }
  if ( (*(_DWORD *)((_BYTE *)&SecurityContext->SecurityQos + v36) & 0x1000) == 0 || !*(_QWORD *)(a1 + 3440) )
  {
    return 0;
  }
  if ( a4 )
  {
    LbaFromCdb = PortSrbGetLbaFromCdb(v20, v28);
    *a4 = GetZoneIndexFromUnitAndLba(a1, LbaFromCdb);
  }
  return 1;
}
