/*
 * XREFs of NtGdiGetFontFileInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0CFixPred@Prediction@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IAEAI@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall NtGdiGetFontFileInfo(unsigned int a1, unsigned int a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct PFT *v14; // rcx
  struct PFF *PFFFromId; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r15
  const wchar_t *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  unsigned int v24[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v25; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  void *v27[2]; // [rsp+48h] [rbp-30h] BYREF
  int v28; // [rsp+58h] [rbp-20h]

  v7 = a2;
  Prediction::CFixPred::CFixPred((Prediction::CFixPred *)v27);
  v11 = *(_QWORD *)(W32GetSessionState(v10, v9) + 96);
  v25 = *(_QWORD *)(v11 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v25);
  v12 = 0;
  v24[0] = 0;
  PFFFromId = GetPFFFromId(*(struct PFT **)(v11 + 20392), a1, v24);
  if ( !PFFFromId )
  {
    v14 = *(struct PFT **)(v11 + 20384);
    if ( v14 )
    {
      v24[0] = 0;
      PFFFromId = GetPFFFromId(v14, a1, v24);
    }
  }
  if ( !PFFFromId )
  {
    SEMOBJ<17>::vUnlock(&v25, v13);
    goto LABEL_18;
  }
  v27[0] = PFFFromId;
  W32GetSessionState(v14, v13);
  ++*((_DWORD *)PFFFromId + 17);
  v28 = 0;
  SEMOBJ<17>::vUnlock(&v25, v16);
  if ( (unsigned int)v7 >= *((_DWORD *)PFFFromId + 9) )
  {
LABEL_18:
    PFFREFOBJ::~PFFREFOBJ(v27, v17);
    return 87LL;
  }
  _mm_lfence();
  v18 = *(_QWORD *)(*((_QWORD *)PFFFromId + 26) + 8 * v7);
  v19 = &pszFormat;
  if ( *(_QWORD *)(v18 + 80) )
  {
    v19 = *(const wchar_t **)(v18 + 80);
  }
  v20 = -1LL;
  do
  {
    ++v20;
  }
  while ( v19[v20] );
  v21 = 2 * v20 + 2;
  v22 = 2 * v20 + 18;
  v26 = v22;
  if ( a5 )
  {
    GreProbeAndWriteToUntrustedVa(a5, 8LL, (__int64)&v26, 8LL, 8LL);
    v22 = v26;
  }
  if ( a3 && a4 >= v22 )
  {
    v25 = *(unsigned int *)(v18 + 24);
    GreProbeAndWriteToUntrustedVa(a3, 4LL, v18, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(a3 + 4, 4LL, v18 + 4, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(a3 + 8, 8LL, (__int64)&v25, 8LL, 1LL);
    GreProbeAndWriteToUntrustedVa(a3 + 16, a4 - 16, (__int64)v19, v21, 1LL);
  }
  else
  {
    v12 = 122;
    v24[1] = 122;
  }
  PFFREFOBJ::~PFFREFOBJ(v27, v17);
  return v12;
}
