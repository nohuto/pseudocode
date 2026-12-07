/*
 * XREFs of PciPmeInterface_GetInformation
 * Callers:
 *     <none>
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciReadDeviceConfig
 */

char __fastcall PciPmeInterface_GetInformation(__int64 a1, char *a2, bool *a3, _BYTE *a4)
{
  __int64 v4; // rcx
  char v5; // di
  char v6; // bl
  bool v7; // bp
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  v15 = 0LL;
  v6 = 0;
  v7 = 0;
  v11 = *(_DWORD *)(v4 + 1744);
  if ( (v11 & 0x20000000) == 0 && *(_BYTE *)(v4 + 55) )
  {
    v5 = 1;
    LOBYTE(v11) = PciIsDeviceConfigSpaceUnavailable(v4);
    if ( (_BYTE)v11 )
    {
      v6 = (*(_DWORD *)(v12 + 1712) & 0x1000LL) != 0;
    }
    else
    {
      LOBYTE(v11) = PciReadDeviceConfig(v12, (unsigned __int8 *)&v15, v13, 8u);
      if ( (_BYTE)v15 == 1 )
      {
        LOBYTE(v11) = BYTE5(v15) & 1;
        v6 = BYTE5(v15) & 1;
        v7 = (v15 & 0x800000000000LL) != 0;
      }
    }
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  if ( a3 )
  {
    *a3 = v7;
  }
  if ( a4 )
  {
    *a4 = v6;
  }
  return v11;
}
