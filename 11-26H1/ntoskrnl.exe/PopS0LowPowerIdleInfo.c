/*
 * XREFs of PopS0LowPowerIdleInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopS0LowPowerIdleInfo(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // esi
  char v4; // dl
  char v5; // r8
  char v6; // cl
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // al
  char v11; // cl
  char v12; // cl
  char v13; // cl

  *(_QWORD *)a1 = 0LL;
  if ( SSHSupportIsPlatformAoAc() )
  {
    v2 = 0;
    v3 = 0;
    PopAcquirePolicyLock();
    v4 = 3;
    if ( PopNetStandbyReason )
    {
      switch ( PopNetStandbyReason )
      {
        case 1:
          v2 = 2;
          break;
        case 2:
          v2 = 3;
          break;
        case 3:
          v2 = 4;
          break;
        case 6:
          v2 = 1;
          break;
        case 7:
          v2 = 5;
          break;
      }
    }
    if ( PopNetStandbyState == 2 )
    {
      v5 = 1;
    }
    else
    {
      v5 = 0;
      v4 = 2;
    }
    v6 = *(_BYTE *)(a1 + 4);
    *(_DWORD *)a1 = v2;
    v7 = (PopCsDeviceCompliance[0] == 1) | v6 & 0xFE;
    *(_BYTE *)(a1 + 4) = v7;
    v8 = v7 & 0xFD | (dword_140E67DB4 != 1 ? 0 : 2);
    *(_BYTE *)(a1 + 4) = v8;
    v9 = v8 & 0xFB | (dword_140E67DB8 != 1 ? 0 : 4);
    *(_BYTE *)(a1 + 4) = v9;
    v10 = v9 & 0xF7 | (dword_140E67DC0 != 1 ? 0 : 8);
    v11 = *(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 4) = v10;
    v12 = v11 & 0xFE;
    if ( (unsigned int)(v2 - 3) <= 1 )
    {
      v13 = v4 | v12;
    }
    else
    {
      v13 = (v5 | v12) & 0xFD;
    }
    *(_BYTE *)(a1 + 5) = v13;
    PopReleasePolicyLock();
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}
