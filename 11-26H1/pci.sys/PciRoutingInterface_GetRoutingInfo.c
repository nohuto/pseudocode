/*
 * XREFs of PciRoutingInterface_GetRoutingInfo
 * Callers:
 *     <none>
 * Callees:
 *     PciGetRoutingInfo
 */

__int64 __fastcall PciRoutingInterface_GetRoutingInfo(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _QWORD *a8,
        _BYTE *a9,
        _BYTE *a10,
        __int64 a11)
{
  _QWORD *i; // r10
  __int64 v12; // rcx
  __int64 v14; // r11

  if ( a9 )
  {
    *a9 = 0;
  }
  for ( i = PciLegacyDeviceHead; i; i = (_QWORD *)*i )
  {
    v14 = i[1];
    if ( v14 == a1 )
    {
      goto LABEL_31;
    }
    if ( *((_DWORD *)i + 4) == *a2 && *((_DWORD *)i + 5) == *a3 )
    {
      if ( !v14 )
      {
        i[1] = a1;
LABEL_31:
        if ( a2 )
        {
          *a2 = *((_DWORD *)i + 4);
        }
        if ( a3 )
        {
          *a3 = *((_DWORD *)i + 5);
        }
        if ( a4 )
        {
          *a4 = *((_BYTE *)i + 24);
        }
        if ( a5 )
        {
          *a5 = *((_BYTE *)i + 25);
        }
        if ( a6 )
        {
          *a6 = *((_BYTE *)i + 26);
        }
        if ( a7 )
        {
          *a7 = *((_BYTE *)i + 27);
        }
        if ( a8 )
        {
          *a8 = i[4];
        }
        return 0LL;
      }
      break;
    }
  }
  if ( *(PDRIVER_OBJECT *)(a1 + 8) != PciDriverObject )
  {
    return 3221226021LL;
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( !v12 || *(_DWORD *)v12 != 1147757392 )
  {
    return 3221226021LL;
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(v12 + 32);
  }
  if ( a3 )
  {
    *a3 = *(_DWORD *)(v12 + 36);
  }
  if ( a4 )
  {
    *a4 = *(_BYTE *)(v12 + 1356);
  }
  if ( a5 )
  {
    *a5 = *(_BYTE *)(v12 + 53);
  }
  if ( a6 )
  {
    *a6 = *(_BYTE *)(v12 + 45);
  }
  if ( a7 )
  {
    *a7 = *(_BYTE *)(v12 + 46);
  }
  if ( a8 )
  {
    *a8 = *(_QWORD *)(*(_QWORD *)(v12 + 144) + 312LL);
  }
  PciGetRoutingInfo(v12, a10, a11);
  return 0LL;
}
