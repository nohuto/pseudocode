/*
 * XREFs of TcpStartReassemblyModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  ReassemblyPool = PplCreateLookasideList(0LL, 0LL, a3, NonPagedPoolNx, 0, 0x30uLL, 0x48526354u, 0, 'HRcT');
  if ( ReassemblyPool )
  {
    TcpStartedModules |= 0x20000uLL;
    return 0LL;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"reassembly pool (TCP)");
    }
    return 3221225495LL;
  }
}
