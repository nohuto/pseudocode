/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x14018BF00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rcx
  __int64 v3; // xmm1_8
  _QWORD *v4; // rdi
  _DWORD *v5; // rdx
  __int64 v6; // rbx
  _QWORD *v7; // r8
  __int128 v8; // xmm0
  _OWORD v9[4]; // [rsp+20h] [rbp-39h] BYREF
  __int128 v10; // [rsp+60h] [rbp+7h] BYREF
  __int128 v11; // [rsp+70h] [rbp+17h]
  int v12; // [rsp+80h] [rbp+27h]

  memset(v9, 0, sizeof(v9));
  v2 = P[2];
  v3 = P[6];
  v4 = *(_QWORD **)(v2 + 16);
  v5 = (_DWORD *)*v4;
  v6 = *(_QWORD *)(*v4 + 40LL);
  v7 = *(_QWORD **)(v6 + 19528);
  v12 = 0;
  v10 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v9[0] = *v7;
  WORD4(v9[0]) = 17;
  *(_QWORD *)&v9[1] = &v10;
  *((_QWORD *)&v10 + 1) = v4[2];
  v11 = *(_OWORD *)(v2 + 38);
  v8 = *((_OWORD *)P + 2);
  v12 = *(unsigned __int8 *)(v2 + 36);
  LODWORD(v10) = *(_DWORD *)(v2 + 56);
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 40;
  v9[2] = v8;
  *(_QWORD *)&v9[3] = v3;
  DWORD2(v9[3]) = *v5;
  (*(void (__fastcall **)(_OWORD *))(v7[1] + 8LL))(v9);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceInterface(v4);
  ExFreePoolWithTag(P, 0x746E5049u);
}
