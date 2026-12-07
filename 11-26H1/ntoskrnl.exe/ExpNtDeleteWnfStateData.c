/*
 * XREFs of ExpNtDeleteWnfStateData
 * Callers:
 *     ExWnfCrossVmCallback
 *     NtDeleteWnfStateData
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpCrossVmWnfPush
 *     ExpExposeWnfStateName
 *     ExpWnfCaptureScopeInstanceId
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfDeleteStateData
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExpNtDeleteWnfStateData(volatile void *a1, unsigned int *a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r15
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // r13d
  PEPROCESS v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v17[2]; // [rsp+38h] [rbp-A0h] BYREF
  int v18; // [rsp+40h] [rbp-98h]
  int v19; // [rsp+44h] [rbp-94h]
  _EX_RUNDOWN_REF *v20; // [rsp+48h] [rbp-90h] BYREF
  int v21[2]; // [rsp+50h] [rbp-88h] BYREF
  PVOID P; // [rsp+60h] [rbp-78h] BYREF
  void *Buf1; // [rsp+68h] [rbp-70h] BYREF
  int v24[2]; // [rsp+70h] [rbp-68h]
  int v25; // [rsp+78h] [rbp-60h]
  __int128 v26; // [rsp+80h] [rbp-58h] BYREF
  __int64 v27; // [rsp+90h] [rbp-48h] BYREF
  __int64 v28; // [rsp+98h] [rbp-40h] BYREF

  LODWORD(v28) = a3;
  *(_QWORD *)v17 = 0LL;
  Buf1 = 0LL;
  v26 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  *(_QWORD *)v21 = 0LL;
  v20 = 0LL;
  LODWORD(v6) = 0;
  v19 = 0;
  v26 = 0LL;
  v7 = ExpCaptureWnfStateName(a1, (unsigned __int64 *)v17, PreviousMode);
  v18 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)v17;
    v27 = (*(_QWORD *)v17 >> 4) & 3LL;
    v25 = (*(_QWORD *)v17 >> 4) & 3;
    v6 = (*(_QWORD *)v17 >> 6) & 0xFLL;
    v19 = (*(_QWORD *)v17 >> 6) & 0xF;
    LOBYTE(v8) = PreviousMode;
    v7 = ExpWnfCaptureScopeInstanceId(v19, a2, v8, &Buf1, (__int64 **)&v26);
    v18 = v7;
    if ( v7 >= 0 )
    {
      if ( PreviousMode )
      {
        v10 = 0;
        if ( a2 )
        {
          v7 = ExpWnfCheckCrossScopeAccess(v9);
          if ( v7 < 0 )
          {
            goto LABEL_36;
          }
        }
      }
      else
      {
        v10 = 1;
      }
      if ( PreviousMode )
      {
        *(_QWORD *)v24 = KeGetCurrentThread();
        v11 = *(PEPROCESS *)(*(_QWORD *)v24 + 184LL);
      }
      else
      {
        *(_QWORD *)v24 = 0LL;
        v11 = PsInitialSystemProcess;
      }
      *(_QWORD *)v17 = v11;
      if ( !(_DWORD)v28
        || (_DWORD)v6 != 5
        || (v28 = 0LL,
            ExpExposeWnfStateName(v9, &v28, 0),
            v7 = ExpCrossVmWnfPush(v12, 1u, (__int64)&v28, 0, 0LL, 0),
            (int)(v7 + 0x80000000) < 0)
        || v7 == -1073741822 )
      {
        v7 = ExpWnfResolveScopeInstance(
               (_EX_RUNDOWN_REF **)v21,
               *(__int64 *)v17,
               *(__int64 *)v24,
               (unsigned int)v6,
               (__int64 *)Buf1);
        if ( v7 >= 0 )
        {
          v13 = ExpWnfLookupNameInstance(*(__int64 *)v21, v9, &v20);
          v7 = v13;
          if ( v13 != -1073741772 || (_DWORD)v27 == 3 )
          {
            if ( v13 >= 0 )
            {
              if ( v10 || (v7 = ExpWnfCheckCallerAccess(v20[9].Ptr, 2u), v7 >= 0) )
              {
                if ( (_DWORD)v27 != 3 || v20[19].Count == *(_QWORD *)v17 )
                {
                  if ( (v9 & 0x400) == 0
                    || (v7 = ExpWnfDeletePermanentStateData(*(__int64 *)v21, v9), ((v7 + 0x80000000) & 0x80000000) != 0)
                    || v7 == -1073741772 )
                  {
                    ExpWnfDeleteStateData((__int64)v20);
                    if ( (_DWORD)v6 == 5 )
                    {
                      v27 = 0LL;
                      ExpExposeWnfStateName(v9, &v27, 0);
                      ExpCrossVmWnfPush(v15, 0, (__int64)&v27, 0, 0LL, 0);
                    }
                    goto LABEL_21;
                  }
                }
                else
                {
                  v7 = -1073741790;
                }
              }
            }
          }
          else
          {
            v7 = ExpWnfLookupPermanentName(v9, (PSECURITY_DESCRIPTOR **)&P);
            if ( v7 >= 0 )
            {
              if ( v10 || (v7 = ExpWnfCheckCallerAccess(*((PSECURITY_DESCRIPTOR *)P + 2), 2u), v7 >= 0) )
              {
                if ( (v9 & 0x400) == 0 )
                {
LABEL_21:
                  v7 = 0;
                  goto LABEL_36;
                }
                v14 = ExpWnfDeletePermanentStateData(*(__int64 *)v21, v9);
                v7 = 0;
                if ( v14 != -1073741772 )
                {
                  v7 = v14;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_36:
  if ( v20 )
  {
    ExReleaseRundownProtection_0(v20 + 1);
  }
  if ( *(_QWORD *)v21 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v21 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegion();
  ExpWnfReleaseCapturedScopeInstanceId(v6, (PVOID *)&v26, PreviousMode);
  return (unsigned int)v7;
}
