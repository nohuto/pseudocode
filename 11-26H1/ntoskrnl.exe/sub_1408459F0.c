/*
 * XREFs of sub_1408459F0
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpGetLicenseTamperState
 *     ExpLicUpdateChecksum
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeQueryTimeIncrement
 *     KiQueryUnbiasedInterruptTime
 *     ntoskrnl_20
 *     ntoskrnl_21
 *     RtlULongLongToULong
 *     sub_140845710
 */

__int64 __fastcall sub_1408459F0(__int64 a1, _DWORD *a2, _DWORD *a3, struct _KLOCK_ENTRIES *a4, _DWORD *a5, _BYTE *a6)
{
  unsigned int v6; // r15d
  __int64 v9; // rdi
  unsigned __int64 *v10; // rsi
  AutoBoost *v11; // rbx
  signed __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // r14
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rdx
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rbx
  unsigned int v27; // ecx
  _DWORD *v28; // r9
  __int128 v30; // [rsp+30h] [rbp-99h] BYREF
  __int128 v31; // [rsp+40h] [rbp-89h]
  __int128 v32; // [rsp+50h] [rbp-79h]
  ULONG pulResult; // [rsp+60h] [rbp-69h] BYREF
  __int128 v34; // [rsp+68h] [rbp-61h] BYREF
  __int128 v35; // [rsp+78h] [rbp-51h]
  __int128 v36; // [rsp+88h] [rbp-41h]
  __int128 v37; // [rsp+98h] [rbp-31h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-21h]
  __int128 v39; // [rsp+B8h] [rbp-11h]
  int v40; // [rsp+120h] [rbp+57h] BYREF

  v6 = (unsigned int)a4;
  v9 = a1;
  v40 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( *(_QWORD *)a1 || !*(_QWORD *)(a1 + 46832) )
  {
    goto LABEL_43;
  }
  v10 = (unsigned __int64 *)(a1 + 47024);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 47024, 0LL, 0LL, a4);
  v12 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v11, (struct _KLOCK_ENTRIES *)v10);
    v12 = 17LL;
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, (void *)0x11);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v13 = *(_QWORD *)(v9 + 47016);
  if ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, v12) )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( v13 && (int)ntoskrnl_21(v9, &v34, (__int64)a3, a4) >= 0 && (_QWORD)v35 )
  {
    v14 = *(_DWORD *)(v9 + 47032);
    a1 = 900000LL;
    if ( v14 < 0xDBBA0 )
    {
      a1 = v14;
    }
    v15 = v35 + (unsigned int)a1;
    if ( !__OFSUB__(v15, (_QWORD)v35) )
    {
      a1 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
      if ( v15 > a1 / 10000 )
      {
LABEL_43:
        if ( !*(_QWORD *)v9 )
        {
          goto LABEL_46;
        }
        goto LABEL_44;
      }
    }
  }
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( !*(_QWORD *)v9 )
  {
    if ( *(_QWORD *)(v9 + 46832) )
    {
      v16 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, a4);
      v18 = v16;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v10, v16, (struct _KTHREAD *)v10);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      v19 = *(_QWORD *)(v9 + 47016);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v10);
      }
      KeAbPostRelease((ULONG_PTR)v10);
      if ( v19 )
      {
        a1 = *(_QWORD *)(v9 + 46832);
        HIDWORD(v30) = 0;
        *(_DWORD *)((char *)&v32 + 9) = 0;
        *(_WORD *)((char *)&v32 + 13) = 0;
        HIBYTE(v32) = 0;
        if ( a1 )
        {
          v20 = *(unsigned int *)(v9 + 46824);
          a4 = (struct _KLOCK_ENTRIES *)(v9 + 24);
          if ( !(_DWORD)v20 || v9 != -24 )
          {
            v21 = 4;
            *(_QWORD *)&v30 = 0LL;
            DWORD2(v30) = 4;
            v31 = 0uLL;
            *(_QWORD *)&v32 = 0LL;
            BYTE8(v32) = 1;
            if ( (unsigned int)ExpLicUpdateChecksum(a1 + 20, v20, &v30)
              || (_DWORD)v22
              && (RtlULongLongToULong(16 * v22, &pulResult)
               || (unsigned int)ExpLicUpdateChecksum((__int64)v24, v25, &v30)) )
            {
              v26 = 0LL;
              DWORD2(v30) = 4;
              *(_QWORD *)&v30 = 0LL;
            }
            else
            {
              v26 = v30;
            }
            v34 = v30;
            v35 = v31;
            v36 = v32;
            if ( (int)ntoskrnl_21(v9, &v37, v23, v24) >= 0 )
            {
              if ( (_QWORD)v37 != v26 )
              {
                DWORD2(v34) = 4;
                v21 = 6;
              }
              *(_QWORD *)&v35 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
              ntoskrnl_20(v9, (__int64)&v34, v21, 0LL);
            }
          }
        }
      }
      else
      {
        ExpSetLicenseTamperState(v9, 5);
      }
    }
    goto LABEL_43;
  }
LABEL_44:
  LOBYTE(a1) = 1;
  if ( KiQueryUnbiasedInterruptTime(a1) / 0x989680 > 0x2A30 )
  {
    ExpSetLicenseTamperState(v9, 2);
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    ntoskrnl_20(v9, (__int64)&v37, 32, 0LL);
  }
LABEL_46:
  ExpGetLicenseTamperState(v9, &v40, (__int64)a3, a4);
  if ( v40 )
  {
    v28 = a5;
    *a6 = 1;
    return (unsigned int)sub_140845710(a2, a3, v6, v28, 0);
  }
  else
  {
    v27 = -1073741772;
    *a6 = 0;
  }
  return v27;
}
