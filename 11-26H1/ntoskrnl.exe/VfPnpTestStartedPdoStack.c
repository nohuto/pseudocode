/*
 * XREFs of VfPnpTestStartedPdoStack
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     VfIrpSendSynchronousIrp
 */

__int64 __fastcall VfPnpTestStartedPdoStack(struct _DEVICE_OBJECT *a1)
{
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  PVOID v8; // rbx
  __int128 v10; // [rsp+40h] [rbp-39h] BYREF
  __int128 v11; // [rsp+50h] [rbp-29h]
  __int16 v12; // [rsp+60h] [rbp-19h] BYREF
  GUID *v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+70h] [rbp-9h]
  __int128 *v15; // [rsp+78h] [rbp-1h]
  __int64 v16; // [rsp+80h] [rbp+7h]
  NTSTATUS v17; // [rsp+E8h] [rbp+6Fh] BYREF
  PVOID P; // [rsp+F0h] [rbp+77h] BYREF

  v17 = 0;
  v10 = 0LL;
  v11 = 0LL;
  memset_0(&v12, 0, 0x48uLL);
  v12 = -229;
  VfIrpSendSynchronousIrp(a1, (__int64)&v12, 1, v2, 0LL, 0LL, 0LL);
  LODWORD(v13) = -1;
  HIBYTE(v12) = 7;
  VfIrpSendSynchronousIrp(a1, (__int64)&v12, 1, v3, 0LL, 0LL, 0LL);
  if ( (MmVerifierData & 0x10) != 0 )
  {
    HIBYTE(v12) = 7;
    LODWORD(v13) = -1;
    VfIrpSendSynchronousIrp(a1, (__int64)&v12, 1, v4, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0LL);
  }
  HIBYTE(v12) = 12;
  LODWORD(v13) = -1;
  VfIrpSendSynchronousIrp(a1, (__int64)&v12, 1, v4, 0LL, 0LL, 0LL);
  HIBYTE(v12) = 19;
  LODWORD(v13) = -1;
  VfIrpSendSynchronousIrp(a1, (__int64)&v12, 1, v5, 0LL, 0LL, 0LL);
  HIBYTE(v12) = 7;
  LODWORD(v13) = 4;
  P = 0LL;
  if ( (unsigned int)VfIrpSendSynchronousIrp(a1, (__int64)&v12, 0, v6, 0LL, (ULONG_PTR *)&P, &v17) && v17 >= 0 )
  {
    v8 = P;
    ObfDereferenceObject(*((PVOID *)P + 1));
    ExFreePoolWithTag(v8, 0);
  }
  v13 = &GUID_BOGUS_INTERFACE;
  HIBYTE(v12) = 8;
  v15 = &v10;
  v14 = 0x1FFFF;
  v10 = 0LL;
  v16 = -1LL;
  v11 = 0LL;
  return VfIrpSendSynchronousIrp(a1, (__int64)&v12, 1, v7, 0LL, 0LL, 0LL);
}
