/*
 * XREFs of IovUtilMarkStack
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     IovUtilMarkDeviceObject
 *     VfDevObjAdjustFdoForVerifierFilters
 */

void __fastcall IovUtilMarkStack(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = a3;
  v5 = a1;
  if ( a2 )
  {
    IovUtilMarkDeviceObject(a2, 1);
  }
  if ( !v4 )
  {
    if ( !a4 )
    {
      return;
    }
    IovUtilMarkDeviceObject(v5, 2);
    v8 = v7 + 3;
    goto LABEL_6;
  }
  v9 = v4;
  if ( IovUtilVerifierEnabled )
  {
    VfDevObjAdjustFdoForVerifierFilters((__int64)&v9);
    v4 = v9;
  }
  if ( v4 )
  {
    v8 = 2;
    v6 = v4;
LABEL_6:
    IovUtilMarkDeviceObject(v6, v8);
  }
}
