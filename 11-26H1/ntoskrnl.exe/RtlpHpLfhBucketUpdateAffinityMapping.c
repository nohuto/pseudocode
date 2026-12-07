/*
 * XREFs of RtlpHpLfhBucketUpdateAffinityMapping
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhThreadDataInitializeSet
 */

__int64 __fastcall RtlpHpLfhBucketUpdateAffinityMapping(__int64 a1, volatile signed __int8 *a2)
{
  __int64 v4; // rbp
  int v5; // edi
  unsigned __int64 Value; // rax
  unsigned int v7; // r11d
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r14
  __int16 *v13; // rbp
  __int64 result; // rax
  __int16 v15; // r12
  __int16 v16; // bx
  unsigned int SlotInfo; // eax
  char v18; // r8
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // [rsp+30h] [rbp-168h]
  __int64 v22; // [rsp+30h] [rbp-168h]
  unsigned int v23; // [rsp+38h] [rbp-160h]
  __int64 updated; // [rsp+38h] [rbp-160h]
  _BYTE v25[256]; // [rsp+50h] [rbp-148h] BYREF

  v4 = *(unsigned __int8 *)a2 >> 1;
  v5 = 1;
  v23 = *(unsigned __int8 *)a2 >> 1;
  Value = RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 76));
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1);
  }
  v8 = a1 + ((unsigned __int16)Value << 6);
  v9 = (unsigned __int64)v7 << 8;
  v10 = v9 + a1 + 1472;
  v21 = Value;
  if ( v8 < a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    v12 = 0LL;
    if ( v8 != v10 )
    {
      v22 = Value;
      LOWORD(v22) = (v9 + 1472) >> 6;
      BYTE4(v22) = v7;
      return RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v22);
    }
  }
  else
  {
    v11 = (unsigned int)v4;
    v12 = a1 + ((unsigned __int16)Value << 6);
    v13 = (__int16 *)(v8 + 2 * v4);
    result = HIDWORD(Value);
    v15 = *v13;
    v8 = v9 + a1 + 1472;
    v16 = *(_WORD *)(v10 + 2 * v11);
    if ( (_BYTE)result != (_BYTE)v7 )
    {
      BYTE4(v21) = v7;
      result = RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v21);
    }
    if ( v15 != v16 )
    {
      *v13 = v16;
      return result;
    }
    v4 = v23;
  }
  result = (unsigned __int8)_InterlockedCompareExchange8(a2 + 104, 1, 0);
  if ( !(_BYTE)result )
  {
    SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, (unsigned __int8 *)a2, (__int64)v25);
    v18 = 0;
    if ( BYTE5(v21) >= SlotInfo - 1 )
    {
      v18 = SlotInfo < *(unsigned __int8 *)(a1 + 64);
    }
    updated = RtlpHpAffinityMgrUpdateProcess(
                (__int64)(a2 + 104),
                *(unsigned __int16 *)(v8 + 2 * v4),
                (__int64)v25,
                SlotInfo,
                v18);
    switch ( (_DWORD)updated )
    {
      case 0:
        return RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v5);
      case 1:
        *(_WORD *)(v8 + 2 * v4) = WORD2(updated);
        if ( v12 )
        {
          *(_WORD *)(v12 + 2 * v4) = WORD2(updated);
        }
        ++BYTE5(v21);
        break;
      case 2:
        return RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v5);
      default:
        if ( (_DWORD)updated != 3 || (v19 = RtlpHpLfhContextSlotAllocate((__int64 *)a1, a2)) == 0 )
        {
          v5 = 0;
          return RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v5);
        }
        ++*((_BYTE *)a2 + 1);
        v20 = (unsigned __int64)(v19 - a1) >> 6;
        *(_WORD *)(v8 + 2 * v4) = v20;
        if ( v12 )
        {
          *(_WORD *)(v12 + 2 * v4) = v20;
        }
        if ( (RtlpHpLfhPerfFlags & 0x40) == 0 )
        {
          return RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v5);
        }
        BYTE5(v21) = 0;
        break;
    }
    RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v21);
    return RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v5);
  }
  return result;
}
