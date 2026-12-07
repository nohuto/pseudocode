/*
 * XREFs of ?GrepRemoveFontMemResource@@YAHPEAX@Z
 * Callers:
 *     NtGdiAddFontMemResourceEx
 *     NtGdiRemoveFontMemResourceEx
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IAEAI@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

_BOOL8 __fastcall GrepRemoveFontMemResource(void *a1)
{
  unsigned int v1; // ebp
  BOOL v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  struct PFT *v6; // rcx
  struct PFF *PFFFromId; // rax
  struct PFT *v9; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v1 = (unsigned int)a1;
  v2 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  v4 = *(_QWORD *)(v3 + 20320);
  v11 = v4;
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  v6 = *(struct PFT **)(v3 + 20384);
  v9 = v6;
  if ( v6 )
  {
    v10 = 0;
    PFFFromId = GetPFFFromId(v6, v1, &v10);
    if ( PFFFromId )
    {
      if ( (*((_DWORD *)PFFFromId + 13) & 0x10) != 0 )
      {
        v2 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)&v9, PFFFromId, v10, 0x30u);
        if ( v2 )
        {
          v4 = 0LL;
        }
        v11 = v4;
      }
    }
  }
  SEMOBJ<17>::vUnlock(&v11, v5);
  return v2;
}
