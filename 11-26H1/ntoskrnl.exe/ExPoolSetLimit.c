/*
 * XREFs of ExPoolSetLimit
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTrackTableInsertLimit
 *     ExSystemExceptionFilter
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlRunOnceExecuteOnce
 *     RtlULongLongMult
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExPoolSetLimit(volatile void *Source, size_t Length, KPROCESSOR_MODE PreviousMode)
{
  _DWORD *v6; // rdi
  int inserted; // ebx
  _DWORD *Pool2; // rax
  int v9; // eax
  unsigned __int64 i; // rcx
  _DWORD *v11; // r9
  int v12; // eax
  int j; // edx
  ULONGLONG pullResult; // [rsp+68h] [rbp+20h] BYREF

  pullResult = 0LL;
  v6 = 0LL;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    inserted = -1073741727;
    goto LABEL_31;
  }
  if ( Length < 0x38 )
  {
    goto LABEL_5;
  }
  inserted = RtlRunOnceExecuteOnce(&ExpPlInitOnceVar, ExpPlRunOnceInit, 0LL, 0LL);
  if ( inserted >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'looP');
    v6 = Pool2;
    if ( Pool2 )
    {
      if ( PreviousMode )
      {
        RtlCopyFromUser(Pool2, Source, Length);
      }
      else
      {
        RtlCopyVolatileMemory(Pool2, Source, Length);
      }
      if ( *v6 == 1 && (v9 = v6[1]) != 0 )
      {
        inserted = RtlULongLongMult((unsigned int)(v9 - 1), 0x30uLL, &pullResult);
        if ( inserted >= 0 )
        {
          if ( pullResult < 0xFFFFFFFFFFFFFFC8uLL )
          {
            if ( pullResult + 56 > Length )
            {
LABEL_5:
              inserted = -1073741820;
              goto LABEL_31;
            }
            for ( i = 0LL; i < (unsigned int)v6[1]; ++i )
            {
              v11 = &v6[12 * i];
              v12 = v11[2];
              if ( v12 == 1819242320 || !v12 )
              {
                goto LABEL_13;
              }
              for ( j = 0; j < 2; ++j )
              {
                if ( (v11[4 * j + 4] & 0xF) != 0 || (v11[4 * j + 6] & 0xF) != 0 )
                {
                  goto LABEL_13;
                }
              }
            }
            inserted = ExpTrackTableInsertLimit((__int64)v6);
            if ( inserted >= 0 )
            {
              inserted = 0;
            }
          }
          else
          {
            inserted = -1073741675;
          }
        }
      }
      else
      {
LABEL_13:
        inserted = -1073741811;
      }
    }
    else
    {
      inserted = -1073741670;
    }
  }
LABEL_31:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)inserted;
}
