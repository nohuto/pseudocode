/*
 * XREFs of ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 * Callers:
 *     ?SmStLockVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KPEAT_SM_VIRTUAL_REGION@@PEAXK@Z
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v10; // r13
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // xmm1_8
  __int64 v18; // rcx
  unsigned __int8 v19; // cl
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER *Timeout; // rdi
  int v23; // r12d
  _KEVENT *v24; // r13
  __int64 v25; // rdx
  unsigned int v26; // edi
  __int64 v27; // r8
  struct _KLOCK_ENTRIES *v28; // r9
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  int v31; // eax
  signed __int32 v33; // eax
  bool v34; // zf
  __int64 v35; // r14
  _KEVENT *v36; // r14
  NTSTATUS v37; // eax
  char v38; // al
  LARGE_INTEGER v39; // [rsp+30h] [rbp-68h] BYREF
  LARGE_INTEGER *v40; // [rsp+38h] [rbp-60h]
  __int64 v41; // [rsp+40h] [rbp-58h]

  v39.QuadPart = 0LL;
  v5 = 2808LL;
  v6 = 2864LL;
  if ( a2 != 4 )
  {
    v5 = 2664LL;
  }
  v41 = v5;
  if ( a2 != 4 )
  {
    v6 = 2720LL;
  }
  v10 = 2840LL;
  v11 = *(_DWORD *)(v6 + a1);
  if ( !v11 )
  {
    goto LABEL_6;
  }
  v26 = -1073741650;
  if ( (a4 & 1) != 0 || (v11 & 1) != 0 )
  {
    v35 = 2840LL;
    if ( a2 != 4 )
    {
      v35 = 2696LL;
    }
    v36 = (_KEVENT *)(a1 + v35);
    v37 = KeWaitForSingleObject(v36, Executive, 0, 0, 0LL);
    if ( !v37 )
    {
      KeResetEvent(v36);
      v38 = *(_DWORD *)(v6 + a1) & 2;
      *(_DWORD *)(v6 + a1) = 0;
      v37 = v38 != 0 ? 0xC0000120 : 0;
    }
    if ( v37 != STATUS_PIPE_BUSY )
    {
LABEL_6:
      v12 = 2866LL;
      v13 = 2872LL;
      if ( a2 != 4 )
      {
        v12 = 2722LL;
      }
      *(_WORD *)(v12 + a1) = a2;
      if ( a3 )
      {
        v14 = 2872LL;
        v15 = *(_OWORD *)(a3 + 16);
        if ( a2 != 4 )
        {
          v14 = 2728LL;
        }
        *(_OWORD *)(v14 + a1) = *(_OWORD *)a3;
        v16 = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(v14 + a1 + 16) = v15;
        v17 = *(_QWORD *)(a3 + 48);
        *(_OWORD *)(v14 + a1 + 32) = v16;
        *(_QWORD *)(v14 + a1 + 48) = v17;
      }
      v18 = 2816LL;
      if ( a2 != 4 )
      {
        v18 = 2672LL;
      }
      KeSetEvent((PRKEVENT)(a1 + v18), 0, 0);
      if ( (a4 & 2) != 0 )
      {
        Timeout = 0LL;
      }
      else
      {
        v19 = *(_BYTE *)(a1 + 2470);
        v20.QuadPart = -1000000LL;
        if ( v19 > 1u )
        {
          v20.QuadPart = -5000000LL;
        }
        v39 = v20;
        if ( (a4 & 8) != 0 )
        {
          v21.QuadPart = -250000LL;
          if ( v19 > 1u )
          {
            v21.QuadPart = -1250000LL;
          }
          v39 = v21;
        }
        Timeout = &v39;
      }
      v40 = Timeout;
      SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(a1);
      v23 = a4 & 4;
      if ( a2 != 4 )
      {
        v10 = 2696LL;
      }
      v24 = (_KEVENT *)(a1 + v10);
      while ( 1 )
      {
        v26 = KeWaitForSingleObject(v24, Executive, 0, 0, Timeout);
        if ( !v26 )
        {
          break;
        }
        if ( !v23 )
        {
          goto LABEL_31;
        }
        v33 = *(_DWORD *)(v41 + a1 + 56);
        v34 = (v33 & 1) == 0;
        if ( (v33 & 1) == 0 )
        {
          v34 = (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + a1), v33 | 2, v33) & 1) == 0;
        }
        Timeout = v40;
        if ( v34 )
        {
          v26 = -1073741536;
          goto LABEL_31;
        }
      }
      KeResetEvent(v24);
      if ( a3 )
      {
        if ( a2 != 4 )
        {
          v13 = 2728LL;
        }
        v29 = *(_OWORD *)(v13 + a1 + 16);
        *(_OWORD *)a3 = *(_OWORD *)(v13 + a1);
        v30 = *(_OWORD *)(v13 + a1 + 32);
        *(_OWORD *)(a3 + 16) = v29;
        *(_QWORD *)&v29 = *(_QWORD *)(v13 + a1 + 48);
        *(_OWORD *)(a3 + 32) = v30;
        *(_QWORD *)(a3 + 48) = v29;
      }
      v31 = *(_DWORD *)(v6 + a1);
      *(_DWORD *)(v6 + a1) = 0;
      v26 = (v31 & 2) != 0 ? 0xC0000120 : 0;
LABEL_31:
      SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(a1, v25, v27, v28);
    }
  }
  return v26;
}
