/*
 * XREFs of EtwpUpdateUmLogger
 * Callers:
 *     EtwProcessPrivateLoggerRequest
 * Callees:
 *     EtwpAddInstanceIdToLogFileName
 *     EtwpGetPrivateLoggerContext
 *     EtwpQueryUmLogger
 *     EtwpSynchronizeWithLogger
 *     RtlFreeAnsiString
 *     RtlNtStatusToDosError
 *     RtlpSysVolFree
 */

__int64 __fastcall EtwpUpdateUmLogger(unsigned int a1, _DWORD *a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  __int64 v9; // rbp
  int v10; // eax
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rbx
  void *v16; // r15
  NTSTATUS v17; // eax
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0;
  v19 = 0LL;
  *a3 = 176;
  if ( a1 < 0xB0 )
  {
    return 234LL;
  }
  result = EtwpGetPrivateLoggerContext((unsigned __int16 *)a4, &v19);
  v8 = result;
  if ( !(_DWORD)result )
  {
    v9 = v19;
    if ( (*(_BYTE *)(a4 + 64) & 2) != 0 && (*(_BYTE *)(v19 + 308) & 1) != 0
      || (*(_BYTE *)(a4 + 64) & 1) != 0 && (*(_BYTE *)(v19 + 308) & 2) != 0
      || (*(_DWORD *)(a4 + 64) & 0x100) != 0
      || (v10 = *(_DWORD *)(v19 + 308), (v10 & 0x400) != 0)
      || (v10 & 0x10000) != 0
      || (v11 = (_DWORD *)(a4 + 68), *(_DWORD *)(a4 + 76)) && *v11 )
    {
      v8 = 87;
      goto LABEL_23;
    }
    v12 = *(unsigned __int16 *)(a4 + 146) + 176LL;
    *(_QWORD *)(a4 + 152) = a4 + 176;
    *(_QWORD *)(a4 + 136) = a4 + v12;
    if ( *v11 )
    {
      *(_QWORD *)(v9 + 328) = -10000000LL * (unsigned int)*v11;
    }
    v13 = *(_DWORD *)(a4 + 76);
    if ( v13 )
    {
      v14 = *(_DWORD *)(v9 + 200) + ~*(_DWORD *)(v9 + 188);
      if ( v13 <= v14 )
      {
        v14 = *(_DWORD *)(a4 + 76);
      }
      else
      {
        *(_DWORD *)(a4 + 76) = v14;
      }
      if ( v14 >= 0 )
      {
LABEL_13:
        *(_DWORD *)(v9 + 352) = v14;
        if ( *(_WORD *)(a4 + 128) )
        {
          v15 = *(_QWORD *)(v9 + 152);
          v16 = *(void **)(v9 + 160);
          v8 = EtwpAddInstanceIdToLogFileName(a4, *(_DWORD *)(v9 + 60), (_UNICODE_STRING *)(v9 + 152));
          if ( v8 )
          {
LABEL_18:
            *(_QWORD *)(v9 + 152) = v15;
            *(_QWORD *)(v9 + 160) = v16;
LABEL_23:
            _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v9 + 20) + EtwpLoggerArray + 8));
            return v8;
          }
          EtwpSynchronizeWithLogger(v9, 2);
          v17 = EtwpSynchronizeWithLogger(v9, 4);
          if ( v17 )
          {
            v8 = RtlNtStatusToDosError(v17);
            if ( v8 )
            {
              RtlFreeAnsiString((PUNICODE_STRING)(v9 + 152));
              goto LABEL_18;
            }
          }
          else
          {
            v8 = 0;
          }
          if ( v16 )
          {
            RtlpSysVolFree(v16);
          }
        }
        EtwpQueryUmLogger(a1, a2, a3, (UNICODE_STRING *)a4);
        goto LABEL_23;
      }
      *(_DWORD *)(a4 + 76) = 0;
    }
    v14 = 0;
    goto LABEL_13;
  }
  return result;
}
