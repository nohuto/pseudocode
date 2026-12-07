/*
 * XREFs of RtlGuardRestoreContext
 * Callers:
 *     KiUserExceptionDispatcher
 *     RtlUnwindEx
 * Callees:
 *     bsearch
 *     bsearch_s
 *     LdrControlFlowGuardEnforced
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 *     RtlAcquireSRWLockShared
 *     RtlFailFast2
 *     RtlGuardIsValidStackPointer
 *     RtlpxLookupFunctionTable
 *     RtlReleaseSRWLockShared
 *     RtlRestoreContext
 */

void __cdecl RtlGuardRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord)
{
  int ExceptionCode; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  void *v7; // r14
  PVOID v8; // rbp
  _DWORD *v9; // rax
  rsize_t v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  void *Rip; // r14
  PVOID v16; // rbp
  _DWORD *Config; // rax
  rsize_t v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rdi
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  int Key; // [rsp+78h] [rbp+10h] BYREF

  if ( !ExceptionRecord )
  {
LABEL_23:
    if ( !qword_1801E0508 || (byte_1801E04EC & 1) != 0 || RtlGuardIsValidStackPointer(ContextRecord->Rsp) )
    {
      goto LABEL_26;
    }
    goto LABEL_45;
  }
  ExceptionCode = ExceptionRecord->ExceptionCode;
  if ( ExceptionRecord->ExceptionCode != -2147483610 )
  {
    if ( ExceptionCode == -2147483607 )
    {
      if ( ExceptionRecord->NumberParameters && LdrControlFlowGuardEnforced() )
      {
        if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(
                             v11,
                             ExceptionRecord->ExceptionInformation[0]) )
        {
          LdrpValidateUserCallTargetES(v12, v12, v13, v14);
        }
        else
        {
          LdrpValidateUserCallTarget(v12, v12, v13, v14);
        }
      }
    }
    else if ( ExceptionCode == -1073741785 )
    {
      if ( (((unsigned __int64)qword_1801E04F8 >> 60) & 3) != 1 )
      {
        Key = 0;
        if ( LdrControlFlowGuardEnforced() )
        {
          Rip = (void *)ContextRecord->Rip;
          v16 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
          v22 = 0LL;
          *(_OWORD *)BaseOfImage = 0LL;
          if ( (unsigned __int64)Rip < *((_QWORD *)&xmmword_1801DD450 + 1)
            || (unsigned __int64)Rip >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                      + (unsigned __int64)(unsigned int)qword_1801DD460 )
          {
            RtlpxLookupFunctionTable(Rip, (__int64)BaseOfImage);
            v16 = BaseOfImage[1];
          }
          if ( v16 )
          {
            Config = LdrImageDirectoryEntryToLoadConfigEx(v16);
            if ( Config )
            {
              if ( *Config >= 0x118u && (Config[36] & 0x400000) != 0 && *((_QWORD *)Config + 33) > (unsigned __int64)v16 )
              {
                Key = (_DWORD)Rip - (_DWORD)v16;
                v18 = *((_QWORD *)Config + 34);
                if ( !v18
                  || !bsearch_s(
                        &Key,
                        *((const void **)Config + 33),
                        v18,
                        (unsigned int)((Config[36] >> 28) + 4),
                        RtlpTargetCompare,
                        0LL) )
                {
                  RtlFailFast2(0x26u, (__int64)Rip);
                }
              }
            }
          }
        }
      }
      goto LABEL_26;
    }
    goto LABEL_23;
  }
  v5 = qword_1801E0508;
  v6 = ExceptionRecord->ExceptionInformation[0];
  if ( qword_1801E0508 && (byte_1801E04EC & 1) == 0 )
  {
    if ( RtlGuardIsValidStackPointer(*(_QWORD *)(v6 + 16)) )
    {
      v5 = qword_1801E0508;
      goto LABEL_7;
    }
LABEL_45:
    __fastfail(0xDu);
  }
LABEL_7:
  if ( (((unsigned __int64)qword_1801E04F8 >> 60) & 3) != 1 )
  {
    Key = 0;
    if ( v5 )
    {
      if ( (byte_1801E04EC & 1) == 0 )
      {
        v7 = *(void **)(v6 + 80);
        v8 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
        v22 = 0LL;
        *(_OWORD *)BaseOfImage = 0LL;
        if ( (unsigned __int64)v7 < *((_QWORD *)&xmmword_1801DD450 + 1)
          || (unsigned __int64)v7 >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                   + (unsigned __int64)(unsigned int)qword_1801DD460 )
        {
          RtlpxLookupFunctionTable(v7, (__int64)BaseOfImage);
          v8 = BaseOfImage[1];
        }
        if ( v8 )
        {
          v9 = LdrImageDirectoryEntryToLoadConfigEx(v8);
          if ( v9 )
          {
            if ( *v9 >= 0xC0u && (v9[36] & 0x10000) != 0 )
            {
              Key = (_DWORD)v7 - (_DWORD)v8;
              v10 = *((_QWORD *)v9 + 23);
              if ( !v10
                || !bsearch_s(
                      &Key,
                      *((const void **)v9 + 22),
                      v10,
                      (unsigned int)((v9[36] >> 28) + 4),
                      RtlpTargetCompare,
                      0LL) )
              {
                goto LABEL_48;
              }
            }
          }
        }
        else
        {
          if ( !RtlpProtectedPolicies )
          {
            goto LABEL_48;
          }
          RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
          v19 = bsearch(
                  &unk_18017C938,
                  RtlpProtectedPolicies,
                  (unsigned int)RtlpProtectedPoliciesActiveCount,
                  0x18uLL,
                  RtlpCompareProtectedPolicyEntry);
          if ( !v19 )
          {
            RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
            goto LABEL_48;
          }
          v20 = v19[2];
          RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
          if ( !v20 )
          {
LABEL_48:
            RtlFailFast2(0x26u, (__int64)v7);
          }
        }
      }
    }
  }
LABEL_26:
  RtlRestoreContext(ContextRecord, ExceptionRecord);
}
