/*
 * XREFs of SepInformLsaOfDeletedLogon
 * Callers:
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     SepQueueWorkItem
 */

void __fastcall SepInformLsaOfDeletedLogon(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *Pool2; // rbx

  Pool2 = a3;
  if ( a3 || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'wLeS')) != 0LL )
  {
    Pool2[3] = *a1;
    *((_DWORD *)Pool2 + 8) = 3;
    *((_DWORD *)Pool2 + 9) = 8;
    Pool2[5] = 0LL;
    *((_DWORD *)Pool2 + 12) = 0;
    Pool2[2] = 1LL;
    Pool2[7] = a2;
    if ( !SepQueueWorkItem((__int64)&SepLsaDeletedLogonQueueInfo, (__int64)Pool2, 0LL) )
    {
      if ( a2 )
      {
        ObfDereferenceObjectWithTag(a2, 'sLeS');
      }
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'sLeS');
  }
}
