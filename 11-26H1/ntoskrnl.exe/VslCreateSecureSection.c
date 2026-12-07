/*
 * XREFs of VslCreateSecureSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmSizeOfMdl
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

NTSTATUS VslCreateSecureSection(
        PHANDLE Handle,
        PEPROCESS TargetProcess,
        PMDL Mdl,
        ULONG DevicePageProtection,
        ULONG Attributes)
{
  SIZE_T v9; // rax
  NTSTATUS result; // eax
  unsigned __int64 v11; // rax
  NTSTATUS v12; // ebx
  __int64 *v13[10]; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE v14[8]; // [rsp+80h] [rbp-51h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp-49h]
  ULONG v16; // [rsp+90h] [rbp-41h]
  __int64 *v17; // [rsp+98h] [rbp-39h]
  void *v18; // [rsp+A0h] [rbp-31h]
  __int64 *v19; // [rsp+A8h] [rbp-29h]

  memset_0(v14, 0, 0x68uLL);
  memset_0(v13, 0, 0x48uLL);
  *Handle = 0LL;
  if ( (Attributes & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( (Attributes & 1) == 0 && ((Mdl->ByteCount & 0xFFF) != 0 || Mdl->ByteOffset) )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v9 = MmSizeOfMdl((PVOID)Mdl->ByteOffset, Mdl->ByteCount);
  if ( v9 > 0xFFFFFFFF )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  result = VslpLockPagesForTransfer((__int64)v13, Mdl, v9, 0, 0);
  if ( result >= 0 )
  {
    v17 = v13[0];
    v19 = v13[7];
    v11 = TargetProcess->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
    v16 = DevicePageProtection;
    v15 = v11;
    v12 = VslpEnterIumSecureMode(2u, 69, 0, (__int64)v14);
    VslpUnlockPagesForTransfer(v13);
    if ( v12 >= 0 )
    {
      *Handle = v18;
    }
    return v12;
  }
  return result;
}
