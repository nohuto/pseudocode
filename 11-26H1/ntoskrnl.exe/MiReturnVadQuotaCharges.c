/*
 * XREFs of MiReturnVadQuotaCharges
 * Callers:
 *     MiFinishVadDeletion
 * Callees:
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     MiVadPureReserve
 *     PsReturnProcessNonPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall MiReturnVadQuotaCharges(__int64 a1, ULONG_PTR a2, int a3)
{
  _BYTE *v6; // rdi
  _BYTE *v7; // rbx

  if ( (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) >= 0x7FFFFFFFDLL )
  {
    if ( (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      v7 = (_BYTE *)(a1 + 68);
      if ( a1 != -68 )
      {
        MiConfirmQuotaProcess(v7, a2);
        MiConfirmQuotaAmount(v7, 0x48uLL);
      }
      PsReturnProcessNonPagedPoolQuota(a2, 0x48uLL);
      if ( v7 )
      {
        *v7 = 0;
      }
    }
  }
  else
  {
    v6 = (_BYTE *)(a1 + 68);
    if ( a1 != -68 )
    {
      MiConfirmQuotaProcess((_BYTE *)(a1 + 68), a2);
      MiConfirmQuotaAmount(v6, 0x90uLL);
    }
    PsReturnProcessNonPagedPoolQuota(a2, 0x90uLL);
    if ( v6 )
    {
      *v6 = 0;
    }
    if ( a3 )
    {
      if ( !MiVadPureReserve(a1) )
      {
        PsReturnProcessPagedPoolQuota(
          a2,
          8
        * ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32))
         - (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)))
        + 8);
      }
    }
  }
}
