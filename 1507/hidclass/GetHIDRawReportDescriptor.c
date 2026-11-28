/*
 * XREFs of GetHIDRawReportDescriptor @ 0x1C001FD1C
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x1C0020070 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000D384 (WPP_RECORDER_SF_dd.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DAF0 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DBD8 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_diDd @ 0x1C00102AC (WPP_RECORDER_SF_diDd.c)
 *     HidpCallDriverSynchronous @ 0x1C00215A0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHIDRawReportDescriptor(const struct _TlgProvider_t *a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rbp
  _QWORD *v4; // r13
  PVOID PoolWithTag; // rax
  void *v7; // r14
  int v8; // r15d
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  unsigned __int64 KeywordAny; // rcx
  int v17; // r9d
  int v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v14 = -1073741668;
    KeywordAny = a1[9].KeywordAny;
    v17 = 14;
    goto LABEL_16;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a3, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    KeywordAny = a1[9].KeywordAny;
    v17 = 13;
LABEL_16:
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_d(KeywordAny, (_DWORD)a2, 2, v17, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids, v14);
    return (unsigned int)v14;
  }
  memset(PoolWithTag, 0, (unsigned int)v3);
  v8 = 0;
  while ( 1 )
  {
    v9 = v4[23];
    v4[14] = v7;
    *(_BYTE *)(v9 - 72) = 15;
    *(_DWORD *)(v9 - 64) = v3;
    *(_DWORD *)(v9 - 48) = 720903;
    v10 = HidpCallDriverSynchronous(*(_QWORD *)&a1->LevelPlus1, v4);
    v14 = v10;
    if ( v10 < 0 )
    {
      LODWORD(v20) = v10;
      LODWORD(v19) = v8;
      WPP_RECORDER_SF_dd(
        a1[9].KeywordAny,
        3u,
        2u,
        0xBu,
        (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
        v19,
        v20);
      TraceLoggingIrpIoctlFailedWithStatus(a1, 0xB0007uLL);
      goto LABEL_12;
    }
    if ( v4[7] == v3 )
      break;
    v14 = -1073741668;
    v20 = v4[7];
    WPP_RECORDER_SF_diDd(a1[9].KeywordAny, v11, v12, v13, v18);
    TraceLoggingIrpIoctlFailed((__int64)a1, 720903LL, (__int64)"Returned length does not match");
LABEL_12:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_7;
  }
  LODWORD(a1[1].ProviderMetadataPtr) = v3;
  *(_QWORD *)&a1[1].LevelPlus1 = v7;
LABEL_7:
  if ( v14 < 0 )
  {
    LOBYTE(v11) = 3;
    WPP_RECORDER_SF_d(a1[9].KeywordAny, v11, 2, 12, (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids, 3);
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v14;
}
