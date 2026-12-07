/*
 * XREFs of PnprLoadPluginDriver
 * Callers:
 *     PnpReplacePartitionUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     memset_0
 *     MmLoadSystemImage
 *     MmUnloadSystemImage
 *     PnprGetPluginDriverImagePath
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnprLoadPluginDriver(_QWORD *a1, __int64 a2)
{
  int PluginDriverImagePath; // edi
  __int64 v5; // rcx
  int v6; // eax
  int v7; // edx
  int v8; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  PluginDriverImagePath = PnprGetPluginDriverImagePath(&DestinationString);
  if ( PluginDriverImagePath >= 0 )
  {
    PluginDriverImagePath = MmLoadSystemImage(&DestinationString, 0LL, 0LL, 2u, &v11, &v12);
    if ( PluginDriverImagePath >= 0 )
    {
      memset_0((void *)(a2 + 8), 0, 0x58uLL);
      *(_DWORD *)(a2 + 4) = 1;
      *(_DWORD *)a2 = 96;
      PluginDriverImagePath = guard_dispatch_icall_no_overrides(a2, 0LL);
      if ( PluginDriverImagePath >= 0 )
      {
        if ( *(_DWORD *)a2 >= 0x40u && *(_QWORD *)(a2 + 56) && *(_QWORD *)(a2 + 24) && *(_QWORD *)(a2 + 32) )
        {
          PluginDriverImagePath = 0;
          *a1 = v11;
          goto LABEL_23;
        }
        v5 = PnprContext;
        PluginDriverImagePath = -1073741637;
        v6 = *(_DWORD *)(PnprContext + 33288);
        if ( !v6 )
        {
          v6 = 4442;
        }
        v7 = 9;
      }
      else
      {
        v5 = PnprContext;
        v6 = *(_DWORD *)(PnprContext + 33288);
        if ( !v6 )
        {
          v6 = 4426;
        }
        v7 = 8;
      }
    }
    else
    {
      v5 = PnprContext;
      v6 = *(_DWORD *)(PnprContext + 33288);
      if ( !v6 )
      {
        v6 = 4412;
      }
      v7 = 10;
    }
    *(_DWORD *)(v5 + 33288) = v6;
    v8 = *(_DWORD *)(v5 + 33292);
    if ( !v8 )
    {
      v8 = v7;
    }
    *(_DWORD *)(v5 + 33292) = v8;
  }
  if ( v11 )
  {
    MmUnloadSystemImage(v11);
  }
LABEL_23:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 'QpnP');
  }
  return (unsigned int)PluginDriverImagePath;
}
