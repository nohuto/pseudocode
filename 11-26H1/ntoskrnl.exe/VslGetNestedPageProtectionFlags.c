/*
 * XREFs of VslGetNestedPageProtectionFlags
 * Callers:
 *     ExpQuerySystemInformation
 *     HvlGetEnlightenmentInfo
 *     HvlpDetermineEnlightenments
 *     InitBootProcessor
 *     KiAreCodePatchesAllowed
 *     KiIsKernelCfgActive
 *     KiIsSecureFlushRequired
 *     MiFlushTbList
 *     MiInitializeStrongCode
 *     PiIsDriverBlocked
 *     PsInitializeWin32kServiceTable
 *     PsLocateSystemDlls
 *     PspIumInitialize
 *     RtlGuardRestoreContext
 *     RtlpControlFlowGuardEnforced
 *     VslpGetNestedPageProtectionFlags
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslGetNestedPageProtectionFlags(_QWORD *a1)
{
  __int64 v2; // rcx
  int v4; // r11d
  int v5; // r9d
  int v6; // edx
  int v7; // r11d
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  _BYTE v21[16]; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-78h]
  __int64 v23; // [rsp+38h] [rbp-70h]

  memset_0(v21, 0, 0x68uLL);
  if ( *(_QWORD *)&HvlpVsmVtlCallVa )
  {
    if ( !VslpNestedPageProtectionFlags )
    {
      LOBYTE(v2) = 2;
      if ( (int)VslpEnterIumSecureMode(v2, 267LL, 0LL, v21, v21[0]) >= 0 )
      {
        v4 = 2 * (v22 & 1);
        v5 = v4 | (32 * ((v22 >> 1) & 1)) | 0x54;
        if ( ((v22 >> 2) & 1) != 0 )
        {
          v5 = v4 | (32 * ((v22 >> 1) & 1)) | 0x44;
        }
        v6 = v4 | (32 * ((v22 >> 1) & 1)) | 0x14;
        v7 = (32 * ((v22 >> 1) & 1)) | 4 | v4;
        if ( ((v22 >> 2) & 1) != 0 )
        {
          v6 = v7;
        }
        if ( (v22 & 8) == 0 )
        {
          v5 = v6;
        }
        v8 = v5 | 0x80;
        if ( (v22 & 0x10) == 0 )
        {
          v8 = v5;
        }
        v9 = v8 | 0x100;
        if ( (v22 & 0x20) == 0 )
        {
          v9 = v8;
        }
        v10 = v9 | 0x200;
        if ( (v22 & 0x40) == 0 )
        {
          v10 = v9;
        }
        v11 = v10 | 0x400;
        if ( (v22 & 0x80) == 0 )
        {
          v11 = v10;
        }
        v12 = v11 | 0x800;
        if ( (v22 & 0x100) == 0 )
        {
          v12 = v11;
        }
        v13 = v12 | 0x1000;
        if ( (v22 & 0x200) == 0 )
        {
          v13 = v12;
        }
        v14 = v13 | 0x2000;
        if ( (v22 & 0x400) == 0 )
        {
          v14 = v13;
        }
        v15 = v14 | 0x20000;
        if ( (v22 & 0x4000) == 0 )
        {
          v15 = v14;
        }
        v16 = v15 | 0x4000;
        if ( (v22 & 0x800) == 0 )
        {
          v16 = v15;
        }
        v17 = v16 | 0x8000;
        if ( (v22 & 0x1000) == 0 )
        {
          v17 = v16;
        }
        v18 = v17 | 0x10000;
        if ( (v22 & 0x2000) == 0 )
        {
          v18 = v17;
        }
        v19 = v18 | 0x40000;
        VslpSecurePtRoot = v23;
        if ( (v22 & 0x8000) == 0 )
        {
          v19 = v18;
        }
        v20 = v19 | 0x80000;
        if ( (v22 & 0x10000) == 0 )
        {
          v20 = v19;
        }
        VslpNestedPageProtectionFlags = v20;
      }
    }
  }
  if ( a1 )
  {
    *a1 = VslpSecurePtRoot;
  }
  return (unsigned int)VslpNestedPageProtectionFlags;
}
