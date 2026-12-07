/*
 * XREFs of StorAllocateContiguousIoResourcesWithPreferredNode
 * Callers:
 *     RaAttemptHighWaterMarkIncrease
 *     RaInitializeRaidResources
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     IsDmarEnabled
 */

_QWORD *__fastcall StorAllocateContiguousIoResourcesWithPreferredNode(
        SIZE_T NumberOfBytes,
        __int64 a2,
        PHYSICAL_ADDRESS *a3,
        NODE_REQUIREMENT a4)
{
  PHYSICAL_ADDRESS v4; // r13
  PHYSICAL_ADDRESS v6; // rbx
  unsigned int v8; // r14d
  _QWORD *ContiguousNodeMemory; // rax
  _QWORD *v10; // rdi
  NODE_REQUIREMENT v11; // edx
  _QWORD *v12; // rax
  __int64 v13; // rax
  PHYSICAL_ADDRESS LowestAcceptableAddress; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h] BYREF
  PHYSICAL_ADDRESS HighestAcceptableAddress; // [rsp+A0h] [rbp+40h] BYREF

  v4 = a3[112];
  v6 = a3[546];
  LowestAcceptableAddress = a3[547];
  v8 = NumberOfBytes;
  HighestAcceptableAddress = a3[548];
  v16 = 0LL;
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() && a3[711].QuadPart )
  {
    v8 += 24;
  }
  if ( IsDmarEnabled((__int64)a3) )
  {
    ContiguousNodeMemory = (_QWORD *)(*(__int64 (__fastcall **)(PHYSICAL_ADDRESS, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, __int64 *))(*(_QWORD *)(v4.QuadPart + 8) + 272LL))(
                                       v4,
                                       &LowestAcceptableAddress,
                                       &HighestAcceptableAddress,
                                       v8,
                                       0,
                                       0LL,
                                       a4,
                                       &v16);
  }
  else
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                             v8,
                             LowestAcceptableAddress,
                             HighestAcceptableAddress,
                             v6,
                             4u,
                             a4);
  }
  v10 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory
    || a4 != 0x80000000
    && (!IsDmarEnabled((__int64)a3)
      ? (v12 = MmAllocateContiguousNodeMemory(v8, LowestAcceptableAddress, HighestAcceptableAddress, v6, 4u, v11))
      : (v12 = (_QWORD *)(*(__int64 (__fastcall **)(PHYSICAL_ADDRESS, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, __int64 *))(*(_QWORD *)(v4.QuadPart + 8) + 272LL))(
                           v4,
                           &LowestAcceptableAddress,
                           &HighestAcceptableAddress,
                           v8,
                           0,
                           0LL,
                           v11,
                           &v16)),
        (v10 = v12) != 0LL) )
  {
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      v10[105] = 0LL;
      if ( a3[710].QuadPart )
      {
        v13 = (__int64)(v10 + 107);
        goto LABEL_19;
      }
    }
    else
    {
      if ( a3[711].QuadPart )
      {
        v13 = (__int64)v10 + v8 - 24;
LABEL_19:
        v10[105] = v13;
        *(_OWORD *)v13 = 0LL;
        *(_QWORD *)(v13 + 16) = 0LL;
        goto LABEL_20;
      }
      v10[105] = 0LL;
    }
LABEL_20:
    v10[3] = v16;
    *((_DWORD *)v10 + 4) = v8;
  }
  return v10;
}
