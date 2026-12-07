/*
 * XREFs of ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDmCompletePendingReads@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@KPEAK@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MmAreMdlPagesCached
 *     PsRevertToUserPagePriorityThread
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRetrieve(__int64 a1, _QWORD *a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // xmm1_8
  struct _KTHREAD *CurrentThread; // rdi
  int v9; // r15d
  int v10; // ebx
  __int128 v11; // xmm0
  unsigned int v12; // ecx
  int Queue; // eax
  unsigned int v14; // eax
  int v16; // r12d
  int v17; // eax
  unsigned __int8 v18; // dl
  int v19; // ecx
  __int64 v20; // r10
  _QWORD *v22; // rax
  int v23; // eax
  _QWORD *v24; // r9
  int v25; // edx
  __int64 v26; // rcx
  unsigned int v27; // edx
  __int128 v28; // [rsp+30h] [rbp-28h] BYREF
  __int64 v29; // [rsp+40h] [rbp-18h]
  int v31; // [rsp+B0h] [rbp+58h]
  unsigned int v32; // [rsp+B8h] [rbp+60h] BYREF

  v3 = (ULONG_PTR)(a2 + 3);
  v31 = (unsigned __int8)*(_DWORD *)(a3 + 8);
  *(_BYTE *)(a3 + 8) = 0;
  v7 = *(_QWORD *)(a3 + 24);
  CurrentThread = 0LL;
  v32 = 0;
  v9 = 8;
  v10 = 0;
  v11 = *(_OWORD *)(a3 + 8);
  v29 = v7;
  v28 = v11;
  if ( a2[51] && !MmAreMdlPagesCached(*(PMDL *)(a3 + 16)) )
  {
    *(_DWORD *)(a3 + 8) |= 0x400u;
  }
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v12 = BYTE1(CurrentThread[1].Queue);
    Queue = (int)CurrentThread[1].Queue;
    if ( (v12 & 1) != 0 )
    {
      v9 = (v12 >> 1) & 7;
      v14 = Queue & 0xFFFFF1FF;
    }
    else
    {
      v9 = -1;
      v14 = Queue | 0x100;
    }
    LODWORD(CurrentThread[1].Queue) = v14;
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  v16 = 0;
  a2[52] = &v28;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v3 = 0LL;
      *(_QWORD *)(v3 + 16) = 0LL;
      if ( (v10 & 2) != 0 )
      {
        *(_QWORD *)(v3 + 8) = 1LL;
      }
      v17 = ST_STORE<SM_TRAITS>::StDmpSinglePageRetrieve(a1, a2, a3, v3);
      if ( v17 == -1073741552 || v17 == -2147483634 && (v10 & 2) != 0 )
      {
        v20 = a1;
        v18 = v28;
        a2[55] = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 2488LL) - 1LL;
        goto LABEL_31;
      }
      if ( v17 < 0 )
      {
        v18 = v28;
        v16 = v17;
LABEL_33:
        v20 = a1;
LABEL_31:
        v19 = v31;
        goto LABEL_19;
      }
      v18 = v28 + 1;
      LODWORD(v28) = v28 & 0xFFFFFF00 | (unsigned __int8)(v28 + 1);
      if ( v17 == 259 )
      {
        v22 = (_QWORD *)v3;
        v3 += 24LL;
        v10 |= 2u;
        if ( v22 == a2 + 48 )
        {
          goto LABEL_33;
        }
      }
      v19 = v31;
      if ( v18 == v31 )
      {
        break;
      }
      LODWORD(v29) = v29 + 1;
    }
    v20 = a1;
LABEL_19:
    if ( (_QWORD *)v3 != a2 + 3 && a2 != (_QWORD *)-408LL )
    {
      if ( v18 == v19 || v16 < 0 )
      {
        v10 |= 1u;
      }
      v23 = ST_STORE<SM_TRAITS>::StDmCompletePendingReads(v20, v3 - 24, (__int64)a2, a3, v10 & 1, &v32);
      v24 = a2 + 3;
      if ( v23 < 0 )
      {
        v16 = v23;
      }
      v25 = ((int)v3 - (int)v24) / 24;
      v26 = 3LL * v32;
      v3 -= v26 * 8;
      v27 = v25 - v32;
      if ( v27 )
      {
        memmove(a2 + 3, &v24[v26], 24LL * v27);
      }
      else
      {
        v10 &= ~2u;
      }
    }
    if ( (unsigned __int8)v28 == v31 )
    {
      break;
    }
    if ( v16 < 0 )
    {
      goto LABEL_22;
    }
    LODWORD(v29) = (unsigned __int8)v28 + *(_DWORD *)(a3 + 24);
  }
  v16 = 0;
LABEL_22:
  if ( (unsigned __int8)*(_DWORD *)(a3 + 8) != (unsigned __int8)v28 )
  {
    *(_BYTE *)(a3 + 8) = v28;
  }
  if ( v9 != 8 )
  {
    if ( !CurrentThread )
    {
      CurrentThread = KeGetCurrentThread();
    }
    PsRevertToUserPagePriorityThread((__int64)CurrentThread, v9);
  }
  return (unsigned int)v16;
}
