/*
 * XREFs of ?ReportMuxGpuChild@DISPLAY_MUX_PAIRING@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 * Callers:
 *     ?ReportMuxGpuChild@DISPLAY_MUX_MGR@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CheckForNewMuxPairing@DISPLAY_MUX_PAIRING@@AEAAJXZ
 *     ?DoesGpuChildMatchMuxTargets@DISPLAY_MUX_DEVICE@@QEAA?AW4MUX_GPU_CHILD@@PEBU_UNICODE_STRING@@@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::ReportMuxGpuChild(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v6; // rdx
  __int64 result; // rax
  NTSTATUS v8; // esi
  int DoesGpuChildMatchMuxTargets; // eax
  __int64 v10; // rsi
  _BYTE *v11; // rax
  void *v12; // rcx
  _DWORD *v13; // rcx
  unsigned int v14; // edi
  signed int v15; // edx
  __int64 v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm1
  int v19; // eax
  unsigned int v20; // ebx
  UNICODE_STRING v21; // [rsp+50h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+60h] [rbp-38h] BYREF

  if ( !DISPLAY_MUX_PAIRING::IsOperational((DISPLAY_MUX_PAIRING *)a1) )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225534LL;
    WdLogGlobalForLineNumber = 2012;
    return result;
  }
  DestinationString = 0LL;
  v21 = 0LL;
  RtlInitAnsiString(&DestinationString, (PCSZ)(v6 + 224));
  v8 = RtlAnsiStringToUnicodeString(&v21, &DestinationString, 1u);
  if ( v8 < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2024;
    DISPLAY_MUX_PAIRING::SetPairingStatus((DISPLAY_MUX_PAIRING *)a1, 13, v8);
    ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v21);
    return (unsigned int)v8;
  }
  DoesGpuChildMatchMuxTargets = DISPLAY_MUX_DEVICE::DoesGpuChildMatchMuxTargets(
                                  *(const UNICODE_STRING **)(a1 + 8),
                                  &v21);
  if ( DoesGpuChildMatchMuxTargets == 1 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2034;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pGpuChild1", 2034LL, 0LL, 0LL, 0LL, 0LL);
    }
    v10 = 16LL;
  }
  else
  {
    if ( DoesGpuChildMatchMuxTargets != 2 )
    {
      v14 = -1073741823;
      v15 = 7;
      goto LABEL_25;
    }
    if ( *(_QWORD *)(a1 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2042;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pGpuChild2", 2042LL, 0LL, 0LL, 0LL, 0LL);
    }
    v10 = 24LL;
  }
  v11 = operator new(0x16CuLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    v11[360] = 0;
  }
  v12 = *(void **)(v10 + a1);
  *(_QWORD *)(v10 + a1) = v11;
  if ( v12 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  }
  v13 = *(_DWORD **)(v10 + a1);
  if ( !v13 )
  {
    v14 = -1073741801;
    v15 = 10;
LABEL_25:
    DISPLAY_MUX_PAIRING::SetPairingStatus((DISPLAY_MUX_PAIRING *)a1, v15, v14);
    ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v21);
    return v14;
  }
  v16 = 2LL;
  *v13 = a3;
  v17 = v13 + 1;
  do
  {
    *v17 = *a2;
    v17[1] = a2[1];
    v17[2] = a2[2];
    v17[3] = a2[3];
    v17[4] = a2[4];
    v17[5] = a2[5];
    v17[6] = a2[6];
    v18 = a2[7];
    a2 += 8;
    v17[7] = v18;
    v17 += 8;
    --v16;
  }
  while ( v16 );
  *v17 = *a2;
  v17[1] = a2[1];
  v17[2] = a2[2];
  v17[3] = a2[3];
  v17[4] = a2[4];
  v17[5] = a2[5];
  *((_DWORD *)v17 + 24) = *((_DWORD *)a2 + 24);
  v19 = DISPLAY_MUX_PAIRING::CheckForNewMuxPairing((DISPLAY_MUX_PAIRING *)a1);
  v20 = v19;
  if ( v19 >= 0 )
  {
    ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v21);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 2076;
    ((void (__fastcall *)(UNICODE_STRING *))RtlFreeUnicodeString)(&v21);
    return v20;
  }
}
