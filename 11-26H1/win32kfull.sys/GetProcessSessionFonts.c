/*
 * XREFs of ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 * Callers:
 *     NtGdiGetProcessSessionFonts
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall GetProcessSessionFonts(
        PRKPROCESS PROCESS,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        void **a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // r13d
  void **v9; // rsi
  unsigned int v10; // r14d
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r10d
  struct PFF *v17; // rdi
  char *v18; // r13
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  __int64 v22; // rdx
  unsigned int i; // edi
  unsigned int v25; // [rsp+20h] [rbp-71h]
  unsigned int v26; // [rsp+24h] [rbp-6Dh]
  struct PFF *v27; // [rsp+28h] [rbp-69h] BYREF
  void *v28; // [rsp+30h] [rbp-61h]
  __int64 v29; // [rsp+38h] [rbp-59h] BYREF
  struct _EPROCESS *v30; // [rsp+40h] [rbp-51h]
  struct _EPROCESS *CurrentProcess; // [rsp+48h] [rbp-49h]
  __int64 v32; // [rsp+50h] [rbp-41h]
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-39h] BYREF
  char v34; // [rsp+88h] [rbp-9h]

  v7 = 0;
  v9 = a6;
  v10 = a2;
  *a4 = 0;
  v26 = a3;
  v12 = 0;
  *a5 = 0;
  v30 = PROCESS;
  v28 = a7;
  v34 = 0;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(PROCESS, a2, a3, a4);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PROCESS, &ApcState);
  v34 = 1;
  v32 = *(_QWORD *)(W32GetSessionState(v13) + 96);
  v29 = *(_QWORD *)(v32 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v29);
  v15 = *(_QWORD *)(v32 + 20392);
  v25 = 0;
  if ( !*(_DWORD *)(v15 + 24) )
  {
    goto LABEL_26;
  }
  v16 = 0x80000000;
  do
  {
    if ( ((v12 + v16) & v16) == 0 && v12 != -1073741789 )
    {
      break;
    }
    PFT::PffBucket(v15, (PffIterator *)&v27, v7);
    v17 = v27;
    if ( !v27 )
    {
      goto LABEL_25;
    }
    v18 = (char *)v28;
    while ( ((v12 + v16) & v16) != 0 || v12 == -1073741789 )
    {
      if ( *((_QWORD *)v17 + 11) )
      {
        v19 = *((_DWORD *)v17 + 13);
        if ( (v19 & 8) == 0 && (v19 & 0x200) == 0 )
        {
          if ( ++*a4 != -1 )
          {
            v20 = *((_DWORD *)v17 + 8);
            v21 = v20 + *a5;
            if ( v21 >= v20 )
            {
              *a5 = v21;
LABEL_17:
              if ( v10 && v12 >= 0 )
              {
                if ( *a4 > v10 || *a5 > v26 )
                {
                  v12 = -1073741789;
                }
                else
                {
                  v12 = PffDuplicateFileHandle(v17, CurrentProcess, v30, &a6[*a4 - 1]);
                  if ( v12 >= 0 )
                  {
                    memmove(v18, *(const void **)(**((_QWORD **)v17 + 26) + 80LL), 2LL * *((unsigned int *)v17 + 8));
                    v18 += 2 * *((unsigned int *)v17 + 8);
                  }
                }
              }
              goto LABEL_23;
            }
            *a5 = -1;
          }
          v12 = -1073741675;
          goto LABEL_17;
        }
      }
LABEL_23:
      PffIterator::operator++((__int64 *)&v27);
      v17 = v27;
      if ( !v27 )
      {
        break;
      }
    }
    v28 = v18;
    v7 = v25;
LABEL_25:
    v25 = ++v7;
    v15 = *(_QWORD *)(v32 + 20392);
  }
  while ( v7 < *(_DWORD *)(v15 + 24) );
LABEL_26:
  SEMOBJ<17>::vUnlock(&v29, v14);
  if ( v34 )
  {
    KeUnstackDetachProcess(&ApcState);
    v34 = 0;
  }
  if ( v12 < 0 )
  {
    for ( i = 0; i < v10; ++v9 )
    {
      if ( !*v9 )
      {
        break;
      }
      NtClose(*v9);
      ++i;
    }
  }
  SEMOBJ<17>::vUnlock(&v29, v22);
  if ( v34 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return (unsigned int)v12;
}
