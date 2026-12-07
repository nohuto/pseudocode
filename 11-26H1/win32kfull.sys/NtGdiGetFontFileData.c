/*
 * XREFs of NtGdiGetFontFileData
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0CFixPred@Prediction@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IAEAI@Z
 *     ?MapFontFileInKernel@@YA_NPEAXPEAPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnmapFontFileInKernel@@YAXPEAX@Z
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 */

__int64 __fastcall NtGdiGetFontFileData(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  ULONG v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdx
  struct PFT *v13; // rcx
  struct PFF *PFFFromId; // rdi
  __int64 v15; // rdx
  __int64 v16; // rdx
  ULONG_PTR v17; // rsi
  void *v19; // r14
  char *v20; // r8
  __int64 v21; // rdx
  void *v22; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-40h] BYREF
  ULONG_PTR v24; // [rsp+40h] [rbp-38h] BYREF
  void *v25[2]; // [rsp+48h] [rbp-30h] BYREF
  int v26; // [rsp+58h] [rbp-20h]

  v6 = a2;
  v8 = 0;
  v23 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v23, 8LL, a3, 8LL, 8LL);
  Prediction::CFixPred::CFixPred((Prediction::CFixPred *)v25);
  v11 = *(_QWORD *)(W32GetSessionState(v10, v9) + 96);
  v24 = *(_QWORD *)(v11 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v24);
  LODWORD(v22) = 0;
  PFFFromId = GetPFFFromId(*(struct PFT **)(v11 + 20392), a1, (unsigned int *)&v22);
  if ( !PFFFromId )
  {
    v13 = *(struct PFT **)(v11 + 20384);
    if ( v13 )
    {
      LODWORD(v22) = 0;
      PFFFromId = GetPFFFromId(v13, a1, (unsigned int *)&v22);
    }
  }
  if ( PFFFromId )
  {
    v25[0] = PFFFromId;
    W32GetSessionState(v13, v12);
    ++*((_DWORD *)PFFFromId + 17);
    v26 = 0;
    SEMOBJ<17>::vUnlock((__int64 *)&v24, v15);
    if ( (unsigned int)v6 < *((_DWORD *)PFFFromId + 9)
      && (_mm_lfence(), v17 = *(_QWORD *)(*((_QWORD *)PFFFromId + 26) + 8 * v6), v24 = v17, v23 + a5 >= v23)
      && v23 + a5 <= *(unsigned int *)(v17 + 24)
      && (unsigned int)EngMapFontFileFDInternal((struct FILEVIEW *)v17, 0LL, 0LL, 0) )
    {
      v22 = 0LL;
      if ( MapFontFileInKernel(*(_QWORD *)(v17 + 32), &v22) )
      {
        v19 = v22;
        v20 = (char *)v22 + v23 + 16;
        if ( (*((_DWORD *)PFFFromId + 13) & 0x10) == 0 )
        {
          v20 = (char *)v22 + v23;
        }
        GreProbeAndWriteToUntrustedVa(a4, a5, (__int64)v20, (unsigned int)(*(_DWORD *)(v17 + 24) - v23), 1LL);
        vUnmapFontFileInKernel(v19);
        EngUnmapFontFileFD(v17);
      }
      else
      {
        EngUnmapFontFileFD(v17);
        v8 = RtlNtStatusToDosError(STATUS_NO_MEMORY);
      }
    }
    else
    {
      v8 = 87;
    }
    PFFREFOBJ::~PFFREFOBJ(v25, v16);
    return v8;
  }
  else
  {
    SEMOBJ<17>::vUnlock((__int64 *)&v24, v12);
    PFFREFOBJ::~PFFREFOBJ(v25, v21);
    return 87LL;
  }
}
