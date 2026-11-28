/*
 * XREFs of WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400FBF58
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400FC220 (WfpAleFreeMarshaledFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthInboundFlowSetOriginalAppInfo(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int *a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v11; // rdi
  _DWORD *v13; // r11
  unsigned int *v15; // r12
  __int64 v17; // rsi
  __int64 v19; // rax
  _DWORD *v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rdx
  void *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  signed __int32 v27; // [rsp+70h] [rbp+48h] BYREF

  v11 = a6;
  v13 = (_DWORD *)a7;
  v15 = a9;
  v17 = 0LL;
  v19 = *(_QWORD *)(a6 + 416);
  v27 = 0;
  *(_QWORD *)(a7 + 8) = *(_QWORD *)(v19 + 16);
  *v13 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 416) + 10LL);
  *(_DWORD *)(a2 + 16LL * a1[1]) = 12;
  *(_QWORD *)(a2 + 16LL * a1[1] + 8) = v13;
  v20 = (_DWORD *)a8;
  *(_QWORD *)(a8 + 8) = *(_QWORD *)(v11 + 424) + 224LL;
  *v20 = *(_DWORD *)(*(_QWORD *)(v11 + 424) + 72LL);
  *(_DWORD *)(a2 + 16LL * a1[2]) = 16;
  *(_QWORD *)(a2 + 16LL * a1[2] + 8) = v20;
  WfpAleFreeMarshaledFqbnValue(v15);
  v21 = *(_QWORD *)(*(_QWORD *)(v11 + 424) + 144LL);
  if ( !v21 || (v17 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 32LL), v15)) == 0 )
  {
    *(_DWORD *)(a2 + 16LL * a1[38]) = 12;
    *(_QWORD *)(a2 + 16LL * a1[38] + 8) = v15;
    *(_DWORD *)a3 |= 0x20u;
    *(_QWORD *)(a3 + 64) = *(_QWORD *)(*(_QWORD *)(v11 + 416) + 32LL);
    v22 = (_DWORD *)a10;
    *(_QWORD *)(a10 + 8) = *(_QWORD *)(*(_QWORD *)(v11 + 416) + 16LL);
    *v22 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 416) + 10LL);
    *(_DWORD *)a3 |= 0x18u;
    *(_QWORD *)(a3 + 48) = v22;
    *(_QWORD *)(a3 + 56) = *(_QWORD *)(*(_QWORD *)(v11 + 424) + 64LL);
    *(_BYTE *)(a3 + 592) = *(_BYTE *)(*(_QWORD *)(v11 + 424) + 152LL);
    *(_OWORD *)(a3 + 600) = *(_OWORD *)(*(_QWORD *)(v11 + 424) + 160LL);
    *(_QWORD *)(a3 + 616) = *(_QWORD *)(*(_QWORD *)(v11 + 424) + 176LL);
    *(_OWORD *)(a3 + 648) = *(_OWORD *)(*(_QWORD *)(v11 + 424) + 192LL);
    *(_OWORD *)(a3 + 664) = *(_OWORD *)(*(_QWORD *)(v11 + 424) + 208LL);
    v23 = *(void **)(*(_QWORD *)(v11 + 424) + 280LL);
    v24 = a11;
    *a11 = v23;
    if ( !v23 )
    {
      v23 = &gAleNullSid;
      *v24 = &gAleNullSid;
    }
    *(_DWORD *)(a2 + 16LL * a1[37]) = 13;
    *(_QWORD *)(a2 + 16LL * a1[37] + 8) = v23;
    v27 = *(_DWORD *)(a2 + 16LL * a1[16] + 8);
    if ( (*(_DWORD *)(v11 + 408) & 0x400000) != 0 )
      _InterlockedOr(&v27, 0x400000u);
    else
      _InterlockedAnd(&v27, 0xFFBFFFFF);
    if ( (*(_DWORD *)(v11 + 408) & 0x800000) != 0 )
      _InterlockedOr(&v27, 0x800000u);
    else
      _InterlockedAnd(&v27, 0xFF7FFFFF);
    if ( (*(_DWORD *)(v11 + 408) & 0x1000000) != 0 )
      _InterlockedOr(&v27, 0x1000000u);
    else
      _InterlockedAnd(&v27, 0xFFBFFFFF);
    *(_DWORD *)(a2 + 16LL * a1[16] + 8) = v27;
    v25 = a5;
    *(_QWORD *)(a4 + 48) = 0LL;
    *(_DWORD *)a3 &= 0xFBFFFFFD;
    *(_QWORD *)(a3 + 192) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
    *(_QWORD *)(a3 + 504) = 0LL;
    *v25 = 0LL;
  }
  if ( v17 )
    WfpReportError(v17, "WfpAlepAuthInboundFlowSetOriginalAppInfo");
  return v17;
}
