/*
 * XREFs of PfpPrivSourceEnum
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExGetNextProcess
 *     KeAbPreAcquire
 *     memset_0
 *     MmQueryProcessWorkingSetSwapPages
 *     MmQuerySystemMemoryInformation
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PfpPrivSourceAdd
 *     ProbeForWrite
 *     PsGetSessionIdEx
 *     PspUnlockProcessShared
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSecurityAttributePresent
 *     SeSinglePrivilegeCheck
 *     SmProcessQueryStoreStats
 *     SmStoreExistsForProcess
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PfpPrivSourceEnum(struct _KTHREAD *a1, KPROCESSOR_MODE a2, _DWORD *a3)
{
  char v5; // r13
  __int64 *v6; // rsi
  unsigned __int64 v7; // r14
  struct _LIST_ENTRY *Blink; // rdi
  unsigned int SListFaultAddress; // eax
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 *i; // rcx
  __int64 *NextProcess; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // ebx
  _DWORD *v17; // rdi
  __int64 v19; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  _BYTE *v22; // rcx
  _BYTE *v23; // rax
  unsigned __int64 v24; // rax
  __int64 *j; // rcx
  unsigned __int64 v26; // rax
  ULONG_PTR v27; // rdi
  char v28; // bl
  bool v29; // al
  struct _KLOCK_ENTRIES *v30; // r9
  void *v31; // rdx
  AutoBoost *v32; // rbx
  unsigned __int64 v33; // rbx
  __int64 v34; // rax
  _BYTE *v35; // r8
  __int64 v36; // rdx
  _BYTE *v37; // rcx
  _BYTE *v38; // rax
  __int64 v39; // rax
  int IsAppContainerOrIdentifyLevelContext; // eax
  char v41[8]; // [rsp+20h] [rbp-1B8h] BYREF
  _DWORD *v42; // [rsp+28h] [rbp-1B0h]
  __int128 v43; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v44; // [rsp+40h] [rbp-198h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-188h]
  unsigned __int64 v46; // [rsp+58h] [rbp-180h] BYREF
  int v47; // [rsp+60h] [rbp-178h] BYREF
  int v48; // [rsp+64h] [rbp-174h]
  int v49; // [rsp+68h] [rbp-170h]
  __int64 v50; // [rsp+70h] [rbp-168h]
  __int64 v51; // [rsp+78h] [rbp-160h]
  unsigned __int64 v52; // [rsp+80h] [rbp-158h]
  unsigned __int64 v53; // [rsp+88h] [rbp-150h]
  int SessionId; // [rsp+90h] [rbp-148h]
  _BYTE v55[20]; // [rsp+94h] [rbp-144h] BYREF
  unsigned __int64 v56; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-128h]
  int v58; // [rsp+B8h] [rbp-120h]
  unsigned int v59; // [rsp+BCh] [rbp-11Ch]
  PVOID Object; // [rsp+C0h] [rbp-118h]
  _DWORD *v61; // [rsp+C8h] [rbp-110h]
  __int128 v62; // [rsp+D0h] [rbp-108h] BYREF
  int Destination; // [rsp+F0h] [rbp-E8h] BYREF
  int v64; // [rsp+F4h] [rbp-E4h]
  _QWORD SystemInformation[8]; // [rsp+160h] [rbp-78h] BYREF

  v42 = a3;
  CurrentThread = a1;
  v61 = a3;
  memset_0(&Destination, 0, 0x70uLL);
  memset_0(&v47, 0, 0x60uLL);
  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  v62 = 0LL;
  v5 = 0;
  v41[0] = 0;
  v46 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v6 = 0LL;
  Object = 0LL;
  LODWORD(v7) = 0;
  Blink = a1->Header.WaitListHead.Blink;
  SListFaultAddress = (unsigned int)a1->SListFaultAddress;
  if ( SListFaultAddress < 0x10 )
  {
    v16 = -1073741789;
    goto LABEL_21;
  }
  if ( a2 )
  {
    ProbeForWrite(a1->Header.WaitListHead.Blink, SListFaultAddress, 8u);
    RtlCopyFromUser(&Destination, Blink, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a1->Header.WaitListHead.Blink, 0x10uLL);
  }
  if ( a2 )
  {
    RtlWriteULongToUser(&Blink->Blink, 0);
  }
  else
  {
    LODWORD(Blink->Blink) = 0;
  }
  if ( Destination != 8 || (v64 & 0xFFFFFFF8) != 0 || (v64 & 3) == 3 )
  {
    v16 = -1073741811;
    goto LABEL_21;
  }
  if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a2) )
  {
    IsAppContainerOrIdentifyLevelContext = SeIsAppContainerOrIdentifyLevelContext(0LL, v41);
    v16 = IsAppContainerOrIdentifyLevelContext;
    if ( IsAppContainerOrIdentifyLevelContext == -1073741659 )
    {
      v5 = 1;
      goto LABEL_14;
    }
    if ( IsAppContainerOrIdentifyLevelContext < 0 )
    {
      goto LABEL_21;
    }
    v5 = v41[0];
  }
  if ( !v5 )
  {
    ++*((_QWORD *)&v43 + 1);
  }
LABEL_14:
  for ( i = 0LL; ; i = NextProcess )
  {
    NextProcess = ExGetNextProcess(i, 0, v10, v11);
    v6 = NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    ++*((_QWORD *)&v43 + 1);
  }
  if ( *((_QWORD *)&v43 + 1) > 0xFFFFFFFFuLL || (v14 = (96LL * *((_QWORD *)&v43 + 1)) | 0x10, v14 > 0xFFFFFFFF) )
  {
    v16 = -1073741670;
  }
  else
  {
    LODWORD(v7) = (96 * DWORD2(v43)) | 0x10;
    v15 = (unsigned int)CurrentThread->SListFaultAddress;
    if ( (unsigned int)v14 <= v15 )
    {
      HIDWORD(v44) = (v15 - 16) / 0x60;
      *(_QWORD *)&v43 = Blink;
      if ( v5 )
      {
        goto LABEL_37;
      }
      memset_0(&v47, 0, 0x60uLL);
      v48 = -1;
      v51 = 0xFFFFFFFFLL;
      v19 = 2147483646LL;
      v20 = "KernelSpace";
      v21 = 16LL;
      v22 = v55;
      do
      {
        if ( !v19 )
        {
          break;
        }
        if ( !*v20 )
        {
          break;
        }
        *v22++ = *v20++;
        --v19;
        --v21;
      }
      while ( v21 );
      v23 = v22 - 1;
      if ( v21 )
      {
        v23 = v22;
      }
      *v23 = 0;
      v16 = ZwQuerySystemInformation(SystemPagedPoolInformationEx, SystemInformation, 0x40u, 0LL);
      if ( v16 >= 0 )
      {
        v16 = MmQuerySystemMemoryInformation(&v62);
        if ( v16 >= 0 )
        {
          v52 = SystemInformation[0] >> 12;
          v24 = v62;
          if ( (unsigned __int64)v62 <= SystemInformation[0] >> 12 )
          {
            v24 = SystemInformation[0] >> 12;
          }
          v53 = v24;
          v16 = PfpPrivSourceAdd((unsigned int *)&v43, &v47);
          if ( v16 >= 0 )
          {
LABEL_37:
            for ( j = 0LL; ; j = v6 )
            {
              v6 = ExGetNextProcess(j, v5, v10, v11);
              if ( !v6 )
              {
                break;
              }
              memset_0(&v47, 0, 0x60uLL);
              if ( (v64 & 4) == 0 || (*((_DWORD *)v6 + 383) & 1) == 0 )
              {
                v47 = 2;
                v48 = *((_DWORD *)v6 + 116);
                v49 = *((_DWORD *)v6 + 225);
                v50 = (v6[58] ^ v6[63]) & 0x1FFFFFFFFFFFFFFFLL;
                v51 = *((unsigned int *)v6 + 116);
                v52 = v6[148];
                if ( v52 > v6[147] )
                {
                  v57 = v52;
                }
                else
                {
                  v57 = v6[147];
                }
                v26 = v6[81];
                if ( v26 <= v52 )
                {
                  v26 = v52;
                }
                v53 = v26;
                SessionId = PsGetSessionIdEx((__int64)v6);
                v27 = PsReferencePrimaryTokenWithTag((__int64)v6, 0x746C6644u);
                v28 = SeSecurityAttributePresent(v27, (const UNICODE_STRING *)&PspSysAppIdClaim);
                ObFastDereferenceObject(v6 + 73, v27, 0x746C6644u);
                v59 = v59 & 0xFFFFFFFE | v28 & 1;
                v29 = SmStoreExistsForProcess((__int64)v6);
                v59 = v59 & 0xFFFFFFF7 | (8 * v29);
                v59 = (v6[206] != 0 ? 0x10 : 0) | v59 & 0xFFFFFFEF;
                CurrentThread = KeGetCurrentThread();
                --CurrentThread->KernelApcDisable;
                v32 = (AutoBoost *)KeAbPreAcquire((__int64)(v6 + 57), 0LL, 0LL, v30);
                if ( _InterlockedCompareExchange64(v6 + 57, 17LL, 0LL) )
                {
                  ExfAcquirePushLockSharedEx((unsigned __int64 *)v6 + 57, 0, v32, (struct _KLOCK_ENTRIES *)(v6 + 57));
                }
                if ( v32 )
                {
                  if ( (KiAbpGlobalState & 1) != 0 )
                  {
                    AutoBoost::KiAbpPostAcquire(v32, v31);
                  }
                  else
                  {
                    *((_BYTE *)v32 + 10) = 1;
                  }
                }
                v33 = v6[198];
                PspUnlockProcessShared((__int64)v6, (__int64)CurrentThread);
                if ( v33 )
                {
                  v59 |= 2u;
                  v58 = v33 / 0x2710;
                }
                if ( *((_BYTE *)v6 + 1210) == 2 )
                {
                  v59 |= 4u;
                }
                v34 = 2147483646LL;
                v35 = v6 + 103;
                v36 = 16LL;
                v37 = v55;
                do
                {
                  if ( !v34 )
                  {
                    break;
                  }
                  if ( !*v35 )
                  {
                    break;
                  }
                  *v37++ = *v35++;
                  --v34;
                  --v36;
                }
                while ( v36 );
                v38 = v37 - 1;
                if ( v36 )
                {
                  v38 = v37;
                }
                *v38 = 0;
                if ( (v64 & 1) != 0 )
                {
                  MmQueryProcessWorkingSetSwapPages((__int64)v6, &v56);
                }
                else if ( (v64 & 2) != 0 && (int)SmProcessQueryStoreStats((struct _EPROCESS *)v6, &v46, 0LL) >= 0 )
                {
                  v56 = v46 >> 12;
                }
                v16 = PfpPrivSourceAdd((unsigned int *)&v43, &v47);
                if ( v16 < 0 )
                {
                  goto LABEL_21;
                }
              }
            }
            LODWORD(v7) = (96 * v44) | 0x10;
            v16 = 0;
          }
        }
      }
    }
    else
    {
      v16 = -1073741789;
    }
  }
LABEL_21:
  v17 = v42;
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'nEsP');
  }
  if ( v16 == -1073741789 )
  {
    v39 = *((_QWORD *)&v43 + 1);
    if ( (unsigned __int64)(unsigned int)(v44 + 1) > *((_QWORD *)&v43 + 1) )
    {
      v39 = (unsigned int)(v44 + 1);
    }
    v7 = (96 * v39) | 0x10;
    if ( v7 > 0xFFFFFFFF )
    {
      LODWORD(v7) = 0;
      v16 = -1073741670;
    }
  }
  *v17 = v7;
  return (unsigned int)v16;
}
