/*
 * XREFs of IdpDerefQosFlowsForPolicyV6 @ 0x140287F58
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x140287B70 (IdpCalloutNotifyV6.c)
 * Callees:
 *     IdpQosDerefStaticFlow @ 0x140287138 (IdpQosDerefStaticFlow.c)
 */

void __fastcall IdpDerefQosFlowsForPolicyV6(__int64 a1)
{
  char v1; // al
  _OWORD Buf1[2]; // [rsp+20h] [rbp-20h] BYREF

  v1 = *(_BYTE *)(a1 + 8);
  memset(Buf1, 0, 28);
  LOBYTE(Buf1[0]) = v1;
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 12);
  IdpQosDerefStaticFlow(Buf1);
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 20);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 24);
  DWORD2(Buf1[0]) = 1;
  IdpQosDerefStaticFlow(Buf1);
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 28);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 32);
  DWORD2(Buf1[0]) = 2;
  IdpQosDerefStaticFlow(Buf1);
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 36);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 40);
  DWORD2(Buf1[0]) = 3;
  IdpQosDerefStaticFlow(Buf1);
  LOBYTE(Buf1[0]) = *(_BYTE *)(a1 + 44);
  DWORD1(Buf1[0]) = *(_DWORD *)(a1 + 48);
  DWORD2(Buf1[0]) = 4;
  IdpQosDerefStaticFlow(Buf1);
}
