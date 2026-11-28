/*
 * XREFs of FlIfProviderQueryObject @ 0x1C0180450
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall FlIfProviderQueryObject(__int64 *a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v4; // r10
  unsigned int v5; // edi
  const void *v7; // rdx
  unsigned int v8; // ebx
  int AllParameters; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx

  v4 = a1[72];
  v5 = 0;
  if ( !v4 )
    v4 = a1[73];
  if ( a2 > 0x1010102 )
    return (unsigned int)FlpNdisRequest(v4, 0, 0, a2, (__int64)a4, *a3, 0LL);
  if ( a2 < 0x1010101 )
  {
    switch ( a2 )
    {
      case 0x10280u:
      case 0x10288u:
      case 0x1028Au:
        goto LABEL_24;
      case 0x10281u:
      case 0x10282u:
      case 0x10286u:
        if ( (unsigned int)*a3 >= 8 )
        {
          *a4 = 0LL;
          *a3 = 8;
        }
        return v5;
      case 0x10283u:
      case 0x1028Du:
        v7 = (const void *)(v4 + 944);
        goto LABEL_13;
      case 0x10284u:
        v7 = (const void *)(v4 + 960);
        goto LABEL_9;
      case 0x10285u:
        v7 = (const void *)(v4 + 968);
LABEL_9:
        v8 = 8;
        goto LABEL_14;
      case 0x10287u:
        v8 = 216;
        if ( (unsigned int)*a3 < 0xD8 )
          return (unsigned int)-1073676266;
        AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
        goto LABEL_20;
      case 0x10289u:
        v7 = (char *)a1 + 60;
        v8 = 516;
        goto LABEL_14;
      case 0x1028Bu:
        v7 = (const void *)(v4 + 960);
        v8 = 16;
        goto LABEL_14;
      case 0x1028Cu:
        v7 = (const void *)(v4 + 1012);
LABEL_13:
        v8 = 4;
LABEL_14:
        if ( *a3 < v8 )
          return (unsigned int)-1073676266;
        memmove(a4, v7, v8);
        break;
      default:
        return (unsigned int)FlpNdisRequest(v4, 0, 0, a2, (__int64)a4, *a3, 0LL);
    }
    goto LABEL_16;
  }
LABEL_24:
  v8 = 0;
  v10 = a2 - 66176;
  if ( v10 )
  {
    v11 = v10 - 8;
    if ( v11 && (v12 = v11 - 2) != 0 )
    {
      if ( v12 - 16776823 > 1 )
        goto LABEL_32;
      v8 = 34;
    }
    else
    {
      v8 = 4;
    }
  }
  else
  {
    v8 = 1;
  }
  if ( *a3 < v8 )
    return (unsigned int)-1073676266;
LABEL_32:
  AllParameters = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 1LL);
LABEL_20:
  v5 = AllParameters;
  if ( AllParameters >= 0 )
LABEL_16:
    *a3 = v8;
  return v5;
}
