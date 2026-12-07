/*
 * XREFs of PciIommuBusInterface_DisableSvmCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDisableSvm
 *     PciSvmCapabilitiesAreAllowed
 */

__int64 __fastcall PciIommuBusInterface_DisableSvmCapabilities(__int64 a1, unsigned int *a2)
{
  ULONG_PTR v3; // rbx
  _BYTE *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // r9
  char v9; // r8

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  if ( !PciSvmCapabilitiesAreAllowed(a2)
    || *(_BYTE *)(v5 + 8) == (_BYTE)v6
    || (*v4 & (unsigned __int8)~*(_BYTE *)(v5 + 12) & 7) != 0 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v3 + 312) = v6;
  *(_QWORD *)(v3 + 320) = v6;
  v7 = *(unsigned int *)v4;
  v8 = (v7 & 2) != 0;
  v9 = (v7 & 4) != 0;
  LOBYTE(v7) = v7 & 1;
  ExpressDisableSvm(v3, v7, v9, v8);
  *(_DWORD *)(v3 + 96) &= 0xFFFFFFC3;
  return 0LL;
}
