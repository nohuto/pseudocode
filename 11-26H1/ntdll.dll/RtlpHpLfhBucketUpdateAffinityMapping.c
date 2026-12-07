/*
 * XREFs of RtlpHpLfhBucketUpdateAffinityMapping
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReallocMove
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpGetCurrentProcessorNumber
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhThreadDataInitializeSet
 */

__int64 __fastcall RtlpHpLfhBucketUpdateAffinityMapping(__int64 a1, unsigned __int8 *a2)
{
  volatile signed __int8 *v2; // rbp
  unsigned int v3; // r12d
  char CurrentProcessorNumber; // bl
  int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // r13
  __int64 result; // rax
  unsigned int SlotInfo; // eax
  char v18; // r8
  __int64 v19; // rcx
  __int16 *v20; // r12
  __int16 v21; // r13
  __int16 v22; // bp
  void **TlsExpansionSlots; // rcx
  _BYTE *v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // [rsp+30h] [rbp-168h]
  unsigned __int64 v27; // [rsp+30h] [rbp-168h]
  unsigned int v28; // [rsp+38h] [rbp-160h]
  __int64 updated; // [rsp+38h] [rbp-160h]
  _BYTE v31[256]; // [rsp+50h] [rbp-148h] BYREF

  v2 = (volatile signed __int8 *)a2;
  v3 = *a2 >> 1;
  v28 = v3;
  CurrentProcessorNumber = RtlpHpGetCurrentProcessorNumber();
  v6 = 1;
  v7 = *(unsigned __int8 *)(a1 + 64);
  v8 = CurrentProcessorNumber & 0x3F;
  if ( v8 >= v7 )
  {
    if ( v8 == v7 || (_BYTE)v7 == 1 )
    {
      v8 = 0;
    }
    else
    {
      v8 = *(unsigned __int8 *)(v8 - v7 - 1 + *(_QWORD *)(a1 + 56));
    }
  }
  v9 = *(unsigned __int16 *)(a1 + 76);
  if ( (*(_DWORD *)(a1 + 76) & 0xFFC0) == 0 )
  {
    v10 = __readgsqword(8 * v9 + 5248);
    goto LABEL_4;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v10 = (unsigned __int64)TlsExpansionSlots[v9 - 64];
LABEL_4:
    if ( v10 )
    {
      goto LABEL_5;
    }
  }
  v10 = RtlpHpLfhThreadDataInitializeSet(a1);
LABEL_5:
  v11 = a1 + ((unsigned __int16)v10 << 6);
  v12 = (unsigned __int64)v8 << 8;
  v13 = v12 + a1 + 1472;
  v26 = v10;
  if ( v11 >= a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    v19 = v3;
    v14 = a1 + ((unsigned __int16)v10 << 6);
    v20 = (__int16 *)(v11 + 2LL * v3);
    result = HIDWORD(v10);
    v21 = *v20;
    v11 = v12 + a1 + 1472;
    v22 = *(_WORD *)(v13 + 2 * v19);
    if ( (_BYTE)result != (_BYTE)v8 )
    {
      BYTE4(v26) = v8;
      result = RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v26);
    }
    if ( v21 == v22 )
    {
      v2 = (volatile signed __int8 *)a2;
      v3 = v28;
LABEL_7:
      v15 = (__int64)(v2 + 104);
      result = (unsigned __int8)_InterlockedCompareExchange8(v2 + 104, 1, 0);
      if ( (_BYTE)result )
      {
        return result;
      }
      SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, (unsigned __int8 *)v2, (__int64)v31);
      v18 = 0;
      if ( BYTE5(v26) >= SlotInfo - 1 )
      {
        v18 = SlotInfo < *(unsigned __int8 *)(a1 + 64);
      }
      updated = RtlpHpAffinityMgrUpdateProcess(v15, *(unsigned __int16 *)(v11 + 2LL * v3), (__int64)v31, SlotInfo, v18);
      if ( !(_DWORD)updated )
      {
        return RtlpHpAffinityMgrUpdateComplete(v15, updated, v6);
      }
      if ( (_DWORD)updated != 1 )
      {
        if ( (_DWORD)updated != 2 )
        {
          if ( (_DWORD)updated == 3 )
          {
            v24 = RtlpHpLfhContextSlotAllocate((_RTL_SRWLOCK *)a1, a2);
            if ( v24 )
            {
              ++a2[1];
              v25 = (unsigned __int64)&v24[-a1] >> 6;
              *(_WORD *)(v11 + 2LL * v3) = v25;
              if ( v14 )
              {
                *(_WORD *)(v14 + 2LL * v3) = v25;
              }
              if ( (RtlpHpLfhPerfFlags & 0x40) == 0 )
              {
                return RtlpHpAffinityMgrUpdateComplete(v15, updated, v6);
              }
              BYTE5(v26) = 0;
              goto LABEL_37;
            }
          }
          v6 = 0;
        }
        return RtlpHpAffinityMgrUpdateComplete(v15, updated, v6);
      }
      *(_WORD *)(v11 + 2LL * v3) = WORD2(updated);
      if ( v14 )
      {
        *(_WORD *)(v14 + 2LL * v3) = WORD2(updated);
      }
      ++BYTE5(v26);
LABEL_37:
      RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v26);
      return RtlpHpAffinityMgrUpdateComplete(v15, updated, v6);
    }
    *v20 = v22;
  }
  else
  {
    v14 = 0LL;
    if ( v11 == v13 )
    {
      goto LABEL_7;
    }
    v27 = v10;
    LOWORD(v27) = (v12 + 1472) >> 6;
    BYTE4(v27) = v8;
    return RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v27);
  }
  return result;
}
