/*
 * XREFs of DpiFdoQuerySysMmAdapterCaps
 * Callers:
 *     DpiFdoCreateSysMmAdapter
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GpuVaIoMmuEnabled@DXGGLOBAL@@QEAAEXZ
 *     _guard_dispatch_icall
 *     DpiReadPnpRegistryValue
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiFdoQuerySysMmAdapterCaps(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  bool v6; // cf
  __int64 (__fastcall *v10)(__int64, __int128 *); // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 (__fastcall *v14)(__int64, __int128 *); // rax
  int v15; // eax
  __int64 v16; // rdi
  unsigned int v17; // edx
  DXGGLOBAL *Global; // rax
  __int64 v19; // rcx
  unsigned int v20; // eax
  int v21; // ecx
  int v22; // [rsp+30h] [rbp-40h] BYREF
  int v23; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  __int128 v26; // [rsp+50h] [rbp-20h]
  __int128 v27; // [rsp+60h] [rbp-10h]
  int v28; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v29; // [rsp+B8h] [rbp+48h] BYREF

  v28 = a3;
  v6 = *(_DWORD *)(a4 + 28) < 0x11008u;
  v25 = 0LL;
  LODWORD(v25) = 34;
  v24 = 0LL;
  v29 = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( !v6 )
  {
    LODWORD(v26) = 4;
    *((_QWORD *)&v25 + 1) = &v28;
  }
  *((_QWORD *)&v26 + 1) = &v24;
  v10 = *(__int64 (__fastcall **)(__int64, __int128 *))(a4 + 272);
  LODWORD(v27) = 8;
  v11 = v10(a5, &v25);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 9324;
    return v12;
  }
  v6 = *(_DWORD *)(a4 + 28) < 0x11008u;
  LODWORD(v25) = 35;
  if ( !v6 )
  {
    LODWORD(v26) = 4;
    *((_QWORD *)&v25 + 1) = &v28;
  }
  *((_QWORD *)&v26 + 1) = &v29;
  v14 = *(__int64 (__fastcall **)(__int64, __int128 *))(a4 + 272);
  LODWORD(v27) = 4;
  v15 = v14(a5, &v25);
  v12 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry1(2LL, v15);
    WdLogGlobalForLineNumber = 9346;
    return v12;
  }
  v16 = a6;
  v17 = *(_DWORD *)(a6 + 16) & 0xFFFFFFFE;
  *(_QWORD *)a6 = v24;
  *(_DWORD *)(v16 + 16) = v29 & 4 | v29 & 2 | v29 & 1 | v17 & 0xFFFFFFF9;
  if ( (unsigned int)Feature_Servicing_GraphicsKernel_ATS__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(v16 + 16) = *(_DWORD *)(v16 + 16) & 0xFFFFFFBF | (2 * (v29 & 0x20));
  }
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::GpuVaIoMmuEnabled(Global) )
  {
    v22 = 0;
    v23 = 0;
    if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (int)DpiReadPnpRegistryValue(a2, L"DxgkGpuVaIommuSupported", (char *)&v22, 4u, 2) >= 0 )
      {
        v29 = v29 & 0xFFFFFFF7 | (v22 != 0 ? 8 : 0);
      }
      v19 = a2;
    }
    else
    {
      if ( (int)DpiReadPnpRegistryValue(*(_QWORD *)(a1 + 24), L"DxgkGpuVaIommuSupported", (char *)&v22, 4u, 2) >= 0 )
      {
        v29 = v29 & 0xFFFFFFF7 | (v22 != 0 ? 8 : 0);
      }
      v19 = *(_QWORD *)(a1 + 24);
    }
    if ( (int)DpiReadPnpRegistryValue(v19, L"DxgkGpuVaIommuGlobalSupported", (char *)&v23, 4u, 2) < 0 )
    {
      LOBYTE(v20) = v29;
    }
    else
    {
      v20 = v29 & 0xFFFFFFEF | (v23 != 0 ? 0x10 : 0);
      v29 = v20;
    }
    *(_DWORD *)(v16 + 16) = v20 & 0x10 | v20 & 8 | *(_DWORD *)(v16 + 16) & 0xFFFFFFE7;
  }
  v21 = *(_DWORD *)(v16 + 16);
  if ( (v21 & 0x18) != 0 )
  {
    *(_DWORD *)(v16 + 16) = v21 | 5;
    if ( (v21 & 0x10) != 0 )
    {
      v23 = 0;
      if ( !(unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        DpiReadPnpRegistryValue(*(_QWORD *)(a1 + 24), L"DualSmmu", (char *)&v23, 4u, 2);
LABEL_30:
        *(_DWORD *)(v16 + 16) = (v23 != 0 ? 0x20 : 0) | *(_DWORD *)(v16 + 16) & 0xFFFFFFDF;
        return 0LL;
      }
      if ( (int)DpiReadPnpRegistryValue(a2, L"DualSmmu", (char *)&v23, 4u, 2) >= 0 )
      {
        goto LABEL_30;
      }
    }
  }
  return 0LL;
}
