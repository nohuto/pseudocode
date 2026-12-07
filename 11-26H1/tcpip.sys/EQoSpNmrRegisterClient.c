/*
 * XREFs of EQoSpNmrRegisterClient
 * Callers:
 *     EQoSpNetRateControlDispatch
 * Callees:
 *     memset
 */

__int64 EQoSpNmrRegisterClient()
{
  char *Pool2; // rax
  char *v1; // rbx
  NTSTATUS v3; // ebx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'ySQE');
  EQoSpNmrBindingContext = Pool2;
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset(Pool2, 0, 0x90uLL);
  *((_WORD *)v1 + 1) = 72;
  *((_QWORD *)v1 + 1) = EQoSpNotifyAttachProvider;
  *((_WORD *)v1 + 17) = 40;
  *((_QWORD *)v1 + 2) = EQoSpNotifyDetachProvider;
  *((_WORD *)v1 + 37) = 44;
  *((_QWORD *)v1 + 5) = &NPI_UQOS_INTERFACE_ID;
  *((_DWORD *)v1 + 28) = -1;
  *((_QWORD *)v1 + 6) = &NPI_MS_EQOSPROXY_MODULEID;
  *((_QWORD *)v1 + 8) = v1 + 72;
  *((_WORD *)v1 + 36) = 2;
  *(_OWORD *)(v1 + 76) = EQoSpNmrClientRegistrationName;
  *((_DWORD *)v1 + 23) = 121;
  v3 = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)v1, 0LL, (PHANDLE)v1 + 15);
  if ( v3 < 0 )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 'ySQE');
    EQoSpNmrBindingContext = 0LL;
  }
  return (unsigned int)v3;
}
