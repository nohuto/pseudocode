/*
 * XREFs of PciSecurityInterface_Constructor @ 0x140084470
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciSecurityInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v7; // bp
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rax

  if ( *(_BYTE *)(a1 + 52) || !*(_DWORD *)(a1 + 2204) )
    return 3221225659LL;
  if ( a3 == 2 )
  {
    v7 = 48;
  }
  else
  {
    if ( a3 != 3 )
      return 3221225485LL;
    v7 = 56;
  }
  if ( a4 < v7 )
    return 3221225485LL;
  memset(a5, 0, v7);
  *a5 = v7;
  a5[1] = a3;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 2, (__int64)PciInterface_Noop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 3, v8);
  if ( *(int *)(a1 + 2204) >= 2 )
    *((_DWORD *)a5 + 8) |= 1u;
  if ( *(int *)(a1 + 2204) >= 3 )
    *((_DWORD *)a5 + 8) |= 2u;
  v9 = *((_DWORD *)a5 + 9) | 1;
  *((_DWORD *)a5 + 9) = v9;
  v10 = *(_QWORD *)(a1 + 216);
  if ( v10 )
  {
    if ( *(_WORD *)(v10 + 274) )
    {
      v9 |= 4u;
      *((_DWORD *)a5 + 9) = v9;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 216) + 400LL) )
      {
        v9 |= 0x40000u;
        *((_DWORD *)a5 + 9) = v9;
      }
    }
    if ( a3 >= 3u )
    {
      *((_DWORD *)a5 + 9) = v9 | 0x18;
LABEL_19:
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 5, (__int64)PciSecurityInterface_SetAcs);
      goto LABEL_20;
    }
  }
  if ( a3 >= 2u )
    goto LABEL_19;
LABEL_20:
  if ( a3 >= 3u )
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 6, (__int64)PciSecurityInterface_SetAcs3);
  return 0LL;
}
