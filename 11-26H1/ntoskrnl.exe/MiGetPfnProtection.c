/*
 * XREFs of MiGetPfnProtection
 * Callers:
 *     MiGetPageProtection
 *     MiQueryPteAddResidentAttributes
 *     MiRevokeExecutePte
 *     MiSectionProtectValidPte
 * Callees:
 *     MiLocateCloneAddress
 */

__int64 __fastcall MiGetPfnProtection(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // rbx
  _KPROCESS *v9; // rcx
  int v10; // ecx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r10
  _KPROCESS *v13; // r10
  unsigned __int64 v14; // rdx

  v3 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = *(_QWORD *)v3;
  if ( v3 < 0xFFFFF6FB7DBED000uLL || v3 > 0xFFFFF6FB7DBED7F8uLL )
  {
    v5 = *(_QWORD *)v3;
    v6 = v4 >> 60;
  }
  else
  {
    if ( (v4 & 1) != 0 && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v3 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v4 |= 0x20uLL;
          }
        }
      }
    }
    v5 = *(_QWORD *)v3;
    v6 = v4 >> 60;
    if ( (*(_QWORD *)v3 & 1) != 0
      && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v13 = KeGetCurrentThread()->ApcState.Process;
      if ( v13->AddressPolicy != 1 )
      {
        v14 = v13[2].KernelWaitTime;
        if ( v14 )
        {
          if ( (*(_QWORD *)(v14 + 8 * ((v3 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            LOBYTE(v5) = v5 | 0x20;
          }
        }
      }
    }
  }
  result = v6 & 7;
  if ( (_DWORD)result )
  {
    if ( (v5 & 0x18) == 8 )
    {
      v10 = 24;
    }
    else
    {
      if ( (v5 & 0x10) == 0 )
      {
        return result;
      }
      v10 = 8;
    }
    return v10 | (unsigned int)result;
  }
  v8 = (*(_DWORD *)(a3 + 16) >> 5) & 0x1F;
  if ( *(__int64 *)(a3 + 8) > 0 && (*(_QWORD *)(a3 + 40) & 0x10000000000LL) == 0 )
  {
    return (unsigned int)MmMakeProtectNotWriteCopy[v8];
  }
  v9 = KeGetCurrentThread()->ApcState.Process;
  if ( v9[1].IdealProcessorAssignmentBlock )
  {
    if ( MiLocateCloneAddress((__int64)v9, *(_QWORD *)(a3 + 8) | 0x8000000000000000uLL) )
    {
      LODWORD(v8) = MmMakeProtectNotWriteCopy[v8];
    }
  }
  return (unsigned int)v8;
}
