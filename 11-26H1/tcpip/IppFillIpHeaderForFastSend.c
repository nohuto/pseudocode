/*
 * XREFs of IppFillIpHeaderForFastSend @ 0x1401464F8
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1400F80C0 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1400E1090 (IppGetEffectiveEcnField.c)
 *     IppGenerateMultipleFragmentIds @ 0x1400EC640 (IppGenerateMultipleFragmentIds.c)
 *     Ipv6pGetVersionClassEcnFlow @ 0x1400FD4B0 (Ipv6pGetVersionClassEcnFlow.c)
 */

__int16 __fastcall IppFillIpHeaderForFastSend(
        int *a1,
        __int64 a2,
        UINT8 *a3,
        _QWORD *a4,
        char a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        char a11,
        char a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int16 v19; // ax
  char v20; // cl
  char v21; // al
  bool v22; // zf
  char EffectiveEcnField; // al
  __int64 v24; // r11
  char v25; // r9
  __int64 v26; // r8
  _OWORD *v27; // rax
  __int64 v28; // r11
  __int16 v29; // ax
  UINT8 v30; // al
  UINT32 v31; // r10d
  UINT32 VersionClassEcnFlow; // eax
  __int64 v33; // r9

  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
      v19 = 0;
    else
      v19 = __ROR2__(a6 + a7, 8);
    v20 = *(_BYTE *)(a16 + 1);
    *(_WORD *)(a16 + 2) = v19;
    v21 = v20 & 3 | (4 * a3[28]);
    *(_BYTE *)a16 = 69;
    *(_BYTE *)(a16 + 1) = v21;
    *(_BYTE *)(a16 + 8) = a8;
    v22 = (a3[37] & 8) == 0;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( !v22 || (a3[38] & 0x30) != 0 )
      *(_WORD *)(a16 + 6) = ((a3[36] & 4) != 0) << 6;
    if ( (a4[5] & 0x10) != 0 )
      *(_WORD *)(a16 + 6) &= ~0x40u;
    *(_WORD *)(a16 + 10) = 0;
    EffectiveEcnField = IppGetEffectiveEcnField((*(_BYTE *)(a2 + 395) >> 5) & 3, a11, a12);
    *(_BYTE *)(v24 + 9) = a9;
    *(_BYTE *)(v24 + 1) = v25 ^ (EffectiveEcnField ^ v25) & 3;
    *(_DWORD *)(v24 + 12) = ***(_DWORD ***)(*a4 + 16LL);
    *(_DWORD *)(v24 + 16) = *(_DWORD *)a4[2];
    LOWORD(v27) = __ROR2__(IppGenerateMultipleFragmentIds((__int64)a4, a2, v26, a14 < 3, a13), 8);
    *(_WORD *)(v28 + 4) = (_WORD)v27;
  }
  else
  {
    if ( a14 >= 2 )
      v29 = 0;
    else
      v29 = __ROR2__(a6, 8);
    *(_WORD *)(a16 + 4) = v29;
    v30 = IppGetEffectiveEcnField((*(_BYTE *)(a2 + 395) >> 5) & 3, a11, a12);
    VersionClassEcnFlow = Ipv6pGetVersionClassEcnFlow(a3[28], v30, v31);
    *(_DWORD *)v33 = VersionClassEcnFlow;
    *(_BYTE *)(v33 + 6) = a9;
    *(_BYTE *)(v33 + 7) = a8;
    *(_OWORD *)(v33 + 8) = *(_OWORD *)**(_QWORD **)(*a4 + 16LL);
    v27 = (_OWORD *)a4[2];
    *(_OWORD *)(v33 + 24) = *v27;
  }
  return (__int16)v27;
}
