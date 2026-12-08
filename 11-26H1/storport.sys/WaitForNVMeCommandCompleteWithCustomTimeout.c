/*
 * XREFs of WaitForNVMeCommandCompleteWithCustomTimeout
 * Callers:
 *     WaitForNVMeCommandComplete
 * Callees:
 *     _guard_dispatch_icall
 *     IsNvmeControllerGone
 *     IsNvmeExtendedCommandCompleted
 *     IsRequestPendingCompletion
 *     ProcessNVMeCompletionQueues
 *     StorCheckDpcWatchdogTimerExpire
 *     StorDelayExecution
 *     StorEtwNvmeControllerEvent
 *     StorPushRequestToDeviceQueue
 */

__int64 __fastcall WaitForNVMeCommandCompleteWithCustomTimeout(
        volatile signed __int32 *SystemArgument2,
        __int64 a2,
        char a3)
{
  __int16 v3; // bx
  __int64 v6; // r15
  bool v7; // r13
  __int64 v9; // rcx
  int v10; // r9d
  signed int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // r8
  int v19; // ecx
  ULONG v20; // edi
  int v21; // r10d
  int v22; // ecx
  bool v23; // al
  unsigned int *v24; // r8
  __int64 v25; // r15
  __int64 v26; // rax
  int v27; // edi
  unsigned int v28; // edi
  ULONG v29; // r15d
  unsigned int v30; // r10d
  unsigned __int16 v31; // r13
  __int16 v32; // r9
  int v33; // ecx
  char v34; // r8
  int v35; // ecx
  unsigned int v36; // edx
  unsigned int v37; // edx
  int v38; // ecx
  unsigned int v39; // edx
  bool v40; // zf
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  __int16 v44; // r12
  __int64 v45; // r9
  __int64 v46; // rdx
  unsigned int v47; // ecx
  __int64 v48; // r15
  unsigned int v49; // edx
  unsigned __int64 v50; // r14
  signed __int32 v51; // ecx
  LARGE_INTEGER *v52; // rcx
  bool v53; // zf
  int v54; // ecx
  unsigned int v55; // edx
  bool v56; // zf
  __int64 v57; // rax
  __int128 v58; // xmm1
  void (__fastcall *v59)(volatile signed __int32 *, _QWORD, _QWORD); // rax
  __int64 v60; // rax
  __int64 v61; // r9
  __int64 v62; // rax
  wchar_t *v63; // rdx
  signed __int32 v64[8]; // [rsp+0h] [rbp-C9h] BYREF
  bool v65; // [rsp+A0h] [rbp-29h]
  char v66; // [rsp+A1h] [rbp-28h]
  unsigned int v67; // [rsp+A4h] [rbp-25h] BYREF
  unsigned int v68; // [rsp+A8h] [rbp-21h]
  __int64 v69; // [rsp+B0h] [rbp-19h]
  ULONG MicroSeconds; // [rsp+B8h] [rbp-11h]
  ULONG v71; // [rsp+BCh] [rbp-Dh]
  __int64 v72; // [rsp+C0h] [rbp-9h]
  __int128 v73; // [rsp+C8h] [rbp-1h]
  __int128 v74; // [rsp+D8h] [rbp+Fh]
  char v75; // [rsp+130h] [rbp+67h]

  HIBYTE(v3) = 0;
  v67 = 0;
  LODWORD(v6) = 0;
  v7 = 0;
  v65 = 0;
  v75 = 0;
  v66 = 0;
  if ( !*((_QWORD *)SystemArgument2 + 161) )
  {
    return 3221225473LL;
  }
  if ( IsNvmeControllerGone((__int64)SystemArgument2) )
  {
    v11 = -1073741436;
    goto LABEL_178;
  }
  v12 = *(unsigned __int16 *)(a2 + 4252);
  if ( !(_WORD)v12 )
  {
    v13 = *(_QWORD *)(v9 + 712);
    v14 = *(_QWORD *)(v9 + 856);
    LOWORD(v69) = 0;
    goto LABEL_9;
  }
  if ( (unsigned __int16)v12 <= *(_WORD *)(v9 + 22) )
  {
    v15 = 3 * v12;
    v16 = *((_QWORD *)SystemArgument2 + 91);
    v17 = *((_QWORD *)SystemArgument2 + 108) - 128LL;
    v15 <<= 6;
    v18 = *(unsigned __int16 *)(v15 + v16 - 54);
    v13 = v15 + v16 - 192;
    v69 = v18;
    v14 = ((unsigned __int64)(unsigned int)v18 << 7) + v17;
LABEL_9:
    v72 = v13;
    v19 = 10000000;
    if ( v10 )
    {
      v19 = v10;
    }
    v20 = 50;
    MicroSeconds = 50;
    v68 = 10 * ((v19 + 9) / 0xAu);
    v71 = 1000;
    if ( v68 / 0xA <= 0x3E8 )
    {
      v71 = v68 / 0xA;
      if ( v68 / 0xA <= 0x32 )
      {
        v20 = v68 / 0xA;
        MicroSeconds = v68 / 0xA;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v14 + 56), 1u);
    while ( 1 )
    {
      if ( **((_DWORD **)SystemArgument2 + 161) == 1
        && !*(_DWORD *)(*((_QWORD *)SystemArgument2 + 161) + 4LL)
        && (SystemArgument2[268] & 0x10) != 0 )
      {
        if ( IsNvmeExtendedCommandCompleted(*(_QWORD *)(a2 + 4240)) )
        {
          v22 = *(_DWORD *)(a2 + 4256) & 0x80;
          v11 = v22 != 0 ? 0xC000042B : 0;
          v65 = v22 != 0;
          v23 = v22 == 0;
          v6 = v22 != 0;
          goto LABEL_58;
        }
        if ( ((*(_DWORD *)(a2 + 4256) & 0x40) != 0 || (*(_DWORD *)(a2 + 4256) & 0x2000) != 0)
          && (*(_DWORD *)(**(_QWORD **)(a2 + 4240) + 4256LL) & 0x4000) != 0 )
        {
          v24 = *(unsigned int **)(a2 + 4240);
          v66 = v21;
          v25 = v24[16];
          if ( *(_QWORD *)v24 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)v24 + 4184LL);
            if ( v26 )
            {
              *(_BYTE *)(*(_QWORD *)(v26 + 184) + 3LL) |= v21;
            }
          }
          v27 = v21 & *(_DWORD *)(*(_QWORD *)v24 + 4256LL);
          StorPushRequestToDeviceQueue(*((_QWORD *)SystemArgument2 + 128), v25, (_IRP *)v24);
          _InterlockedOr(v64, 0);
          if ( !_InterlockedCompareExchange(
                  *(volatile signed __int32 **)(*((_QWORD *)SystemArgument2 + 128) + 8 * v25 + 24),
                  1,
                  0) )
          {
            _InterlockedAdd(SystemArgument2 + 239, 1u);
          }
          if ( !(_BYTE)v27 )
          {
            _InterlockedAdd(SystemArgument2 + 240, 1u);
          }
        }
        v28 = 0;
        _InterlockedDecrement((volatile signed __int32 *)(v14 + 56));
        v29 = MicroSeconds;
        while ( 1 )
        {
          while ( 1 )
          {
            StorDelayExecution(v29);
            if ( !**((_DWORD **)SystemArgument2 + 161) )
            {
              break;
            }
            if ( StorCheckDpcWatchdogTimerExpire(0x14u, 0xAu) )
            {
              LOBYTE(v6) = 5;
LABEL_41:
              v30 = 1;
              v11 = -1073741595;
              v75 = 1;
              v7 = 0;
LABEL_51:
              v32 = v69;
              goto LABEL_172;
            }
          }
          _InterlockedOr(v64, 0);
          if ( (*((_QWORD *)SystemArgument2 + 121) & 1) == 0 )
          {
            break;
          }
          if ( a3 )
          {
            v31 = v69;
            if ( IsRequestPendingCompletion((__int64)SystemArgument2, v69, &v67) )
            {
              ProcessNVMeCompletionQueues(SystemArgument2, v31, a3, v67);
            }
          }
          if ( IsNvmeExtendedCommandCompleted(*(_QWORD *)(a2 + 4240)) )
          {
            v33 = *(_DWORD *)(a2 + 4256) & 0x80;
            v11 = v33 != 0 ? 0xC000042B : 0;
            v7 = v33 != 0;
            v23 = v33 == 0;
            LODWORD(v6) = v33 != 0 ? 6 : 0;
            goto LABEL_59;
          }
          if ( v28 > v68 )
          {
            v7 = v30;
            v11 = -1073741643;
            LOBYTE(v6) = 7;
            goto LABEL_51;
          }
          v28 += v29;
          v29 = v71;
          if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
          {
            LOBYTE(v6) = 8;
            goto LABEL_41;
          }
        }
        v34 = v66;
        v11 = -1073741436;
        LOBYTE(v6) = 0;
        v7 = 0;
        goto LABEL_169;
      }
      StorDelayExecution(v20);
      if ( a3 && IsRequestPendingCompletion((__int64)SystemArgument2, v69, &v67) )
      {
        ProcessNVMeCompletionQueues(SystemArgument2, v69, a3, v67);
      }
      if ( IsNvmeExtendedCommandCompleted(*(_QWORD *)(a2 + 4240)) )
      {
        v35 = *(_DWORD *)(a2 + 4256) & 0x80;
        v11 = v35 != 0 ? 0xC000042B : 0;
        v65 = v35 != 0;
        v23 = v35 == 0;
        LODWORD(v6) = v35 != 0 ? 2 : 0;
        goto LABEL_58;
      }
      if ( (unsigned int)v6 > v68 )
      {
        break;
      }
      LODWORD(v6) = v20 + v6;
      v20 = v71;
      MicroSeconds = v71;
      if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
      {
        v75 = 1;
        v11 = -1073741595;
        LOBYTE(v6) = 4;
        goto LABEL_56;
      }
    }
    v65 = 1;
    v11 = -1073741643;
    LOBYTE(v6) = 3;
LABEL_56:
    v23 = 0;
LABEL_58:
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 56));
    v7 = v65;
LABEL_59:
    v34 = v66;
    if ( v23 )
    {
      v36 = *(unsigned __int16 *)(a2 + 4260);
      if ( ((v36 >> 9) & 7) != 0 )
      {
        if ( ((*(unsigned __int16 *)(a2 + 4260) >> 9) & 7) != 1 )
        {
          if ( ((*(unsigned __int16 *)(a2 + 4260) >> 9) & 7) != 2 )
          {
            goto LABEL_161;
          }
          v37 = v36 >> 1;
          switch ( (unsigned __int8)v37 )
          {
            case 0x80u:
              goto LABEL_161;
            case 0x81u:
              goto LABEL_161;
            case 0x82u:
              goto LABEL_161;
            case 0x83u:
              goto LABEL_161;
            case 0x84u:
              goto LABEL_161;
          }
          v38 = (unsigned __int8)v37 - 133;
          if ( (unsigned __int8)v37 == 133 )
          {
            goto LABEL_161;
          }
LABEL_152:
          if ( v38 != 1 )
          {
            goto LABEL_161;
          }
LABEL_153:
          v11 = -1073741790;
LABEL_85:
          if ( v11 < 0 )
          {
            goto LABEL_189;
          }
          v44 = v69;
          v45 = v72;
LABEL_87:
          if ( (SystemArgument2[340] & 8) != 0 )
          {
            v40 = *SystemArgument2 == 1314276178;
            LOWORD(v73) = *(_WORD *)(v45 + 136);
            *((_QWORD *)&v73 + 1) = *(_QWORD *)(a2 + 4184);
            DWORD1(v73) = *(_DWORD *)(a2 + 4096);
            WORD4(v74) = *(_WORD *)(a2 + 4260);
            *(_DWORD *)((char *)&v74 + 10) = 0;
            HIWORD(v74) = 0;
            WORD1(v73) = v44;
            *(_QWORD *)&v74 = 0LL;
            if ( v40 )
            {
              v46 = *(_QWORD *)(*((_QWORD *)SystemArgument2 + 171) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
              v47 = *(_DWORD *)(v46 + 12);
              v48 = v46 + 64;
              _InterlockedOr(v64, 0);
              if ( v47 )
              {
                if ( v46 != -64 )
                {
                  v49 = _InterlockedIncrement((volatile signed __int32 *)v46) % v47;
                  v50 = (unsigned __int64)v49 << 6;
                  v51 = v49;
                  if ( (SystemArgument2[334] & 1) != 0 )
                  {
                    v51 = _InterlockedIncrement(SystemArgument2 + 352);
                  }
                  *(_DWORD *)(v50 + v48 + 4) = v51;
                  *(_WORD *)(v50 + v48) = 1;
                  LOBYTE(v3) = v44 != 0;
                  v52 = (LARGE_INTEGER *)(v50 + v48 + 8);
                  *(_WORD *)(v50 + v48 + 2) = v3;
                  if ( (SystemArgument2[334] & 2) != 0 )
                  {
                    KeQuerySystemTimePrecise(v52);
                  }
                  else
                  {
                    *v52 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                  }
                  v58 = v74;
                  *(_OWORD *)(v50 + v48 + 16) = v73;
                  *(_OWORD *)(v50 + v48 + 32) = v58;
                }
              }
            }
          }
          return (unsigned int)v11;
        }
        v39 = v36 >> 1;
        if ( (unsigned __int8)v39 > 0x80u )
        {
          if ( (unsigned __int8)v39 == 129 )
          {
            goto LABEL_84;
          }
          v43 = (unsigned __int8)v39 - 130;
          if ( (unsigned __int8)v39 == 130 )
          {
            goto LABEL_153;
          }
        }
        else
        {
          if ( (unsigned __int8)v39 == 128 )
          {
            goto LABEL_84;
          }
          if ( (unsigned __int8)v39 <= 0x11u )
          {
            if ( (unsigned __int8)v39 != 17 )
            {
              if ( (unsigned __int8)v39 <= 9u )
              {
                if ( (unsigned __int8)v39 != 9
                  && (_BYTE)v39
                  && (unsigned __int8)v39 != 1
                  && (unsigned __int8)v39 != 2
                  && (unsigned __int8)v39 != 3 )
                {
                  v41 = (unsigned __int8)v39 - 5;
                  v40 = (unsigned __int8)v39 == 5;
                  goto LABEL_81;
                }
                goto LABEL_84;
              }
              if ( (unsigned __int8)v39 == 10 )
              {
                goto LABEL_84;
              }
              if ( (unsigned __int8)v39 != 11 )
              {
                if ( (unsigned __int8)v39 == 12
                  || (unsigned __int8)v39 == 13
                  || (unsigned __int8)v39 == 14
                  || (unsigned __int8)v39 == 15 )
                {
                  goto LABEL_84;
                }
                if ( (unsigned __int8)v39 != 16 )
                {
                  goto LABEL_161;
                }
              }
            }
            v11 = -2147483210;
            goto LABEL_85;
          }
          if ( (unsigned __int8)v39 <= 0x1Au )
          {
            switch ( (unsigned __int8)v39 )
            {
              case 0x1Au:
              case 0x12u:
              case 0x13u:
                goto LABEL_113;
              case 0x14u:
                v11 = -1073741800;
                goto LABEL_85;
              case 0x15u:
                goto LABEL_161;
              case 0x16u:
                goto LABEL_113;
            }
            v54 = (unsigned __int8)v39 - 24;
            v53 = (unsigned __int8)v39 == 24;
LABEL_111:
            if ( v53 || v54 == 1 )
            {
LABEL_113:
              v11 = -1073741436;
              goto LABEL_85;
            }
LABEL_161:
            v11 = -1073741435;
            goto LABEL_85;
          }
          switch ( (unsigned __int8)v39 )
          {
            case 0x1Bu:
              v11 = -1073741637;
              goto LABEL_85;
            case 0x1Cu:
              goto LABEL_84;
            case 0x1Eu:
              goto LABEL_153;
          }
          v41 = (unsigned __int8)v39 - 31;
          v40 = (unsigned __int8)v39 == 31;
LABEL_81:
          if ( v40 || (v42 = v41 - 1) == 0 || (v43 = v42 - 1) == 0 )
          {
LABEL_84:
            v11 = -1073741808;
            goto LABEL_85;
          }
        }
LABEL_141:
        v56 = v43 == 1;
LABEL_160:
        if ( !v56 )
        {
          goto LABEL_161;
        }
        goto LABEL_84;
      }
      v55 = v36 >> 1;
      if ( (unsigned __int8)v55 > 0x80u )
      {
        if ( (unsigned __int8)v55 == 129 )
        {
          goto LABEL_84;
        }
        v43 = (unsigned __int8)v55 - 130;
        if ( (unsigned __int8)v55 == 130 )
        {
          v11 = -1073741661;
          goto LABEL_85;
        }
        goto LABEL_141;
      }
      if ( (unsigned __int8)v55 == 128 )
      {
        goto LABEL_84;
      }
      if ( (unsigned __int8)v55 > 0xEu )
      {
        if ( (unsigned __int8)v55 <= 0x16u )
        {
          if ( (unsigned __int8)v55 == 22
            || (unsigned __int8)v55 == 15
            || (unsigned __int8)v55 == 16
            || (unsigned __int8)v55 == 17
            || (unsigned __int8)v55 == 18
            || (unsigned __int8)v55 == 19 )
          {
            goto LABEL_84;
          }
          v38 = (unsigned __int8)v55 - 20;
          if ( (unsigned __int8)v55 != 20 )
          {
            goto LABEL_152;
          }
          goto LABEL_113;
        }
        if ( (unsigned __int8)v55 == 24 )
        {
          goto LABEL_84;
        }
        if ( (unsigned __int8)v55 == 25 || (unsigned __int8)v55 == 26 )
        {
          v11 = -1073741643;
          goto LABEL_85;
        }
        if ( (unsigned __int8)v55 != 27 )
        {
          if ( (unsigned __int8)v55 == 28 )
          {
            goto LABEL_161;
          }
          v56 = (unsigned __int8)v55 == 30;
          goto LABEL_160;
        }
      }
      else
      {
        if ( (unsigned __int8)v55 == 14 )
        {
          goto LABEL_84;
        }
        if ( (unsigned __int8)v55 > 7u )
        {
          if ( (unsigned __int8)v55 != 8 && (unsigned __int8)v55 != 9 && (unsigned __int8)v55 != 10 )
          {
            if ( (unsigned __int8)v55 == 11 )
            {
              goto LABEL_84;
            }
            v43 = (unsigned __int8)v55 - 12;
            if ( (unsigned __int8)v55 == 12 )
            {
              v11 = -1073740758;
              goto LABEL_85;
            }
            goto LABEL_141;
          }
        }
        else if ( (unsigned __int8)v55 != 7 )
        {
          if ( !(_BYTE)v55 )
          {
            v11 = 0;
            goto LABEL_85;
          }
          if ( (unsigned __int8)v55 == 1 || (unsigned __int8)v55 == 2 )
          {
            goto LABEL_84;
          }
          if ( (unsigned __int8)v55 != 3 && (unsigned __int8)v55 != 4 )
          {
            v54 = (unsigned __int8)v55 - 5;
            v53 = (unsigned __int8)v55 == 5;
            goto LABEL_111;
          }
          goto LABEL_161;
        }
      }
      v11 = -1073741248;
      goto LABEL_85;
    }
    v44 = v69;
    v45 = v72;
    if ( v11 >= 0 )
    {
      goto LABEL_87;
    }
    v32 = v69;
    if ( v7 || v75 )
    {
      v30 = 1;
LABEL_172:
      v57 = *((_QWORD *)SystemArgument2 + 161);
      if ( v32 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v57 + 56), v30);
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(v57 + 52), v30);
      }
      goto LABEL_181;
    }
LABEL_169:
    if ( !v34 )
    {
      goto LABEL_178;
    }
    goto LABEL_181;
  }
  v11 = -1073741595;
LABEL_178:
  v59 = *(void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD))(a2 + 4192);
  if ( v59 )
  {
    v59(SystemArgument2, *(_QWORD *)(a2 + 4200), 0LL);
  }
  else
  {
    _interlockedbittestandreset((volatile signed __int32 *)(**(_QWORD **)(a2 + 4240) + 4256LL), 3u);
  }
LABEL_181:
  if ( (*(_DWORD *)(a2 + 4256) & 0x800) == 0
    && **(_BYTE **)(*((_QWORD *)SystemArgument2 + 16) + 160LL) == 1
    && !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 4268), 1, 0) )
  {
    v60 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SystemArgument2 + 16) + 160LL) + 24LL);
    if ( v60 )
    {
      ++*(_QWORD *)(v60 + 56);
    }
    v61 = *((_QWORD *)SystemArgument2 + 16);
    v62 = *(_QWORD *)(v61 + 160);
    if ( *(_BYTE *)v62 == 1
      && _InterlockedExchangeAdd(
           *(volatile signed __int32 **)(*(_QWORD *)(v62 + 16) + 8LL * *(unsigned int *)(*(_QWORD *)(a2 + 4240) + 64LL)),
           0xFFFFFFFF) == 1 )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v61 + 160) + 8LL), 0, 2u);
    }
  }
LABEL_189:
  if ( v7 || v75 )
  {
    v63 = L"Timeout";
  }
  else
  {
    LOWORD(v6) = *(_WORD *)(a2 + 4260);
    v63 = L"Command status";
  }
  StorEtwNvmeControllerEvent(
    (__int64)SystemArgument2,
    1,
    3,
    (__int64)L"NVMe command failed (polling)",
    L"CDW0",
    *(_DWORD *)(a2 + 4096),
    L"NSID",
    *(_DWORD *)(a2 + 4100),
    L"CDW10|CDW11",
    *(_QWORD *)(a2 + 4136),
    L"CDW12|CDW13",
    *(_QWORD *)(a2 + 4144),
    L"CDW14|CDW15",
    *(_QWORD *)(a2 + 4152),
    v63,
    v6,
    L"Controller state",
    *((_QWORD *)SystemArgument2 + 121),
    L"NTStatus",
    v11);
  return (unsigned int)v11;
}
