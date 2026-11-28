/*
 * XREFs of TlRdmaAttachClient @ 0x1401B4890
 * Callers:
 *     <none>
 * Callees:
 *     NmrIsEqualNpiModuleId @ 0x1401B4830 (NmrIsEqualNpiModuleId.c)
 */

__int64 __fastcall TlRdmaAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6, _QWORD *a7)
{
  _QWORD *Pool2; // rax
  void *v11; // rbx
  unsigned int v12; // esi

  if ( !NmrIsEqualNpiModuleId(*(PNPI_MODULEID *)(a3 + 16), &NPI_MS_WSK_MODULEID) )
    return 3221226169LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1131441222LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 208), (signed __int64)Pool2, 0LL) )
  {
    v12 = -1073741823;
LABEL_9:
    ExFreePoolWithTag(v11, 0);
    return v12;
  }
  Pool2[1] = 0LL;
  Pool2[5] = a2 - 8;
  *Pool2 = 0LL;
  Pool2[3] = a1;
  *(_DWORD *)(*(_QWORD *)(a2 + 208) + 32LL) = 2;
  *a6 = *(_QWORD *)(a2 + 208);
  *a7 = RdmaTLProviderDispatch;
  v12 = NdisRegisterProtocolDriver(
          (NDIS_HANDLE)(a2 - 8),
          (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(a2 + 232),
          (PNDIS_HANDLE)(a2 + 360));
  if ( v12 )
  {
    *(_QWORD *)(a2 + 208) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
