/*
 * XREFs of RtlGuardRestoreContext
 * Callers:
 *     RtlUnwindEx
 * Callees:
 *     bsearch_s
 *     LdrImageDirectoryEntryToLoadConfig
 *     RtlFailFast2
 *     RtlGuardCheckLongJumpTarget
 *     RtlpxLookupFunctionTable
 *     RtlRestoreContext
 *     VslGetNestedPageProtectionFlags
 */

void __fastcall RtlGuardRestoreContext(PCONTEXT ContextRecord, struct _EXCEPTION_RECORD *ExceptionRecord, BOOL *a3)
{
  unsigned __int64 Rip; // rbp
  char *v6; // rsi
  _DWORD *Config; // rax
  rsize_t v8; // r8
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int Key; // [rsp+78h] [rbp+10h] BYREF

  if ( ExceptionRecord )
  {
    if ( ExceptionRecord->ExceptionCode == -1073741785 )
    {
      if ( !(_BYTE)KiKernelCetEnabled )
      {
        Rip = ContextRecord->Rip;
        Key = 0;
        if ( (VslGetNestedPageProtectionFlags(0LL) & 0x80u) != 0LL )
        {
          v6 = (char *)*((_QWORD *)&xmmword_141200030 + 1);
          v10 = 0LL;
          v9 = 0LL;
          if ( Rip < *((_QWORD *)&xmmword_141200030 + 1)
            || Rip >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
          {
            RtlpxLookupFunctionTable(Rip, (__int64)&v9);
            v6 = (char *)*((_QWORD *)&v9 + 1);
          }
          if ( v6 )
          {
            Config = LdrImageDirectoryEntryToLoadConfig(v6);
            if ( Config )
            {
              if ( *Config >= 0x118u && (Config[36] & 0x400000) != 0 && *((_QWORD *)Config + 33) > (unsigned __int64)v6 )
              {
                Key = Rip - (_DWORD)v6;
                v8 = *((_QWORD *)Config + 34);
                if ( !v8
                  || !bsearch_s(
                        &Key,
                        *((const void **)Config + 33),
                        v8,
                        (unsigned int)((Config[36] >> 28) + 4),
                        RtlpTargetCompare,
                        0LL) )
                {
                  RtlFailFast2(0x26u, Rip);
                }
              }
            }
          }
        }
      }
    }
    else if ( ExceptionRecord->ExceptionCode == -2147483610 && !(_BYTE)KiKernelCetEnabled )
    {
      RtlGuardCheckLongJumpTarget(*(PVOID *)(ExceptionRecord->ExceptionInformation[0] + 80), (BOOL)ExceptionRecord, a3);
    }
  }
  RtlRestoreContext(ContextRecord, ExceptionRecord);
}
