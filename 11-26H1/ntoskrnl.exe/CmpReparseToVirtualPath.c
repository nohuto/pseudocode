/*
 * XREFs of CmpReparseToVirtualPath
 * Callers:
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     CmpVirtualPathPresent
 *     CmRealKCBToVirtualPath
 *     ExFreePool
 *     RtlInitUnicodeString
 */

bool __fastcall CmpReparseToVirtualPath(__int64 a1, __int64 a2, int *a3, _OWORD *a4)
{
  bool v7; // bl
  UNICODE_STRING P; // [rsp+20h] [rbp-18h] BYREF

  P = 0LL;
  RtlInitUnicodeString(&P, 0LL);
  if ( (*(_DWORD *)(a1 + 184) & 0x800000) != 0 && (int)CmRealKCBToVirtualPath(a1, 0LL, a3, &P) >= 0 )
  {
    v7 = CmpVirtualPathPresent(&P.Length);
    if ( v7 )
    {
      *a4 = P;
      RtlInitUnicodeString(&P, 0LL);
      v7 = 1;
    }
  }
  else
  {
    v7 = 0;
  }
  if ( P.Buffer )
  {
    ExFreePool(P.Buffer);
  }
  return v7;
}
