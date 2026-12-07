/*
 * XREFs of DxgkReserveGpuVirtualAddressRangeCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapter
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReserveGpuVirtualAddressRangeCB(__int64 a1, __int128 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGADAPTER *DxgAdapter; // rdi
  struct DXGGLOBAL *Global; // rax
  __int64 v8; // r8
  unsigned int v9; // ecx
  __int128 *v10; // r14
  unsigned int v11; // edi
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+60h] [rbp-19h]
  __int128 v15; // [rsp+70h] [rbp-9h]
  _BYTE v16[8]; // [rsp+80h] [rbp+7h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+Fh] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v16);
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v5, v4) + 102) & 0x80) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 349;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KMD should not reserve GPU VA for the VM worker process",
      349LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v16[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225485LL;
  }
  else
  {
    DxgAdapter = (struct DXGADAPTER *)DpiGetDxgAdapter(a1);
    if ( (unsigned __int8)DXGADAPTER::IsGpuVaIoMmuGlobalSupported(DxgAdapter) )
    {
      v11 = -1073741637;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 358;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Reserving GPU VA ranges is not supported with GpuVaIoMmuGlobal",
        358LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( *((_BYTE *)Global + 1674)
        && (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1668),
                              DxgAdapter) )
      {
        v11 = -1073741637;
      }
      else
      {
        v8 = *((_QWORD *)DxgAdapter + 405);
        v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DxgAdapter + 27) + 64LL) + 40LL) + 28LL);
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        if ( v9 <= 0x5003 )
        {
          v10 = &v13;
          LODWORD(v14) = *((_DWORD *)a2 + 4);
          v13 = *a2;
          *(_QWORD *)&v15 = 0LL;
          *((_QWORD *)&v14 + 1) = 0LL;
        }
        else
        {
          v10 = a2;
        }
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(*(_QWORD *)(v8 + 760) + 8LL) + 784LL))(
                *(_QWORD *)(v8 + 768),
                v10);
        *((_QWORD *)a2 + 3) = *((_QWORD *)v10 + 3);
      }
    }
    if ( v16[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return v11;
  }
}
