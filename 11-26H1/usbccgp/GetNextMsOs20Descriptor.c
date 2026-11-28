/*
 * XREFs of GetNextMsOs20Descriptor @ 0x14000FEC8
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x14000FDF8 (GetFunctionMsOs20VendorRevision.c)
 *     InstallMsOs20RegistryValues @ 0x140022184 (InstallMsOs20RegistryValues.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CCE4 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002CDAC (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     <none>
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r9
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx
  char v7; // r8
  unsigned __int16 *v8; // rdx

  v2 = *a2;
  v5 = **a2;
  if ( !v5 )
    goto LABEL_10;
  v6 = v2[1];
  v7 = 1;
  if ( v6 == 1 || v6 == 2 )
  {
    if ( v5 != 8 )
      goto LABEL_10;
    v5 = v2[3];
    if ( !v5 )
      goto LABEL_10;
  }
  v8 = (unsigned __int16 *)((char *)v2 + v5);
  if ( v8 == (unsigned __int16 *)a1 )
  {
LABEL_11:
    *a2 = 0LL;
    return v7;
  }
  if ( (unsigned __int64)v8 > a1 || (unsigned __int64)(v8 + 2) > a1 )
  {
LABEL_10:
    v7 = 0;
    goto LABEL_11;
  }
  *a2 = v8;
  return v7;
}
