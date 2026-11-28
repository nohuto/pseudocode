/*
 * XREFs of PciWheaRecoverErrorSource @ 0x14003D700
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDDD @ 0x140013F44 (WPP_RECORDER_SF_DDDD_ea_140013F44.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PciGetDdaRecoverableAerMask @ 0x1400352C0 (PciGetDdaRecoverableAerMask.c)
 *     WheaFindErrorRecordSection @ 0x14003DAEC (WheaFindErrorRecordSection.c)
 *     WheaGetErrPacketFromErrRecord @ 0x14003DBF4 (WheaGetErrPacketFromErrRecord.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     ExpressPcRecoveryResetDevice @ 0x140085A0C (ExpressPcRecoveryResetDevice.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 */

__int64 __fastcall PciWheaRecoverErrorSource(PWHEA_ERROR_RECORD Record, GUID *a2)
{
  int v4; // edi
  int DdaRecoverableAerMask; // r14d
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  PWHEA_ERROR_PACKET v7; // rsi
  __int64 v8; // rcx
  char v9; // r15
  char v10; // r12
  _WORD *v11; // rbx
  unsigned __int64 Context; // rbp
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(_QWORD, _QWORD); // r8
  int v16; // eax
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  __int64 v21; // [rsp+40h] [rbp-48h]
  _WORD *v22; // [rsp+90h] [rbp+8h] BYREF
  PWHEA_ERROR_RECORD_SECTION_DESCRIPTOR v23; // [rsp+A0h] [rbp+18h] BYREF

  v23 = 0LL;
  v4 = 0;
  DdaRecoverableAerMask = 0;
  if ( !Record )
    goto LABEL_55;
  v22 = 0LL;
  WheaFindErrorRecordSection(Record, a2, &v23, (PVOID *)&v22);
  ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord(Record);
  v7 = ErrPacketFromErrRecord;
  if ( !ErrPacketFromErrRecord )
    return (unsigned int)-1073741823;
  if ( ErrPacketFromErrRecord[4].NotifyType.Data4[0] || ErrPacketFromErrRecord[4].NotifyType.Data4[1] )
  {
    v9 = 0;
    v10 = 0;
    v4 = -1073741823;
    if ( KeGetCurrentIrql() )
      return (unsigned int)v4;
    v11 = v22;
    if ( v22 )
      *v22 = 257;
    if ( v7[4].NotifyType.Data4[0] )
    {
      DdaRecoverableAerMask = PciGetDdaRecoverableAerMask();
      if ( !DdaRecoverableAerMask )
      {
        if ( v11 )
          *((_BYTE *)v11 + 2) = 8;
        v9 = 1;
      }
    }
    Context = v7->Context;
    if ( Context )
    {
      if ( v7[4].NotifyType.Data4[1] )
      {
        DdaRecoverableAerMask = -1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDD(
            *(_QWORD *)(*(_QWORD *)(Context + 144) + 1248LL),
            4u,
            2u,
            0xAu,
            (__int64)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
            *(_DWORD *)(Context + 32),
            *(_DWORD *)(Context + 36) & 0x1F,
            (*(_DWORD *)(Context + 36) >> 5) & 7);
        }
      }
    }
    else
    {
      if ( v11 )
        *((_BYTE *)v11 + 2) = 7;
      v10 = 1;
    }
    if ( v9 && v10 )
      return (unsigned int)v4;
    v13 = *(_QWORD *)(Context + 216);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(v20) = (unsigned __int8)*(_DWORD *)(Context + 36) >> 5;
      LODWORD(v19) = *(_DWORD *)(Context + 36) & 0x1F;
      LODWORD(v18) = *(_DWORD *)(Context + 32);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)(Context + 144) + 1248LL),
        4u,
        2u,
        0xBu,
        (__int64)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
        v18,
        v19,
        v20,
        *(_DWORD *)(v13 + 120),
        DdaRecoverableAerMask);
    }
    if ( (DdaRecoverableAerMask & *(_DWORD *)(v13 + 120)) == *(_DWORD *)(v13 + 120) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LODWORD(v20) = (*(_DWORD *)(Context + 36) >> 5) & 7;
        LODWORD(v19) = *(_DWORD *)(Context + 36) & 0x1F;
        LODWORD(v18) = *(_DWORD *)(Context + 32);
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(Context + 144) + 1248LL),
          4u,
          2u,
          0xCu,
          (__int64)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
          v18,
          v19,
          v20);
      }
      v4 = ExpressPcRecoveryResetDevice(Context);
      if ( v4 >= 0 )
      {
        if ( v11 )
          *((_BYTE *)v11 + 2) = 1;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LODWORD(v21) = v4;
          LODWORD(v20) = (unsigned __int8)*(_DWORD *)(Context + 36) >> 5;
          LODWORD(v19) = *(_DWORD *)(Context + 36) & 0x1F;
          LODWORD(v18) = *(_DWORD *)(Context + 32);
          WPP_RECORDER_SF_DDDD(
            *(_QWORD *)(*(_QWORD *)(Context + 144) + 1248LL),
            2u,
            2u,
            0xDu,
            (__int64)&WPP_adc6d3b41fc534a71d704d7b09dcc608_Traceguids,
            v18,
            v19,
            v20,
            v21);
        }
        if ( v11 )
          *((_BYTE *)v11 + 2) = 9;
      }
    }
    else if ( v11 )
    {
      if ( v7[4].NotifyType.Data4[0] )
      {
        *((_BYTE *)v11 + 2) = 8;
      }
      else if ( v7[4].NotifyType.Data4[1] )
      {
        *((_BYTE *)v11 + 2) = 11;
      }
    }
    v14 = *(_QWORD *)(Context + 2384);
    if ( v14 && (v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v14 + 8)) != 0LL )
    {
      v16 = 0;
      if ( v11 )
        v16 = *((unsigned __int8 *)v11 + 2);
      v4 = v15(*(_QWORD *)(v14 + 16), v16 != 1 ? 0xC0000001 : 0);
      if ( v4 < 0 )
      {
        *((_BYTE *)v11 + 2) = 11;
        return (unsigned int)v4;
      }
    }
    else if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
LABEL_55:
    a2->Data1 = 2;
    return (unsigned int)v4;
  }
  if ( !LOBYTE(ErrPacketFromErrRecord[4].NotifyType.Data2) )
    goto LABEL_55;
  v4 = -1073741823;
  if ( !KeGetCurrentIrql() )
  {
    v8 = **(_QWORD **)(v7->Context + 8);
    if ( (unsigned __int8)ExpressRootPortRecoveryReset(*(_QWORD *)(v8 + 136), *(unsigned int *)(v8 + 324), v22) )
    {
      v4 = 0;
      goto LABEL_55;
    }
  }
  return (unsigned int)v4;
}
