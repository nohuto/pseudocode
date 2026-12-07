/*
 * XREFs of PciRcecInitErrorReporting
 * Callers:
 *     PciRcecAddDevice
 * Callees:
 *     PciRpRcecInitAerAndWheaSupport
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciRcecInitErrorReporting(__int64 a1)
{
  __int64 v2; // rcx
  USHORT v3; // r9
  UCHAR v4; // dl
  unsigned __int16 v5; // r8
  GUID *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  unsigned __int8 *v10; // [rsp+28h] [rbp-30h]
  unsigned __int8 *v11; // [rsp+30h] [rbp-28h]
  char v12; // [rsp+60h] [rbp+8h] BYREF
  char v13; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 168LL) + 72LL) & 0x10) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && (TestOscOverride[0] & 0x10) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v2 = *(_QWORD *)(a1 + 72);
      v3 = 16;
LABEL_6:
      v4 = 4;
LABEL_7:
      WPP_RECORDER_SF_q(*(PVOID *)(v2 + 1248), v4, 2u, v3, (LPGUID)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids, a1);
      return;
    }
    return;
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 2uLL);
  if ( !*(_WORD *)(a1 + 96) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
    {
      return;
    }
    v3 = 17;
    goto LABEL_12;
  }
  v5 = *(_WORD *)(a1 + 152);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
    {
      return;
    }
    v3 = 18;
LABEL_12:
    v2 = *(_QWORD *)(a1 + 72);
    v4 = 3;
    goto LABEL_7;
  }
  v6 = (GUID *)(a1 + 216);
  *(_QWORD *)(a1 + 224) = a1;
  v7 = a1 + 240;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 232) = a1 + 240;
  *(_DWORD *)(a1 + 216) = 10;
  v12 = 0;
  v11 = (unsigned __int8 *)(a1 + 200);
  v10 = (unsigned __int8 *)(a1 + 204);
  v8 = *(_QWORD *)(a1 + 72);
  MessageGuid = v6;
  LODWORD(v6) = *(_DWORD *)(a1 + 80);
  v13 = 0;
  PciRpRcecInitAerAndWheaSupport(v8, (unsigned int)v6, v5, v7, MessageGuid, v10, v11, &v12, &v13);
  if ( v12 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 4uLL);
    if ( v13 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 72) + 1248LL),
          4u,
          2u,
          0x14u,
          (LPGUID)&WPP_458168322d3533ecaf12d079e8e7dce7_Traceguids,
          a1);
      }
      _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 8uLL);
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x10uLL);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v2 = *(_QWORD *)(a1 + 72);
    v3 = 19;
    goto LABEL_6;
  }
}
