/*
 * XREFs of IdpCreateQosFlowsForPolicyV6 @ 0x140287DD8
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x140287B70 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpQosCreateOrRefFlow @ 0x140286D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x140287138 (IdpQosDerefStaticFlow.c)
 */

__int64 __fastcall IdpCreateQosFlowsForPolicyV6(__int64 a1)
{
  char v1; // al
  __int64 v3; // rdi
  unsigned int v4; // esi
  _OWORD Buf1[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE *)(a1 + 8);
  memset(Buf1, 0, 28);
  LOBYTE(Buf1[0]) = v1;
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 12);
  v3 = IdpQosCreateOrRefFlow((char *)Buf1, a1);
  if ( v3 )
    goto LABEL_13;
  v4 = 1;
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 20);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 24);
  DWORD2(Buf1[0]) = 1;
  v3 = IdpQosCreateOrRefFlow((char *)Buf1, a1);
  if ( v3 )
    goto LABEL_12;
  v4 = 2;
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 28);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 32);
  DWORD2(Buf1[0]) = 2;
  v3 = IdpQosCreateOrRefFlow((char *)Buf1, a1);
  if ( v3 )
    goto LABEL_12;
  v4 = 3;
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 36);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 40);
  DWORD2(Buf1[0]) = 3;
  v3 = IdpQosCreateOrRefFlow((char *)Buf1, a1);
  if ( v3
    || (v4 = 4,
        LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 44),
        DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 48),
        DWORD2(Buf1[0]) = 4,
        (v3 = IdpQosCreateOrRefFlow((char *)Buf1, a1)) != 0) )
  {
LABEL_12:
    LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 8);
    *(_QWORD *)((char *)Buf1 + 4) = *(unsigned int *)(a1 + 12);
    IdpQosDerefStaticFlow(Buf1);
    if ( v4 > 1 )
    {
      LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 20);
      DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 24);
      DWORD2(Buf1[0]) = 1;
      IdpQosDerefStaticFlow(Buf1);
    }
    if ( v4 > 2 )
    {
      LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 28);
      DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 32);
      DWORD2(Buf1[0]) = 2;
      IdpQosDerefStaticFlow(Buf1);
    }
    if ( v4 > 3 )
    {
      LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 36);
      DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 40);
      DWORD2(Buf1[0]) = 3;
      IdpQosDerefStaticFlow(Buf1);
    }
    if ( v3 )
LABEL_13:
      WfpReportError(v3, "IdpCreateQosFlowsForPolicyV6");
  }
  return v3;
}
