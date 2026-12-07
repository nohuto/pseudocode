/*
 * XREFs of CcPurgeAndClearCacheSection
 * Callers:
 *     CcSetFileSizesEx
 * Callees:
 *     CcGetVirtualAddress
 *     CcPurgeCacheSection
 *     CcReferenceSharedCacheMapFileObject
 *     CcSetDirtyInMask
 *     CcUpdateSharedCacheMapFlag
 *     KeSetEvent
 *     memset_0
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall CcPurgeAndClearCacheSection(_QWORD *a1, LARGE_INTEGER *a2)
{
  ULONG_PTR v4; // r13
  BOOLEAN v5; // bl
  __int64 result; // rax
  __int64 QuadPart; // rbx
  unsigned int v8; // r15d
  void *VirtualAddress; // r12
  __int64 v10; // rbx
  _KEVENT *v11; // rcx
  LONGLONG v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v13[2]; // [rsp+38h] [rbp-60h] BYREF
  _OWORD v14[5]; // [rsp+48h] [rbp-50h] BYREF
  void *v15; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+B8h] [rbp+20h]

  LODWORD(v15) = 0;
  v12 = 0LL;
  v14[0] = 0LL;
  v13[0] = 0LL;
  v4 = CcReferenceSharedCacheMapFileObject((__int64)a1);
  v13[1] = (__int64 *)v4;
  if ( (a2->LowPart & 0xFFF) == 0 )
  {
    goto LABEL_2;
  }
  QuadPart = a2->QuadPart;
  v12 = a2->QuadPart;
  a2 = (LARGE_INTEGER *)&v12;
  if ( a1[22] && a1[11] )
  {
    v8 = 4096 - (QuadPart & 0xFFF);
    v16 = v8;
    VirtualAddress = (void *)CcGetVirtualAddress((__int64)a1, QuadPart, v13, (struct _KLOCK_ENTRIES *)&v15, 1, 0);
    v15 = VirtualAddress;
    memset_0(VirtualAddress, 0, v8);
    if ( QuadPart > a1[6] )
    {
      MmSetAddressRangeModifiedEx((unsigned __int64)VirtualAddress, 1LL);
      CcUpdateSharedCacheMapFlag((__int64)a1, 0x20000, 1);
    }
    else
    {
      CcSetDirtyInMask((__int64)a1, &v12, v8, 0LL);
    }
    v12 = v8 + QuadPart;
    v10 = v13[0][1];
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)v13[0] + 4) )
    {
      v11 = *(_KEVENT **)(v10 + 192);
      if ( v11 )
      {
        KeSetEvent(v11, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 552));
    }
    goto LABEL_2;
  }
  MmFlushSection(*(__int64 **)(v4 + 40), (unsigned __int64 *)&v12, 1LL, 0LL, v14, 0);
  result = LODWORD(v14[0]);
  if ( SLODWORD(v14[0]) >= 0 )
  {
LABEL_2:
    v5 = CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(v4 + 40), a2, 0, 0);
    ObFastDereferenceObjectDeferDelete(a1 + 12, v4, 0x63536343u);
    return v5 == 0 ? 0xC0000435 : 0;
  }
  return result;
}
