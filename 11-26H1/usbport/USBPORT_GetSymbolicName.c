/*
 * XREFs of USBPORT_GetSymbolicName @ 0x1800083B0
 * Callers:
 *     USBPORT_UserGetRootHubName @ 0x1800085DC (USBPORT_UserGetRootHubName.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x18002FEE0 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_IoctlGetHubName @ 0x18003146C (USBPORT_IoctlGetHubName.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_GetSymbolicName(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  _WORD *v8; // rbp
  void *Pool2; // r14
  _WORD *v10; // rdi
  __int16 v11; // ax

  v5 = 0;
  v6 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_WORD **)(v7 + 968);
  if ( !v8 )
    return 3221225473LL;
  if ( *(_WORD *)(v7 + 960)
    && (Pool2 = (void *)ExAllocatePool2(256LL, *(unsigned __int16 *)(v7 + 960), 1885500277LL)) != 0LL )
  {
    if ( *v8 == 92 )
    {
      v10 = v8 + 1;
      v11 = v8[1];
      if ( v11 == 92 )
        goto LABEL_9;
      do
      {
        if ( !v11 )
          break;
        v11 = *++v10;
      }
      while ( *v10 != 92 );
      if ( *v10 == 92 )
LABEL_9:
        LODWORD(v10) = (_DWORD)v10 + 2;
      v6 = (_DWORD)v10 - *(_DWORD *)(v7 + 968);
    }
    memmove(
      Pool2,
      (const void *)(*(_QWORD *)(v7 + 968) + 2 * ((unsigned __int64)v6 >> 1)),
      *(unsigned __int16 *)(v7 + 960) - v6);
    RtlInitUnicodeString(a3, (PCWSTR)Pool2);
  }
  else
  {
    RtlInitUnicodeString(a3, 0LL);
    return (unsigned int)-1073741670;
  }
  return v5;
}
