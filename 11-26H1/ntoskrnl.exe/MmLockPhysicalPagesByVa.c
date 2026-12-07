/*
 * XREFs of MmLockPhysicalPagesByVa
 * Callers:
 *     VmpPinMemoryRanges
 * Callees:
 *     memset_0
 *     MiObtainReferencedSecureVad
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPrepare
 *     MiTransformVadSecure
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmLockPhysicalPagesByVa(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 *v8; // rax
  struct _LIST_ENTRY *v9; // rax
  int v10; // edx
  BOOL v11; // ebx
  int v12; // ebx
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17[24]; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+168h] [rbp+68h] BYREF

  memset_0(v17, 0, 0xB8uLL);
  *((_QWORD *)&v14 + 1) = 0LL;
  v18 = 0;
  memset(v15, 0, sizeof(v15));
  *(_QWORD *)&v14 = (2LL * (a4 != 0)) | 0x300000000000001LL;
  v16 = 0LL;
  v8 = (unsigned __int64 *)MiTransformVadSecure(a3);
  v9 = MiObtainReferencedSecureVad(v8, &v18);
  v10 = (__int64)v9[3].Flink & 0x1C;
  v11 = ((v10 - 4) & 0xFFFFFFF3) != 0 || v10 == 8;
  MiUnlockAndDereferenceVad((ULONG_PTR)v9);
  if ( v11 )
  {
    *(_QWORD *)&v15[0] = 0LL;
    DWORD2(v15[0]) = 56;
    *((_QWORD *)&v16 + 1) = 1LL;
    *(_QWORD *)&v16 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v12 = MiProbeAndLockPrepare(
            (__int64)v17,
            (__int64)v15,
            a1 & 0xFFFFFFFFFFFFF000uLL,
            (a2 + (a1 & 0xFFF) + 4095) & 0xFFFFFFFFFFFFF000uLL,
            &v14);
    if ( v12 >= 0 )
    {
      v17[17] = a3;
      v12 = MiProbeAndLockPacket((__int64)v17);
      MiProbeAndLockComplete(v17, v12, -1);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v12;
}
