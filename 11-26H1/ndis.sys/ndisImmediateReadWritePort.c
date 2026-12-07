/*
 * XREFs of ndisImmediateReadWritePort
 * Callers:
 *     NdisImmediateReadPortUchar
 *     NdisImmediateReadPortUlong
 *     NdisImmediateReadPortUshort
 *     NdisImmediateWritePortUchar
 *     NdisImmediateWritePortUlong
 *     NdisImmediateWritePortUshort
 * Callees:
 *     ?ndisTranslateResources@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HT_LARGE_INTEGER@@PEAT2@PEAPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     ndisEndMapping
 *     ndisStartMapping
 */

char __fastcall ndisImmediateReadWritePort(__int64 a1, ULONG a2, unsigned __int8 *a3, unsigned int a4, char a5)
{
  struct _NDIS_MINIPORT_BLOCK *v5; // rcx
  char v9; // si
  INTERFACE_TYPE BusType; // r12d
  ULONG BusNumber; // r13d
  int started; // eax
  union _LARGE_INTEGER v14; // [rsp+40h] [rbp-10h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v15; // [rsp+48h] [rbp-8h] BYREF
  void *v16; // [rsp+80h] [rbp+30h] BYREF
  char v17; // [rsp+88h] [rbp+38h] BYREF

  v5 = *(struct _NDIS_MINIPORT_BLOCK **)(a1 + 8);
  v9 = 0;
  v17 = 0;
  BusType = v5->BusType;
  BusNumber = v5->BusNumber;
  v16 = 0LL;
  v15 = 0LL;
  if ( a5 )
  {
    switch ( a4 )
    {
      case 1u:
        *a3 = -1;
        break;
      case 2u:
        *(_WORD *)a3 = -1;
        break;
      case 4u:
        *(_DWORD *)a3 = -1;
        break;
    }
  }
  v14.QuadPart = 0LL;
  started = ndisTranslateResources(v5, 1, (union _LARGE_INTEGER)a2, &v14, &v15);
  if ( !started )
  {
    LODWORD(v16) = v14.LowPart;
    if ( !v15 )
    {
      started = ndisStartMapping(BusType, BusNumber, a2, a4, BusType != Internal, &v16, (PHYSICAL_ADDRESS)&v17);
      if ( started < 0 )
      {
        return started;
      }
      v9 = v17;
    }
    if ( a5 )
    {
      if ( a4 == 1 )
      {
        LOBYTE(started) = __inbyte((unsigned __int16)v16);
        *a3 = started;
      }
      else
      {
        LOBYTE(started) = a4 - 2;
        if ( a4 == 2 )
        {
          LOWORD(started) = __inword((unsigned __int16)v16);
          *(_WORD *)a3 = started;
        }
        else if ( a4 == 4 )
        {
          started = __indword((unsigned __int16)v16);
          *(_DWORD *)a3 = started;
        }
      }
    }
    else if ( a4 == 1 )
    {
      LOBYTE(started) = *a3;
      __outbyte((unsigned __int16)v16, *a3);
    }
    else
    {
      LOBYTE(started) = a4 - 2;
      if ( a4 == 2 )
      {
        LOWORD(started) = *(_WORD *)a3;
        __outword((unsigned __int16)v16, *(_WORD *)a3);
      }
      else if ( a4 == 4 )
      {
        started = *(_DWORD *)a3;
        __outdword((unsigned __int16)v16, *(_DWORD *)a3);
      }
    }
    if ( v9 )
    {
      LOBYTE(started) = ndisEndMapping(v16, a4, v9);
    }
  }
  return started;
}
