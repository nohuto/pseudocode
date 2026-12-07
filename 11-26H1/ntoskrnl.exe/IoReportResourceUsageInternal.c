/*
 * XREFs of IoReportResourceUsageInternal
 * Callers:
 *     IoReportDetectedDevice
 *     IoReportResourceForDetection
 *     IoReportResourceUsage
 * Callees:
 *     ExFreePoolWithTag
 *     IopChangeInterfaceType
 *     IopLegacyResourceAllocation
 *     PnpCmResourcesToIoResources
 */

__int64 __fastcall IoReportResourceUsageInternal(
        __int64 a1,
        void *a2,
        struct _DRIVER_OBJECT *a3,
        unsigned int *a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        int a8,
        int a9,
        _BYTE *a10)
{
  unsigned int *v10; // rbx
  int v12; // r12d
  _DWORD *v13; // rdi
  _BYTE *v15; // r14
  unsigned int v16; // esi
  char v17; // bp
  int v18; // ebx
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  P = a2;
  v10 = a7;
  v12 = a1;
  if ( !a7 )
  {
    if ( !a4 )
    {
LABEL_8:
      v10 = 0LL;
      v13 = 0LL;
      goto LABEL_9;
    }
    v10 = a4;
  }
  if ( !*v10 || !v10[4] )
  {
    goto LABEL_8;
  }
  v13 = PnpCmResourcesToIoResources(a1, v10, 12288);
  if ( !v13 )
  {
    return 3221225473LL;
  }
LABEL_9:
  v15 = a10;
  v16 = 0;
  P = v10;
  v17 = 0;
  *a10 = 1;
  while ( 1 )
  {
    v18 = IopLegacyResourceAllocation(v12, a3, a6, (__int64)v13, (const void **)&P);
    if ( v18 >= 0 )
    {
      break;
    }
    if ( IopChangeInterfaceType((__int64)v13, (int **)&P) )
    {
      ++v16;
      v17 = 1;
      if ( v16 < 2 )
      {
        continue;
      }
    }
    goto LABEL_15;
  }
  *v15 = 0;
LABEL_15:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  if ( v17 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v18 < 0 )
  {
    if ( v18 != -1073741670 )
    {
      return (unsigned int)-1073741800;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v18;
}
