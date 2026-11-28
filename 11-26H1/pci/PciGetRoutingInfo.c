/*
 * XREFs of PciGetRoutingInfo @ 0x140018660
 * Callers:
 *     PciIommuBusInterface_GetDeviceId @ 0x140018370 (PciIommuBusInterface_GetDeviceId.c)
 *     PciIommuBusInterface_Constructor @ 0x140085020 (PciIommuBusInterface_Constructor.c)
 *     PciRoutingInterface_GetRoutingInfo @ 0x14009AA50 (PciRoutingInterface_GetRoutingInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall PciGetRoutingInfo(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // cl

  if ( a2 )
  {
    *a2 = 0;
    v7 = *(_QWORD *)(a1 + 216);
    if ( v7 )
    {
      if ( !_bittest16((const signed __int16 *)(v7 + 42), 9u) )
        goto LABEL_2;
      v8 = *(_DWORD *)(v7 + 48);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 208);
      if ( !v9 || !_bittest16((const signed __int16 *)(v9 + 16), 9u) )
        goto LABEL_2;
      v8 = *(_DWORD *)(v9 + 20);
    }
    *a2 = (v8 >> 3) & 3;
  }
LABEL_2:
  if ( a3 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(v4 + 176);
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 920) & 0x8000LL) == 0 )
      {
        do
          v4 = *(_QWORD *)(v4 + 136);
        while ( (*(_DWORD *)(*(_QWORD *)(v4 + 176) + 920LL) & 0x8000LL) == 0 );
      }
      v6 = *(_DWORD *)(v4 + 320);
    }
    else
    {
      v6 = 3;
    }
    *(_QWORD *)a3 = 0LL;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = (unsigned __int16)(*(_DWORD *)(a1 + 32) >> 8);
    if ( v6 == 3 )
    {
      *(_DWORD *)a3 = 1;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(a1 + 32);
      *(_BYTE *)(a3 + 9) = *(_BYTE *)(a1 + 36) & 0x1F;
      *(_BYTE *)(a3 + 10) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
    }
    else if ( v6 )
    {
      *(_DWORD *)a3 = 3;
      *(_BYTE *)(a3 + 8) = *(_BYTE *)(v4 + 324);
      *(_BYTE *)(a3 + 9) = *(_BYTE *)(v4 + 328);
    }
    else
    {
      *(_DWORD *)a3 = 2;
      v10 = *(_QWORD *)(v4 + 136);
      if ( *(_QWORD *)(v10 + 176) )
      {
        v11 = 0;
        *(_BYTE *)(a3 + 8) = *(_BYTE *)(v4 + 324);
        *(_BYTE *)(a3 + 9) = 0;
      }
      else
      {
        *(_BYTE *)(a3 + 8) = *(_BYTE *)(v10 + 324);
        *(_BYTE *)(a3 + 9) = *(_BYTE *)(*(_QWORD *)(v4 + 176) + 8LL) & 0x1F;
        v11 = (*(_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL) >> 5) & 7;
      }
      *(_BYTE *)(a3 + 10) = v11;
    }
  }
}
