/*
 * XREFs of TcpIndicateData @ 0x1C00188F0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpOffloadIndicateToClient @ 0x1C012D9D0 (TcpOffloadIndicateToClient.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(char *a1, char *a2, _QWORD *a3, PNET_BUFFER *a4, PNET_BUFFER *a5, unsigned int a6)
{
  char *v8; // r8
  PNET_BUFFER *v9; // rdi
  __int64 *v10; // rbx
  int v11; // eax
  __int64 v12; // r14
  __int64 **v13; // rax
  struct _NET_BUFFER *v14; // rdx
  SIZE_T DataLength; // rcx
  int v16; // edx
  __int64 v17; // rcx
  unsigned int v18; // eax
  PNET_BUFFER v19; // rdi
  __int64 ***v20; // r15
  unsigned int v21; // r13d
  __int64 **v22; // rsi
  struct _NET_BUFFER *Alignment; // rbx
  PNET_BUFFER *v24; // r10
  PNET_BUFFER v25; // rax
  char *v26; // r11
  unsigned int v27; // r15d
  void (__fastcall *v28)(__int64, _DWORD *, __int64, _QWORD); // rdi
  __int64 *v29; // rax
  __int16 v30; // r8
  __int16 v31; // r9
  char *v32; // rdx
  __int64 v33; // rax
  _DWORD *v34; // rax
  struct _KPROCESS *v35; // rcx
  _QWORD *v36; // rsi
  __int64 *v37; // rdi
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  _DWORD *v41; // r10
  unsigned int v42; // edx
  char *v44; // rdx
  bool v45; // zf
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // rsi
  unsigned __int64 v48; // rcx
  unsigned int v49; // ecx
  char *v50; // rdx
  KSPIN_LOCK v51; // rbx
  KSPIN_LOCK *v52; // rdi
  unsigned __int64 v53; // rcx
  unsigned int v54; // ecx
  unsigned int ProcessId; // eax
  int v56; // ecx
  unsigned int v57; // eax
  __int64 v58; // r10
  signed __int64 v59; // r13
  signed __int64 v60; // rdx
  _DWORD *v61; // rcx
  __int16 v62; // [rsp+30h] [rbp-B9h]
  __int16 v63; // [rsp+32h] [rbp-B7h]
  __int64 **v64; // [rsp+38h] [rbp-B1h] BYREF
  char *v65; // [rsp+40h] [rbp-A9h]
  PNET_BUFFER *v66; // [rsp+48h] [rbp-A1h]
  unsigned int v67; // [rsp+50h] [rbp-99h]
  _DWORD *v68; // [rsp+58h] [rbp-91h]
  int v69; // [rsp+60h] [rbp-89h] BYREF
  __int64 v70; // [rsp+68h] [rbp-81h]
  PNET_BUFFER NetBuffer[2]; // [rsp+70h] [rbp-79h] BYREF
  __int64 v72; // [rsp+80h] [rbp-69h]
  PNET_BUFFER v73; // [rsp+88h] [rbp-61h]
  _DWORD v74[4]; // [rsp+90h] [rbp-59h] BYREF
  __int16 v75; // [rsp+A0h] [rbp-49h]
  __int16 v76; // [rsp+A2h] [rbp-47h]
  int v77; // [rsp+A4h] [rbp-45h]
  __int64 v78; // [rsp+A8h] [rbp-41h]
  _QWORD *v79; // [rsp+B0h] [rbp-39h]
  _DWORD v80[6]; // [rsp+B8h] [rbp-31h] BYREF
  _BYTE v81[16]; // [rsp+D0h] [rbp-19h] BYREF
  __int16 v82; // [rsp+E0h] [rbp-9h]
  __int16 v83; // [rsp+E2h] [rbp-7h]
  int v84; // [rsp+E4h] [rbp-5h]
  __int64 v85; // [rsp+E8h] [rbp-1h]

  v66 = a5;
  v79 = a3;
  v65 = a1;
  v8 = a1;
  v72 = -1LL;
  v9 = NetBuffer;
  v10 = (__int64 *)*a3;
  v11 = 9;
  if ( a2 == a1 + 344 )
    v11 = 8;
  v64 = (__int64 **)*a3;
  v12 = 0LL;
  v69 = v11;
  v70 = 0LL;
  *a4 = 0LL;
  if ( v10 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v13 = v64;
        if ( ((unsigned __int64)v64[31] & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_6;
        if ( !v70 )
        {
          v70 = (unsigned __int64)v64[31] & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_6;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v70, (unsigned __int64)v64[31] & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v13 = v64;
LABEL_6:
      *a4 = (PNET_BUFFER)((char *)*a4 + *((unsigned int *)v13[1] + 6));
      v14 = (struct _NET_BUFFER *)v13[1];
      DataLength = v14->DataLength;
      v14->stDataLength = DataLength;
      v14->ProtocolReserved[3] = v13;
      v14->ProtocolReserved[2] = (PVOID)(unsigned int)DataLength;
      *v9 = v14;
      v16 = v69;
      if ( *((int *)v13 + 34) < 0 )
      {
        v16 = v69 | 2;
        v69 |= 2u;
      }
      if ( ((_DWORD)v13[17] & 0x10000000) == 0 )
        v69 = v16 | 4;
      v10 = *v13;
      *v13 = 0LL;
      v9 = (PNET_BUFFER *)*v9;
      v64 = (__int64 **)v10;
      if ( !v10 )
      {
        v8 = v65;
        break;
      }
    }
  }
  v17 = *((_QWORD *)v8 + 12);
  NetBuffer[1] = *a4;
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*((_QWORD *)v8 + 11) + 16LL))(v17, &v69);
  v19 = NetBuffer[0];
  v20 = &v64;
  v67 = v18;
  v21 = v18;
  v22 = 0LL;
  if ( NetBuffer[0] )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v19->Link.Alignment;
      v19->Link.Alignment = 0LL;
      v19->DataLength = (ULONG)v19->ProtocolReserved[2];
      NdisAdjustNetBufferCurrentMdl(v19);
      v22 = (__int64 **)v19->ProtocolReserved[3];
      v19 = Alignment;
      *v20 = v22;
      v20 = (__int64 ***)v22;
      v12 += *((unsigned int *)v22[1] + 6);
    }
    while ( Alignment );
    v10 = (__int64 *)v64;
  }
  v24 = v66;
  if ( v21 == -1073741285 )
  {
    *v66 = 0LL;
  }
  else
  {
    v25 = (PNET_BUFFER)v72;
    if ( v72 == -1 )
      v25 = *a4;
    *v66 = v25;
  }
  v26 = v65;
  v27 = 1547;
  v28 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_1C01C6B20;
  v29 = (__int64 *)*((_QWORD *)v65 + 3);
  v30 = *((_WORD *)v65 + 57);
  v31 = *((_WORD *)v65 + 56);
  v63 = v30;
  v32 = (char *)v29[2];
  v33 = *v29;
  v62 = v31;
  v65 = v32;
  v34 = **(_DWORD ***)(v33 + 16);
  v73 = *v24;
  v35 = (struct _KPROCESS *)*((_QWORD *)v26 + 75);
  v68 = v34;
  if ( qword_1C01C6B20 )
  {
    if ( *((_WORD *)v26 + 293) == 2 )
    {
      if ( v35 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v35);
        v32 = v65;
        v30 = v63;
        v31 = v62;
        v74[0] = ProcessId;
        v34 = v68;
      }
      else
      {
        v74[0] = 0;
      }
      v74[1] = (_DWORD)v73;
      v74[3] = *v34;
      v56 = *(_DWORD *)v32;
      v75 = v30;
      v74[2] = v56;
      v76 = v31;
      v78 = 0LL;
      v77 = 0;
      v28(1547LL, v74, 32LL, 0LL);
    }
    else
    {
      if ( dword_1C01C67D0 == 6 )
        v27 = 1563;
      if ( v35 )
      {
        v57 = (unsigned int)PsGetProcessId(v35);
        v32 = v65;
        v30 = v63;
        v31 = v62;
        v80[0] = v57;
      }
      else
      {
        v80[0] = 0;
      }
      v58 = 4LL;
      v59 = (char *)v68 - v81;
      v80[1] = (_DWORD)v73;
      v60 = v32 - v81;
      v61 = v81;
      do
      {
        *v61 = *(_DWORD *)((char *)v61 + v59);
        *(v61 - 4) = *(_DWORD *)((char *)v61 + v60);
        ++v61;
        --v58;
      }
      while ( v58 );
      v83 = v31;
      v82 = v30;
      v85 = 0LL;
      v84 = 0;
      v28(v27, v80, 56LL, 0LL);
      v21 = v67;
    }
  }
  if ( v21 != -1073741285 )
  {
    if ( *v66 == *a4 )
    {
      if ( v10 )
      {
        v44 = (char *)TcpDelayQueue + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v44 + 5) )
          **((_QWORD **)v44 + 6) = v10;
        else
          *((_QWORD *)v44 + 5) = v10;
        v45 = *(_DWORD *)v44 == 0;
        *((_QWORD *)v44 + 6) = v22;
        if ( v45 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v46 = MEMORY[0xFFFFF78000000008];
            v47 = &TimerTable[48 * a6];
            if ( MEMORY[0xFFFFF78000000008] != v47[3] )
            {
              v47[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * a6], MEMORY[0xFFFFF78000000008]);
              v47[3] = v46;
            }
            v48 = v47[2];
          }
          else
          {
            v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v49 = v48 / 0x3E8 + 10;
          if ( !v49 )
            v49 = 1;
          TcpTimerUpdateNextExpirationTick(&TimerTable[48 * a6], v49);
        }
        v10 = 0LL;
      }
    }
    else
    {
      v36 = v10;
      v37 = v10;
      v38 = v12 + (char *)*v66 - (char *)*a4;
      if ( v38 )
      {
        while ( 1 )
        {
          v39 = v10[1];
          v40 = *(unsigned int *)(v39 + 24);
          if ( v38 < v40 )
            break;
          v36 = v10;
          v10 = (__int64 *)*v10;
          v64 = (__int64 **)v10;
          v38 -= v40;
          if ( !v38 )
            goto LABEL_27;
        }
        v41 = (_DWORD *)v10[1];
        if ( (_DWORD)v38 )
        {
          v42 = v38 + *(_DWORD *)(v39 + 16);
          if ( v42 >= *(_DWORD *)(*(_QWORD *)(v39 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart((PNET_BUFFER)v10[1], v38, 0, 0LL);
          }
          else
          {
            v41[10] += v38;
            v41[6] -= v38;
            v41[4] = v42;
          }
        }
LABEL_27:
        if ( v37 != v10 )
        {
          *v36 = 0LL;
          v50 = (char *)TcpDelayQueue + 64 * (unsigned __int64)a6;
          if ( *((_QWORD *)v50 + 5) )
            **((_QWORD **)v50 + 6) = v37;
          else
            *((_QWORD *)v50 + 5) = v37;
          v45 = *(_DWORD *)v50 == 0;
          *((_QWORD *)v50 + 6) = v36;
          if ( v45 )
          {
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v51 = MEMORY[0xFFFFF78000000008];
              v52 = &TimerTable[48 * a6];
              if ( MEMORY[0xFFFFF78000000008] != v52[3] )
              {
                v52[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * a6], MEMORY[0xFFFFF78000000008]);
                v52[3] = v51;
              }
              v53 = v52[2];
            }
            else
            {
              v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v54 = v53 / 0x3E8 + 10;
            if ( !v54 )
              v54 = 1;
            TcpTimerUpdateNextExpirationTick(&TimerTable[48 * a6], v54);
            v10 = (__int64 *)v64;
          }
        }
      }
    }
  }
  *v79 = v10;
  return v21;
}
