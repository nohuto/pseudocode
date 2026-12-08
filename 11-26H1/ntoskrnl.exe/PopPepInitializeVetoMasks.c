/*
 * XREFs of PopPepInitializeVetoMasks
 * Callers:
 *     PopPepDeviceStarted
 *     PopPepPlatformStateRegistered
 * Callees:
 *     __security_check_cookie
 *     EmClientRuleEvaluate
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 *     memset_0
 *     PopFxBugCheck
 *     PopFxReinitializeAccountingInstance
 *     PopPepUpdateIdleStateRefCount
 *     PopPluginRequestComponentIdleConstraints
 *     PopPluginRequestDeviceIdleConstraints
 *     PpmGetDeepSleepPlatformStateIndex
 *     RtlEqualUnicodeString
 */

void __fastcall PopPepInitializeVetoMasks(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r12d
  char v5; // r15
  ULONG_PTR v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rdx
  int *v9; // rdi
  unsigned int i; // edi
  __int64 v11; // rdx
  int *v12; // r8
  KIRQL v13; // al
  int DeepSleepPlatformStateIndex; // eax
  __int64 v15; // rcx
  char v16; // al
  unsigned int j; // eax
  unsigned int v18; // edx
  unsigned int v19; // edi
  unsigned int *v20; // rsi
  int v21; // r15d
  unsigned int v22; // r8d
  unsigned int v23; // edx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  unsigned int v27; // esi
  char v28; // r15
  __int64 v29; // rax
  __int64 v30; // r13
  int *v31; // r15
  __int64 v32; // rsi
  int v33; // edx
  KSPIN_LOCK *v34; // r8
  __int64 v35; // rcx
  unsigned int k; // eax
  __int64 v37; // rcx
  char v38; // [rsp+30h] [rbp-D0h]
  KIRQL v39; // [rsp+31h] [rbp-CFh]
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+3Ch] [rbp-C4h]
  __int128 *v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  KSPIN_LOCK *v46; // [rsp+58h] [rbp-A8h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h]
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v49[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v50; // [rsp+88h] [rbp-78h]
  int v51; // [rsp+98h] [rbp-68h] BYREF
  char v52; // [rsp+9Ch] [rbp-64h] BYREF
  _BYTE v53[24]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v54[2]; // [rsp+118h] [rbp+18h]
  int v55; // [rsp+120h] [rbp+20h] BYREF
  char v56; // [rsp+124h] [rbp+24h] BYREF

  v41 = a2;
  v4 = 0;
  v40 = 0;
  v49[1] = 0;
  v48 = 0LL;
  memset_0(v49, 0, 0x94uLL);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = PopPepConstraintOverrides;
  v43 = 0LL;
  v44 = PopPepPlatformState;
  while ( v7 )
  {
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v7 + 8), (PCUNICODE_STRING)(v6 + 216), 1u) )
    {
      v5 = 1;
      break;
    }
    v7 = *(_QWORD *)v7;
  }
  *(_BYTE *)(a1 + 188) = 0;
  v50 = *(_OWORD *)(v6 + 216);
  v8 = ((unsigned __int8)v53 - 104) & 4;
  if ( (((unsigned __int8)v53 - 104) & 4) != 0 )
  {
    v51 = 1;
  }
  v9 = &v51;
  if ( (((unsigned __int8)v53 - 104) & 4) != 0 )
  {
    v9 = (int *)&v52;
  }
  memset64(v9, 0x100000001uLL, 16LL - (v8 != 0));
  if ( (((unsigned __int8)v53 - 104) & 4) != 0 )
  {
    v54[-(v8 != 0)] = 1;
  }
  for ( i = 0; i < a2; ++i )
  {
    v49[0] = i;
    *(_QWORD *)&v48 = v49;
    DWORD2(v48) = 8;
    v43 = &v48;
    EmClientRuleEvaluate(&GUID_EM_PEP_UPADTE_DEVICE_CONTRAINT, (__int64)&v43, 1, &v40);
    if ( v40 == 2 )
    {
      *(_BYTE *)(a1 + 188) = 1;
    }
  }
  v11 = ((unsigned __int8)v53 + 32) & 4;
  if ( (((unsigned __int8)v53 + 32) & 4) != 0 )
  {
    v55 = 1;
  }
  v12 = &v55;
  if ( (((unsigned __int8)v53 + 32) & 4) != 0 )
  {
    v12 = (int *)&v56;
  }
  memset64(v12, 0x100000001uLL, 16LL - (v11 != 0));
  if ( (((unsigned __int8)v53 + 32) & 4) != 0 )
  {
    v12[-(v11 != 0) + 31] = 1;
  }
  v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64));
  v39 = v13;
  if ( *(_DWORD *)(a1 + 172) != 2 )
  {
    DeepSleepPlatformStateIndex = PpmGetDeepSleepPlatformStateIndex();
    v15 = *(_QWORD *)(a1 + 32);
    v40 = DeepSleepPlatformStateIndex;
    v16 = PopPluginRequestDeviceIdleConstraints(v15, (__int64)&v55, a2);
    if ( v5 )
    {
      *(_BYTE *)(a1 + 188) = 0;
    }
    else if ( v16 )
    {
      if ( !*(_BYTE *)(a1 + 188) )
      {
LABEL_33:
        v19 = 0;
        v20 = (unsigned int *)&v55;
        v21 = 1;
        while ( v19 < a2 )
        {
          if ( !*(_BYTE *)(v44 + 448LL * v19 + 57) && *(&v55 + v19) != 1 )
          {
            PopFxBugCheck(0x620uLL, v6, v19, 0LL);
          }
          v22 = *v20;
          v23 = 1;
          do
          {
            if ( v23 >= v22 )
            {
              break;
            }
            v24 = v23++ - 1;
            *(_DWORD *)(a1 + 4 * v24 + 144) |= v21;
          }
          while ( v23 <= 3 );
          if ( v40 != -1 && v19 == v40 && v22 > 1 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 640));
            PopFxReinitializeAccountingInstance(v6 + 640, 2);
            *(_DWORD *)(v6 + 652) = *v20;
            *(_QWORD *)(v6 + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *(_BYTE *)(v6 + 648) = 1;
            KxReleaseSpinLock((PKSPIN_LOCK)(v6 + 640));
            _InterlockedOr((volatile signed __int32 *)(v6 + 864), 0x810u);
          }
          ++v20;
          v21 *= 2;
          ++v19;
        }
        v4 = 0;
        v25 = *(_DWORD *)(a1 + 152);
        *(_QWORD *)(a1 + 156) = *(_QWORD *)(a1 + 144);
        *(_DWORD *)(a1 + 164) = v25;
        goto LABEL_47;
      }
LABEL_29:
      for ( j = 0; j < a2; ++j )
      {
        v18 = *(&v51 + j);
        if ( *(&v55 + j) < v18 )
        {
          *(&v55 + j) = v18;
        }
      }
      goto LABEL_33;
    }
    if ( !*(_BYTE *)(a1 + 188) )
    {
LABEL_47:
      v26 = *(int *)(a1 + 168);
      if ( (_DWORD)v26 != 4 )
      {
        PopPepUpdateIdleStateRefCount(0, *(_DWORD *)(a1 + 4 * v26 + 140), 1, a1, 0xFFFFFFFF);
      }
      if ( *(_BYTE *)(a1 + 124) )
      {
        v38 = 0;
        v27 = a2;
        v28 = 0;
        while ( v4 < *(_DWORD *)(a1 + 180) )
        {
          v29 = *(_QWORD *)(v6 + 872);
          BugCheckParameter3 = v4;
          v30 = 208LL * v4;
          v45 = *(_QWORD *)(v29 + 8LL * v4);
          memset_0(&v55, 0, 0x80uLL);
          if ( PopPluginRequestComponentIdleConstraints(*(_QWORD *)(a1 + 32), v4, (__int64)&v55, v27) )
          {
            v31 = &v55;
            v32 = 0LL;
            v33 = 1;
            v34 = (KSPIN_LOCK *)(v45 + 200);
            v46 = (KSPIN_LOCK *)(v45 + 200);
            while ( 1 )
            {
              v42 = v33;
              if ( (unsigned int)v32 >= v41 )
              {
                break;
              }
              if ( !*(_BYTE *)(v44 + 448LL * (unsigned int)v32 + 57) && *(&v55 + v32) )
              {
                PopFxBugCheck(0x621uLL, v6, BugCheckParameter3, (unsigned int)v32);
              }
              v35 = *(_QWORD *)(a1 + v30 + 392);
              for ( k = 0; k < *(_DWORD *)(a1 + v30 + 380); v35 += 24LL )
              {
                if ( k >= *v31 )
                {
                  break;
                }
                *(_DWORD *)(v35 + 16) |= v33;
                ++k;
              }
              if ( v40 != -1 && (_DWORD)v32 == v40 )
              {
                if ( *v31 )
                {
                  KeAcquireSpinLockAtDpcLevel(v34);
                  PopFxReinitializeAccountingInstance((__int64)v46, 2);
                  v37 = v45;
                  *(_DWORD *)(v45 + 212) = *v31;
                  *(_QWORD *)(v37 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  *(_BYTE *)(v37 + 208) = 1;
                  KxReleaseSpinLock((PKSPIN_LOCK)(v37 + 200));
                  v38 = 1;
                  _InterlockedOr((volatile signed __int32 *)(v6 + 864), 0x10u);
                  v33 = v42;
                  v34 = v46;
                }
              }
              ++v31;
              v33 *= 2;
              v32 = (unsigned int)(v32 + 1);
            }
            v27 = v41;
            v28 = v38;
          }
          PopPepUpdateIdleStateRefCount(
            0,
            *(_DWORD *)(*(_QWORD *)(a1 + v30 + 392) + 24LL * *(unsigned int *)(a1 + v30 + 368) + 16),
            1,
            a1,
            *(_DWORD *)(a1 + v30 + 200));
          if ( v28 )
          {
            _InterlockedOr((volatile signed __int32 *)(v6 + 864), 0x100u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(v6 + 864), 0xFFFFFEFF);
          }
          ++v4;
        }
        if ( *(_BYTE *)(a1 + 124) )
        {
          goto LABEL_73;
        }
      }
      if ( *(_BYTE *)(a1 + 188) )
      {
LABEL_73:
        *(_DWORD *)(a1 + 172) = 2;
      }
      v13 = v39;
      goto LABEL_75;
    }
    goto LABEL_29;
  }
LABEL_75:
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64), v13);
}
