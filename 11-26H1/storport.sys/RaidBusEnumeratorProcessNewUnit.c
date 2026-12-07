/*
 * XREFs of RaidBusEnumeratorProcessNewUnit
 * Callers:
 *     RaidBusEnumeratorProcessModifiedNodes
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0zqjuuusssz_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterInsertUnit
 *     RaidIsUnitControlSupported
 *     RaidStartUnit
 *     RaidUnitAssignIdentity
 */

char __fastcall RaidBusEnumeratorProcessNewUnit(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  char v6; // al
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v9; // rax
  KIRQL v10; // di
  __int64 v11; // rax
  __int16 v12; // cx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  const wchar_t *v17; // r8
  __int128 *v19; // [rsp+78h] [rbp-19h] BYREF
  __int64 v20; // [rsp+80h] [rbp-11h]
  __int128 v21; // [rsp+88h] [rbp-9h] BYREF
  _OWORD v22[2]; // [rsp+98h] [rbp+7h] BYREF
  __int128 v23; // [rsp+B8h] [rbp+27h]
  __int64 v24; // [rsp+C8h] [rbp+37h]

  v2 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v2 + 104) = *(_DWORD *)(a2 + 4);
  v5 = *(_QWORD *)(v2 + 24);
  *(_WORD *)(v2 + 96) = 1;
  *(_DWORD *)(v2 + 100) = 4;
  *(_WORD *)(v2 + 98) = *(_WORD *)(v5 + 56);
  RaidUnitAssignIdentity(v2, a2 + 32);
  v6 = *(_BYTE *)(v2 + 504) & 0xF7;
  *(_DWORD *)(v2 + 56) = 2;
  *(_BYTE *)(v2 + 504) = v6 | 4;
  *(_BYTE *)(v2 + 757) = 1;
  v7 = *(_QWORD *)(v2 + 808);
  do
  {
    if ( (v7 & 3) != 0 )
    {
      break;
    }
    v8 = v7;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 808), v7 | 2, v7);
  }
  while ( v8 != v7 );
  memset(v22, 0, sizeof(v22));
  v24 = 0LL;
  v23 = 0LL;
  if ( *(_QWORD *)(v2 + 32) && RaidIsUnitControlSupported(v2, 31) )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 32) + 24LL));
    *(_DWORD *)(*(_QWORD *)(v2 + 32) + 80LL) |= 0x20u;
    *(_QWORD *)&v22[0] = 0x3800000038LL;
    DWORD2(v22[0]) = 2;
    if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = *(_QWORD *)(v2 + 24);
      WORD4(v23) = 1;
      HIDWORD(v23) = 4;
      v12 = *(_WORD *)(v11 + 56);
      LOWORD(v24) = *(_WORD *)(v2 + 104);
      BYTE2(v24) = *(_BYTE *)(v2 + 106);
      WORD5(v23) = v12;
    }
    v13 = *(_DWORD **)(v2 + 24);
    if ( *v13 == 1094997074 )
    {
      v14 = (__int64)(v13 + 94);
    }
    else if ( *v13 == 1314275652 )
    {
      v14 = (__int64)(v13 + 42);
    }
    else
    {
      v14 = 0LL;
    }
    RaCallMiniportUnitControl(v14, 31LL, (__int64)v22);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 32) + 24LL), v10);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 4944LL)
    && _bittest64(*(const signed __int64 **)(*(_QWORD *)a1 + 4936LL), *(unsigned __int8 *)(a2 + 4)) )
  {
    *(_DWORD *)(v2 + 1952) |= 1u;
  }
  RaidAdapterInsertUnit(*(_QWORD *)(v2 + 24), (_QWORD *)v2);
  RaidStartUnit(v2);
  *(_DWORD *)(v2 + 3432) = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 4340LL);
  LOBYTE(v9) = RaidIsUnitControlSupported(v2, 12);
  if ( (_BYTE)v9 )
  {
    v15 = *(_QWORD *)(v2 + 24);
    v20 = 0LL;
    v21 = 0LL;
    LOWORD(v21) = 1;
    DWORD1(v21) = 4;
    WORD1(v21) = *(_WORD *)(v15 + 56);
    WORD4(v21) = *(_WORD *)(v2 + 104);
    BYTE10(v21) = *(_BYTE *)(v2 + 106);
    v19 = &v21;
    LODWORD(v9) = RaCallMiniportUnitControl(v15 + 376, 12LL, (__int64)&v19);
    if ( (int)v9 >= 0 )
    {
      LOBYTE(v9) = v20 - 1;
      if ( (unsigned int)(v20 - 1) <= 0x13 )
      {
        v9 = *(_QWORD *)(v2 + 24);
        if ( (_DWORD)v20 != *(_DWORD *)(v9 + 4340) )
        {
          *(_DWORD *)(v2 + 3432) = v20;
        }
      }
    }
  }
  if ( (byte_1401784B6 & 1) != 0 )
  {
    v16 = *(_QWORD *)(v2 + 24);
    v17 = (const wchar_t *)&unk_1401572D4;
    if ( *(_QWORD *)(v16 + 5144) )
    {
      v17 = *(const wchar_t **)(v16 + 5144);
    }
    LOBYTE(v9) = McTemplateK0zqjuuusssz_EtwWriteTransfer(
                   v2 + 177,
                   v2 + 168,
                   (__int64)v17,
                   *(const wchar_t **)(v16 + 4784),
                   *(_DWORD *)(v16 + 56),
                   v16 + 5128,
                   *(_BYTE *)(v2 + 104),
                   *(_BYTE *)(v2 + 105),
                   *(_BYTE *)(v2 + 106),
                   (const char *)(v2 + 168),
                   (const char *)(v2 + 177),
                   (const char *)(v2 + 242),
                   v17);
  }
  return v9;
}
