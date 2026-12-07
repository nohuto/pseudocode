/*
 * XREFs of CcZeroDataInCache
 * Callers:
 *     CcZeroData
 * Callees:
 *     CcPinFileData
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     IoFreeMdl
 *     IopAllocateMdl
 *     MiProbeAndLockPages
 *     MmSetAddressRangeModifiedEx
 *     MmUnlockPages
 *     RtlRaiseStatus
 */

char __fastcall CcZeroDataInCache(__int64 a1, __int64 *a2, unsigned int a3, char a4)
{
  unsigned int v6; // esi
  char v7; // bl
  __int64 v8; // r9
  unsigned int v9; // edi
  struct _MDL *Mdl; // r14
  char v11; // r12
  NTSTATUS v12; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-70h] BYREF
  __int64 v15; // [rsp+60h] [rbp-68h] BYREF
  __int64 v16; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp-58h] BYREF
  struct _MDL *v18; // [rsp+78h] [rbp-50h]
  __int128 v19; // [rsp+80h] [rbp-48h]
  __int128 v20; // [rsp+90h] [rbp-38h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+8h]

  v21 = a1;
  v6 = 0;
  v15 = 0LL;
  v16 = *a2;
  BcbVoid = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = 1;
  while ( (unsigned __int8)CcPinFileData(a1, &v16, a3 - v6, 0LL, 1, a4, (__int64 *)&BcbVoid, (__int64 *)&v17, &v15) )
  {
    v9 = v15 - v16;
    v6 += v15 - v16;
    Mdl = (struct _MDL *)IopAllocateMdl(v17, (int)v15 - (int)v16, 0, v8, 0LL, 0);
    v18 = Mdl;
    if ( !Mdl )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v11 = BYTE5(KeGetCurrentThread()[1].Queue);
    BYTE5(KeGetCurrentThread()[1].Queue) = 1;
    v19 = 0uLL;
    v20 = 0uLL;
    v12 = MiProbeAndLockPages((__int64)Mdl, &v20);
    if ( v12 < 0 )
    {
      RtlRaiseStatus(v12);
    }
    BYTE5(KeGetCurrentThread()[1].Queue) = v11;
    v16 = v15;
    MmSetAddressRangeModifiedEx(v17, v9);
    CcSetDirtyPinnedData(BcbVoid, 0LL);
    CcUnpinFileDataEx((char *)BcbVoid, 0, 0);
    BcbVoid = 0LL;
    MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
    v18 = 0LL;
    a1 = v21;
    if ( a3 <= v6 )
    {
      goto LABEL_10;
    }
  }
  v7 = 0;
LABEL_10:
  if ( BcbVoid )
  {
    CcUnpinFileDataEx((char *)BcbVoid, 0, 0);
  }
  return v7;
}
