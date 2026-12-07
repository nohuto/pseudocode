/*
 * XREFs of PnpAllocateAndEnableEventWatchdog
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpEnableWatchdog
 *     RtlUnicodeStringCopyString
 */

char *__fastcall PnpAllocateAndEnableEventWatchdog(__int64 a1)
{
  int v1; // edx
  _OWORD *v3; // rdi
  const wchar_t *v4; // r14
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int16 v10; // si
  char *Pool2; // rax
  char **v12; // rbx
  char *v13; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  char *v17; // rax
  int v18; // edx
  int v19; // edx
  int v20; // edx

  v1 = *(_DWORD *)(a1 + 136);
  v3 = 0LL;
  v4 = 0LL;
  if ( v1 == 7 )
  {
    v3 = (_OWORD *)(a1 + 168);
    goto LABEL_29;
  }
  if ( v1 > 7 )
  {
    v19 = v1 - 8;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( (unsigned int)(v20 - 1) > 1 )
        {
          goto LABEL_29;
        }
      }
    }
LABEL_31:
    v8 = 168LL;
    goto LABEL_7;
  }
  v5 = v1 - 1;
  if ( !v5 )
  {
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v3 = (_OWORD *)(a1 + 168);
    v8 = 184LL;
    goto LABEL_7;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = 176LL;
    goto LABEL_7;
  }
  v18 = v7 - 1;
  if ( !v18 )
  {
    goto LABEL_31;
  }
  if ( v18 != 2 )
  {
    goto LABEL_29;
  }
  v8 = 172LL;
LABEL_7:
  v4 = (const wchar_t *)(v8 + a1);
  if ( !(v8 + a1) )
  {
LABEL_29:
    v10 = 0;
    goto LABEL_11;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( v4[v9] );
  v10 = 2 * v9 + 2;
LABEL_11:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10 + 80LL, 'WdpP');
  v12 = (char **)Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *((_QWORD *)Pool2 + 1) = *(_QWORD *)(a1 + 160);
  *((_DWORD *)Pool2 + 4) = *(_DWORD *)(a1 + 16);
  *((_DWORD *)Pool2 + 5) = *(_DWORD *)(a1 + 136);
  *((_DWORD *)Pool2 + 6) = *(_DWORD *)(a1 + 20);
  *(_OWORD *)(Pool2 + 28) = *(_OWORD *)(a1 + 120);
  if ( v3 )
  {
    *(_OWORD *)(Pool2 + 44) = *v3;
  }
  if ( v4
    && (*((_WORD *)Pool2 + 33) = v10,
        *((_QWORD *)Pool2 + 9) = Pool2 + 80,
        v13 = 0LL,
        RtlUnicodeStringCopyString((PUNICODE_STRING)Pool2 + 4, v4) < 0)
    || ((v15 = *(_QWORD *)(a1 + 160)) == 0 ? (v16 = 0LL) : (v16 = *(_QWORD *)(*(_QWORD *)(v15 + 312) + 40LL)),
        v17 = PnpEnableWatchdog(1, (__int64)v12, (const UNICODE_STRING *)((v16 + 56) & -(__int64)(v16 != 0))),
        (v13 = v17) == 0LL) )
  {
    ExFreePoolWithTag(v12, 0);
  }
  else
  {
    *v12 = v17;
  }
  return v13;
}
