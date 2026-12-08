/*
 * XREFs of DpiReportAdapter
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqUR1qqtqqqqqqx_EtwWriteTransfer
 *     memset
 */

void __fastcall DpiReportAdapter(PDEVICE_OBJECT a1, __int64 a2)
{
  _DWORD *DeviceExtension; // rbx
  unsigned int v4; // esi
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdi
  unsigned int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 i; // r14
  __int64 v11; // rbx
  _OWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  _OWORD *v15; // rcx
  __int128 v16; // xmm1
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  _DWORD v29[1028]; // [rsp+80h] [rbp-80h] BYREF

  if ( bTracingEnabled )
  {
    DeviceExtension = a1->DeviceExtension;
    v4 = 1;
    if ( DeviceExtension[710] )
    {
      v4 = DeviceExtension[710];
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v4, 'trpD');
    v6 = Pool2;
    if ( Pool2 )
    {
      v7 = DeviceExtension[710];
      if ( v7 )
      {
        v8 = *((_QWORD *)DeviceExtension + 354);
        v9 = 0LL;
        do
        {
          Pool2[v9] = *(_QWORD *)(*(_QWORD *)(v8 + 8 * v9) + 64LL);
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < v7 );
      }
      else
      {
        *Pool2 = DeviceExtension;
      }
    }
    else
    {
      v4 = 0;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 3724;
    }
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      memset(v29, 0, sizeof(v29));
      v11 = v6[i];
      v29[1025] = *(_DWORD *)(v11 + 500);
      v29[1026] = *(_DWORD *)(v11 + 504);
      LOBYTE(v29[1027]) = *(_BYTE *)(v11 + 508);
      v12 = (_OWORD *)(v11 + 1112);
      v13 = *(_QWORD *)(v11 + 1112);
      if ( v13 )
      {
        v14 = 2LL;
        v15 = v29;
        do
        {
          *v15 = *v12;
          v15[1] = v12[1];
          v15[2] = v12[2];
          v15[3] = v12[3];
          v15[4] = v12[4];
          v15[5] = v12[5];
          v15[6] = v12[6];
          v16 = v12[7];
          v12 += 8;
          v15[7] = v16;
          v15 += 8;
          --v14;
        }
        while ( v14 );
        v29[1024] = 256;
      }
      if ( *(_QWORD *)(v11 + 616) )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD, int))(v11 + 616))(
                *(_QWORD *)(v11 + 568),
                0LL,
                (char *)v29 + (-(__int64)(v13 != 0) & 0x100),
                v13 != 0 ? 0x100 : 0,
                v13 != 0 ? 3840 : 4096);
        v18 = (unsigned int)(v17 + v29[1024]);
      }
      else
      {
        v18 = 0LL;
      }
      v29[1024] = v18;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v28) = *(_DWORD *)(v11 + 1140);
        LODWORD(v27) = *(_DWORD *)(v11 + 1136);
        LODWORD(v26) = *(_DWORD *)(v11 + 1132);
        LODWORD(v25) = *(_DWORD *)(v11 + 1128);
        LODWORD(v24) = *(_DWORD *)(v11 + 1124);
        LODWORD(v23) = *(_DWORD *)(v11 + 1120);
        LODWORD(v22) = LOBYTE(v29[1027]);
        LODWORD(v21) = v29[1026];
        LODWORD(v20) = v29[1025];
        LODWORD(v19) = v18;
        McTemplateK0pqUR1qqtqqqqqqx_EtwWriteTransfer(
          LOBYTE(v29[1027]),
          v18,
          v13,
          a2,
          v19,
          v29,
          v20,
          v21,
          v22,
          v23,
          v24,
          v25,
          v26,
          v27,
          v28,
          *(_QWORD *)(a2 + 412));
      }
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
}
