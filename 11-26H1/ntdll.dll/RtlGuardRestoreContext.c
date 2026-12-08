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
  ULONG64 CfgBitMap; // rcx
  unsigned __int64 v6; // rbp
  void *v7; // r14
  PVOID v8; // rbp
  _DWORD *v9; // rax
  rsize_t v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  void *Rip; // r14
  PVOID v15; // rbp
  _DWORD *Config; // rax
  rsize_t v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rdi
  PVOID BaseOfImage[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h]
  int Key; // [rsp+78h] [rbp+10h] BYREF

  if ( !ExceptionRecord )
  {
LABEL_23:
    if ( !LdrSystemDllInitBlock.CfgBitMap
      || (LdrSystemDllInitBlock.Flags & 1) != 0
      || RtlGuardIsValidStackPointer(ContextRecord->Rsp) )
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
        if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
        {
          LdrpValidateUserCallTargetES(v11, v11, v12, v13);
        }
        else
        {
          LdrpValidateUserCallTarget(v11, v11, v12, v13);
        }
      }
    }
    else if ( ExceptionCode == -1073741785 )
    {
      if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
      {
        Key = 0;
        if ( LdrControlFlowGuardEnforced() )
        {
          Rip = (void *)ContextRecord->Rip;
          v15 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
          v21 = 0LL;
          *(_OWORD *)BaseOfImage = 0LL;
          if ( (unsigned __int64)Rip < *((_QWORD *)&xmmword_1801DD450 + 1)
            || (unsigned __int64)Rip >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                      + (unsigned __int64)(unsigned int)qword_1801DD460 )
          {
            RtlpxLookupFunctionTable(Rip, (__int64)BaseOfImage);
            v15 = BaseOfImage[1];
          }
          if ( v15 )
          {
            Config = LdrImageDirectoryEntryToLoadConfigEx(v15);
            if ( Config )
            {
              if ( *Config >= 0x118u && (Config[36] & 0x400000) != 0 && *((_QWORD *)Config + 33) > (unsigned __int64)v15 )
              {
                Key = (_DWORD)Rip - (_DWORD)v15;
                v17 = *((_QWORD *)Config + 34);
                if ( !v17
                  || !bsearch_s(
                        &Key,
                        *((const void **)Config + 33),
                        v17,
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
  CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
  v6 = ExceptionRecord->ExceptionInformation[0];
  if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
  {
    if ( RtlGuardIsValidStackPointer(*(_QWORD *)(v6 + 16)) )
    {
      CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
      goto LABEL_7;
    }
LABEL_45:
    __fastfail(0xDu);
  }
LABEL_7:
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
  {
    Key = 0;
    if ( CfgBitMap )
    {
      if ( (LdrSystemDllInitBlock.Flags & 1) == 0 )
      {
        v7 = *(void **)(v6 + 80);
        v8 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
        v21 = 0LL;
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
          v18 = bsearch(
                  &unk_18017C938,
                  RtlpProtectedPolicies,
                  (unsigned int)RtlpProtectedPoliciesActiveCount,
                  0x18uLL,
                  RtlpCompareProtectedPolicyEntry);
          if ( !v18 )
          {
            RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
            goto LABEL_48;
          }
          v19 = v18[2];
          RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
          if ( !v19 )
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
