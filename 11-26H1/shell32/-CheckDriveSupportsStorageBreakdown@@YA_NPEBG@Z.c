/*
 * XREFs of ?CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z @ 0x18035EED0
 * Callers:
 *     ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361F44 (-_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

char __fastcall CheckDriveSupportsStorageBreakdown(PCWSTR psz1)
{
  int i; // ebx
  unsigned int j; // edi
  _DWORD v5[4]; // [rsp+20h] [rbp-488h] BYREF
  int v6; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz2[262]; // [rsp+34h] [rbp-474h] BYREF
  int v8; // [rsp+240h] [rbp-268h]

  if ( psz1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v5[0] = 0;
      if ( (int)GetStorageInstanceCount((unsigned int)i, v5) >= 0 )
      {
        for ( j = 0; j < v5[0]; ++j )
        {
          memset_0(psz2, 0, 0x454uLL);
          v6 = 1112;
          if ( (int)GetStorageDeviceInfo((unsigned int)i, j, &v6) >= 0 && !v8 && !StrCmpW(psz1, psz2) )
            return 1;
        }
      }
    }
  }
  return 0;
}
