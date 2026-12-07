/*
 * XREFs of RtlIcCompleteInstruction
 * Callers:
 *     KiTpCompletion
 * Callees:
 *     RtlLocateExtendedFeature
 *     RtlpIcEmulateInstruction
 */

__int64 __fastcall RtlIcCompleteInstruction(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  bool v4; // zf
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  ULONG Length; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_BYTE *)(a1 + 26) == 0;
  v7[0] = a2;
  v8 = 0LL;
  v7[1] = a3;
  LOBYTE(v8) = a4;
  if ( (!v4 || (*(_DWORD *)(a1 + 28) & 0x10000) != 0) && (*(_DWORD *)(a3 + 48) & 0x100040) == 0x100040 )
  {
    *((_QWORD *)&v8 + 1) = RtlLocateExtendedFeature((PCONTEXT_EX)(a3 + 1232), 0x13u, &Length);
  }
  return RtlpIcEmulateInstruction(a1, (__int64)v7);
}
