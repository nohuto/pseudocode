/*
 * XREFs of EtwpEventTracingCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpGetNextGuidEntry
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeGetPrcb
 *     PcwAddInstance
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpEventTracingCounterSetCallback(int a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // ecx
  _PCW_BUFFER *v4; // r13
  __int64 v5; // rsi
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7; // r8
  int v8; // edi
  __int64 i; // r14
  unsigned int *v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // edi
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // rdx
  _QWORD *NextGuidEntry; // rax
  struct _PCW_DATA Data; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-29h] BYREF
  __int64 v21; // [rsp+60h] [rbp-19h]
  __int128 v22; // [rsp+68h] [rbp-11h] BYREF
  __int64 v23; // [rsp+78h] [rbp-1h]

  v19[0] = 3014700LL;
  v21 = 0LL;
  v19[1] = L"EventTracingCounterSet";
  result = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v3 = a1 - 2;
  if ( !v3 || v3 == 1 )
  {
    v4 = *(_PCW_BUFFER **)(a2 + 24);
    v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
    if ( v7 == 1 )
    {
      v21 = 0LL;
      v16 = 0LL;
      v20 = 0LL;
      while ( 1 )
      {
        NextGuidEntry = EtwpGetNextGuidEntry(v5, v16, 0, v6);
        if ( !NextGuidEntry )
        {
          break;
        }
        if ( *((_DWORD *)NextGuidEntry + 24) )
        {
          if ( (_QWORD *)NextGuidEntry[7] == NextGuidEntry + 7 )
          {
            ++HIDWORD(v21);
          }
          else
          {
            ++HIDWORD(v20);
          }
        }
        else
        {
          LODWORD(v21) = v21 + 1;
        }
        v16 = NextGuidEntry;
      }
      LODWORD(v20) = *(_DWORD *)(v5 + 4404);
      *(_QWORD *)((char *)&v20 + 4) = *(_QWORD *)(v5 + 4396);
      Data.Data = &v20;
      Data.Size = 24;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
      {
        v8 = guard_dispatch_icall_no_overrides((__int64)v4, v19, 0LL, 1LL, &Data);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
      }
      else
      {
        return (unsigned int)ExpPcwDisabledStatus();
      }
    }
    else
    {
      v8 = 0;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 16); i = (unsigned int)(i + 1) )
      {
        v10 = EtwpAcquireLoggerContextByLoggerId(v5, i, 0);
        if ( v10 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v11 = v10[1];
          if ( v10[75] == 1 )
          {
            LODWORD(v22) = v11 * v10[58];
          }
          else
          {
            DWORD1(v22) = v11 * v10[58];
          }
          v12 = 0;
          v13 = KeNumberProcessors_0;
          LODWORD(v23) = v10[60];
          HIDWORD(v23) = v10[86];
          if ( (_DWORD)KeNumberProcessors_0 )
          {
            do
            {
              v14 = *((_QWORD *)v10 + 170);
              if ( v14 == EtwpHostSiloState )
              {
                v15 = *(_QWORD *)(KeGetPrcb(v12) + 35944) + 320LL;
              }
              else
              {
                v15 = *(_QWORD *)(v14 + 4416) + ((unsigned __int64)v12 << 6);
              }
              ++v12;
              *((_QWORD *)&v22 + 1) += *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8 * i);
            }
            while ( v12 != v13 );
          }
          Data.Size = 24;
          Data.Data = &v22;
          v8 = PcwAddInstance(v4, (PCUNICODE_STRING)(v10 + 34), i, 1u, &Data);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v10 + 170) + 704LL) + 8LL * *v10),
            1u);
          if ( v8 < 0 )
          {
            break;
          }
        }
      }
    }
    return (unsigned int)v8;
  }
  return result;
}
