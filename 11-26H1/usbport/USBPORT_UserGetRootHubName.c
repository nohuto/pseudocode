/*
 * XREFs of USBPORT_UserGetRootHubName @ 0x1800085DC
 * Callers:
 *     USBPORT_LegacyGetUnicodeName @ 0x180009164 (USBPORT_LegacyGetUnicodeName.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_GetSymbolicName @ 0x1800083B0 (USBPORT_GetSymbolicName.c)
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_UserGetRootHubName(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  ULONG_PTR v4; // rcx
  unsigned int v7; // esi
  __int64 v8; // r13
  __int64 result; // rax
  __int64 v10; // r12
  unsigned int Length; // edi
  int SymbolicName; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  UnicodeString = 0LL;
  USBPORT_AssertSig(v4);
  v7 = a2[2] - 22;
  v8 = v7;
  memset(a3, 0, v7);
  result = USBPORT_RefRootHubPdo(a1, 3LL);
  v10 = result;
  if ( result )
  {
    Length = 0;
    SymbolicName = USBPORT_GetSymbolicName(a1, result, &UnicodeString);
    if ( SymbolicName >= 0 )
    {
      Length = UnicodeString.Length;
      if ( UnicodeString.Length > v7 )
        SymbolicName = -1073741789;
      else
        v7 = UnicodeString.Length;
      if ( v7 )
        memmove(a3 + 1, UnicodeString.Buffer, v7);
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v15 = *(_QWORD *)(v13 + 40);
        v14 *= 32LL;
        *(_DWORD *)(v14 + v15) = 1936618824;
        *(_QWORD *)(v14 + v15 + 8) = &UnicodeString;
        *(_QWORD *)(v14 + v15 + 16) = 0LL;
        *(_QWORD *)(v14 + v15 + 24) = 0LL;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
      v18 = *(_DWORD *)(v16 + 32);
      v19 = *(_QWORD *)(v16 + 40);
      v20 = 32LL * ((v17 - 1) & v18);
      *(_QWORD *)(v20 + v19 + 8) = SymbolicName;
      *(_QWORD *)(v20 + v19 + 24) = Length;
      *(_DWORD *)(v20 + v19) = 1296975975;
      *(_QWORD *)(v20 + v19 + 16) = v8;
    }
    if ( SymbolicName < 0 )
    {
      v21 = 5;
      if ( SymbolicName == -1073741789 )
        v21 = 7;
      a2[1] = v21;
    }
    else
    {
      a2[1] = 0;
      *a3 = Length + 2;
    }
    a2[3] = Length + 22;
    return USBPORT_DerefRootHubPdo(a1, v10, 3LL);
  }
  return result;
}
