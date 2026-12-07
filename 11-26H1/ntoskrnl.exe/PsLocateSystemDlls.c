/*
 * XREFs of PsLocateSystemDlls
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExVerifySuite
 *     PspChooseSystemDll
 *     PspLocateSystemDll
 *     PspMapSystemDll
 *     VslGetNestedPageProtectionFlags
 */

__int64 PsLocateSystemDlls()
{
  int v0; // esi
  __int64 v1; // rbx
  _UNKNOWN **v2; // r10
  int v3; // eax
  _UNKNOWN **v4; // rdx
  NTSTATUS SystemDll; // eax

  if ( !ExVerifySuite(EmbeddedNT) || (PsEmbeddedNTMask & 1) == 0 )
  {
    v0 = (VslGetNestedPageProtectionFlags(0LL) & 4) != 0 ? 4 : 0;
    PspChooseSystemDll((__int64)PspSystemDlls[0]);
    v1 = 0LL;
    do
    {
      v2 = PspSystemDlls[v1];
      if ( v2 )
      {
        v3 = *((_DWORD *)v2 + 2);
        if ( (v3 & 0x20) != 0 )
        {
          v4 = PspSystemDlls[v1];
          v2[7] = PspSystemDlls[0][7];
          if ( (int)PspMapSystemDll(KeGetCurrentThread()->ApcState.Process, (__int64)v4, 0, 1) < 0 )
          {
            PspSystemDlls[v1] = 0LL;
          }
        }
        else
        {
          SystemDll = PspLocateSystemDll((__int64)PspSystemDlls[v1], (v3 & 0x10) != 0 ? v0 : 0);
          if ( SystemDll < 0 && ((_DWORD)PspSystemDlls[v1][1] & 1) != 0 )
          {
            KeBugCheckEx(0x6Bu, SystemDll, 2uLL, (unsigned int)v1, 0LL);
          }
        }
      }
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (int)v1 < 6 );
  }
  return 0LL;
}
