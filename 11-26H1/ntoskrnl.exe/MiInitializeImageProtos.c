/*
 * XREFs of MiInitializeImageProtos
 * Callers:
 *     MiCreateImageMapFinish
 * Callees:
 *     KeCopyPageNoOverride
 *     KeYieldProcessorEx
 *     memset_0
 *     MiEndingOffset
 *     MiGetEffectivePagePriorityThread
 *     MiGetPageForHeader
 *     MiInitializeTransitionPfn
 *     MiLockProtoPoolPageForce
 *     MiMapPageInHyperSpaceWorker
 *     MiReferenceControlAreaPfn
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStartingOffset
 *     MiUnlockProtoPoolPage
 *     MmMapLockedPagesSpecifyCache
 */

unsigned __int64 __fastcall MiInitializeImageProtos(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned __int64 result; // rax
  char v4; // bp
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int8 v7; // r13
  __int64 v8; // r15
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r14
  __int64 v11; // r9
  _KSCHEDULING_GROUP_POLICY v12; // r15
  __int64 PageForHeader; // r12
  PVOID v14; // r15
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  unsigned __int64 v20; // [rsp+30h] [rbp-78h]
  ULONG_PTR *v21; // [rsp+38h] [rbp-70h]
  unsigned __int64 v22; // [rsp+40h] [rbp-68h]
  unsigned __int64 v23; // [rsp+48h] [rbp-60h]
  __int64 v24; // [rsp+50h] [rbp-58h]
  unsigned __int8 v27; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 v28; // [rsp+C8h] [rbp+20h] BYREF

  v2 = a1;
  v21 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  v20 = *(unsigned int *)(a2 + 40);
  result = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  v4 = result;
  if ( (unsigned int)result > 5 )
  {
    v4 = 5;
  }
  else if ( (_DWORD)result )
  {
    v4 = result - 1;
  }
  v5 = v2 + 128;
  v6 = 0LL;
  v7 = 17;
  v27 = 17;
  if ( v2 != -128 )
  {
    do
    {
      v8 = *(_QWORD *)(v5 + 16);
      result = *(unsigned int *)(v5 + 32);
      v9 = *(_QWORD *)(v5 + 8);
      v24 = v8;
      if ( (result & 0x20000) == 0 )
      {
        v10 = MiStartingOffset(v5, v9, 0xFFFFFFFF);
        v22 = MiEndingOffset((_DWORD *)v5);
        result = v9 + 8LL * *(unsigned int *)(v5 + 44);
        v23 = result;
        while ( 1 )
        {
          if ( v9 >= result )
          {
            v8 = v24;
            goto LABEL_36;
          }
          if ( (v9 & 0xFFF) == 0 || !v6 )
          {
            if ( v6 )
            {
              MiUnlockProtoPoolPage(v6, v7);
            }
            result = MiLockProtoPoolPageForce(v9, &v27);
            v7 = v27;
            v6 = result;
          }
          v28 = v10 + 4096;
          if ( v10 + 4096 > v20 )
          {
            break;
          }
          if ( (*(_QWORD *)v9 & 1) != 0 || (*(_QWORD *)v9 & 0xC00LL) == 0x800 || (*(_QWORD *)v9 & 0x400LL) == 0 )
          {
            v12 = (_KSCHEDULING_GROUP_POLICY)v28;
          }
          else
          {
            PageForHeader = MiGetPageForHeader(v21, (*(_DWORD *)(v2 + 56) >> 20) & 0x7F, 1, v11);
            if ( PageForHeader == -1 )
            {
              v12 = (_KSCHEDULING_GROUP_POLICY)v28;
            }
            else
            {
              if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
              {
                v14 = *(PVOID *)(a2 + 24);
              }
              else
              {
                v14 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0xC0000020);
              }
              v15 = MiMapPageInHyperSpaceWorker(PageForHeader, 0LL, 0x80000000);
              KeCopyPageNoOverride(v15, (__int64)v14 + v10);
              v12 = (_KSCHEDULING_GROUP_POLICY)v28;
              if ( v28 > v22 )
              {
                memset_0((void *)(v15 - (unsigned int)(v10 - v22 + 4096) + 4096), 0, (unsigned int)(v10 - v22 + 4096));
              }
              v16 = (_QWORD *)((((v15 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
              v17 = 1LL;
              *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
              do
              {
                *v16++ = 0LL;
                --v17;
              }
              while ( v17 );
              v18 = 48 * PageForHeader - 0x220000000000LL;
              MiReferenceControlAreaPfn(a1, 0LL, 1u);
              LODWORD(v28) = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v28);
                }
                while ( *(__int64 *)(v18 + 24) < 0 );
              }
              MiInitializeTransitionPfn(PageForHeader, (__int64 *)v9, v19);
              if ( (*(_QWORD *)(v18 + 40) & 0x20000000000000LL) == 0 )
              {
                *(_DWORD *)(v18 + 32) = (v4 << 24) ^ (*(_DWORD *)(v18 + 32) ^ (v4 << 24)) & 0xF8FFFFFF;
              }
              MiRemoveLockedPageChargeAndDecRef(48 * PageForHeader - 0x220000000000LL);
              _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v2 = a1;
          }
          result = v23;
          v9 += 8LL;
          v10 = (unsigned __int64)v12;
        }
        v8 = 0LL;
LABEL_36:
        if ( v6 )
        {
          result = MiUnlockProtoPoolPage(v6, v7);
          v6 = 0LL;
        }
      }
      v5 = v8;
    }
    while ( v8 );
  }
  return result;
}
