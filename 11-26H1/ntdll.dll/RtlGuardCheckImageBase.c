/*
 * XREFs of RtlGuardCheckImageBase
 * Callers:
 *     LdrpHandleProtectedDelayload
 *     LdrpResolveProcedureAddress
 *     LdrpSnapModule
 * Callees:
 *     LdrIsEnclaveAddress
 *     RtlpxLookupFunctionTable
 */

void __fastcall RtlGuardCheckImageBase(PVOID BaseAddress, char a2)
{
  PVOID v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
  {
    v4 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
    v6 = 0LL;
    v5 = 0LL;
    if ( (unsigned __int64)BaseAddress < *((_QWORD *)&xmmword_1801DD450 + 1)
      || (unsigned __int64)BaseAddress >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                        + (unsigned __int64)(unsigned int)qword_1801DD460 )
    {
      RtlpxLookupFunctionTable(BaseAddress, (__int64)&v5);
      v4 = (PVOID)*((_QWORD *)&v5 + 1);
    }
    if ( v4 != BaseAddress && (!a2 || !LdrIsEnclaveAddress(BaseAddress)) )
    {
      __fastfail(0x18u);
    }
  }
}
