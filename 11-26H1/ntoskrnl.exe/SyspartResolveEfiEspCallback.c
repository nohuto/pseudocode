/*
 * XREFs of SyspartResolveEfiEspCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     SiGetDriveLayoutInformation
 *     SiIssueSynchronousIoctl
 *     SiLogMessage
 */

char __fastcall SyspartResolveEfiEspCallback(const WCHAR *a1, unsigned int a2, _DWORD *a3)
{
  bool v6; // r14
  int DriveLayoutInformation; // eax
  _DWORD *v8; // rdi
  unsigned int v9; // r13d
  char *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  const wchar_t *v14; // rax
  PVOID P; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-31h] BYREF
  __int128 v18; // [rsp+48h] [rbp-21h] BYREF
  __int128 v19; // [rsp+58h] [rbp-11h]
  __int128 v20; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+78h] [rbp+Fh]

  memset(v17, 0, 12);
  P = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( (int)SiIssueSynchronousIoctl(a1, 0x700010u, 0LL, 0, &v20, 0x18u) >= 0 && DWORD1(v20) == 2 )
  {
    SiLogMessage(1, L"Skipping MPIO disk %lu", a2);
  }
  else
  {
    *(_QWORD *)((char *)v17 + 4) = 0LL;
    LODWORD(v17[0]) = 1;
    v6 = 0;
    v18 = 0LL;
    v19 = 0LL;
    if ( (int)SiIssueSynchronousIoctl(a1, 0x2D1400u, v17, 0xCu, &v18, 0x20u) >= 0 )
    {
      if ( BYTE8(v19) == 15 )
      {
        SiLogMessage(1, L"Skipping VHD disk %lu", a2);
        return 0;
      }
      v6 = BYTE8(v19) == 16;
    }
    DriveLayoutInformation = SiGetDriveLayoutInformation(a1, &P);
    v8 = P;
    if ( DriveLayoutInformation >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v9 = 0;
        v10 = (char *)P + 48;
        if ( *((_DWORD *)P + 1) )
        {
          v11 = *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
          v12 = *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
          do
          {
            v13 = *((_QWORD *)v10 + 4) - v12;
            if ( !v13 )
            {
              v13 = *((_QWORD *)v10 + 5) - v11;
            }
            if ( !v13 )
            {
              if ( !*a3 || !a3[1] && v6 )
              {
                a3[2] = a2;
                a3[3] = *((_DWORD *)v10 + 6);
              }
              v14 = L"Y";
              if ( !v6 )
              {
                v14 = L"N";
              }
              SiLogMessage(
                2,
                L"Found ESP partition on disk %lu, partition %lu. Is storage space: %ws",
                a2,
                *((unsigned int *)v10 + 6),
                v14);
              ++*a3;
              v11 = *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
              v12 = *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
              if ( v6 )
              {
                ++a3[1];
              }
            }
            ++v9;
            v10 += 144;
          }
          while ( v9 < v8[1] );
        }
      }
    }
    else
    {
      SiLogMessage(3, L"Failed to get drive layout for disk %lu. Status: %x", a2, (unsigned int)DriveLayoutInformation);
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
  return 0;
}
