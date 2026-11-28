/*
 * XREFs of ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x18007BF74
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     ?AddLaunches@CUASession@@UEAAXI@Z @ 0x18007B290 (-AddLaunches@CUASession@@UEAAXI@Z.c)
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x18007B2C0 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CUACount::IncCount(__int64 a1, int a2)
{
  CUASession *v2; // rdi
  void (__fastcall *v3)(CUASession *, unsigned int); // rsi

  if ( !a2 )
  {
    ++*(_DWORD *)(a1 + 4);
    v2 = *(CUASession **)(a1 + 72);
    v3 = *(void (__fastcall **)(CUASession *, unsigned int))(*(_QWORD *)v2 + 16LL);
    if ( v3 == CUASession::AddLaunches )
    {
      CUASession::AddLaunches(v2, 1u);
      return;
    }
    goto LABEL_8;
  }
  if ( a2 != 1 )
    return;
  ++*(_DWORD *)(a1 + 8);
  v2 = *(CUASession **)(a1 + 72);
  v3 = *(void (__fastcall **)(CUASession *, unsigned int))(*(_QWORD *)v2 + 32LL);
  if ( v3 != CUASession::AddSwitches )
  {
LABEL_8:
    v3(v2, 1u);
    return;
  }
  CUASession::AddSwitches(v2, 1u);
}
