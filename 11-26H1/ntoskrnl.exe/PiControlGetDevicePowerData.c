/*
 * XREFs of PiControlGetDevicePowerData
 * Callers:
 *     PiControlGetPropertyData
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PipIsDevNodeDNStarted
 *     PopLockGetDoDevicePowerState
 *     PpIrpQueryCapabilities
 */

__int64 __fastcall PiControlGetDevicePowerData(__int64 a1, __int64 a2, unsigned int a3, _OWORD *a4, _DWORD *a5)
{
  size_t v5; // r14
  int DoDevicePowerState; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // r10d
  int v12; // r8d
  int i; // r9d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 result; // rax
  __int128 Src; // [rsp+20h] [rbp-61h] BYREF
  _BYTE v21[40]; // [rsp+30h] [rbp-51h]
  int v22; // [rsp+60h] [rbp-21h] BYREF
  __int16 v23; // [rsp+64h] [rbp-1Dh]
  char v24; // [rsp+66h] [rbp-1Bh]
  _BYTE v25[28]; // [rsp+70h] [rbp-11h]
  int v26; // [rsp+8Ch] [rbp+Bh]
  int v27; // [rsp+90h] [rbp+Fh]
  int v28; // [rsp+94h] [rbp+13h]
  __int64 v29; // [rsp+98h] [rbp+17h]

  v5 = a3;
  memset_0(&v22, 0, 0x40uLL);
  DWORD2(Src) = 0;
  LODWORD(Src) = 56;
  *a5 = 0;
  if ( (unsigned int)v5 < 4 )
  {
LABEL_39:
    result = 2147483653LL;
    goto LABEL_40;
  }
  if ( (int)PpIrpQueryCapabilities(*(_QWORD **)(a1 + 32), &v22) < 0 )
  {
    return 3221225486LL;
  }
  if ( (unsigned int)PipIsDevNodeDNStarted(a1) )
  {
    DoDevicePowerState = PopLockGetDoDevicePowerState(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 312LL));
    if ( !DoDevicePowerState )
    {
      DoDevicePowerState = 1;
    }
    DWORD1(Src) = DoDevicePowerState;
  }
  else
  {
    DWORD1(Src) = 4;
  }
  v9 = 9;
  if ( (v23 & 1) != 0 )
  {
    v9 = 11;
  }
  DWORD2(Src) = v9;
  if ( (v23 & 2) != 0 )
  {
    v9 |= 4u;
    DWORD2(Src) = v9;
  }
  if ( (v23 & 0x400) != 0 )
  {
    v9 |= 0x10u;
    DWORD2(Src) = v9;
  }
  if ( (v23 & 0x800) != 0 )
  {
    v9 |= 0x20u;
    DWORD2(Src) = v9;
  }
  if ( (v23 & 0x1000) != 0 )
  {
    v9 |= 0x40u;
    DWORD2(Src) = v9;
  }
  if ( (v23 & 0x2000) != 0 )
  {
    v9 |= 0x80u;
    DWORD2(Src) = v9;
  }
  if ( (v24 & 1) != 0 )
  {
    v9 |= 0x100u;
    DWORD2(Src) = v9;
  }
  v10 = 2;
  v11 = 2;
  v12 = v27;
  i = v26;
  HIDWORD(Src) = v28;
  *(_QWORD *)v21 = v29;
  *(_OWORD *)&v21[8] = *(_OWORD *)v25;
  *(_OWORD *)&v21[20] = *(_OWORD *)&v25[12];
  do
  {
    v14 = v12 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
          {
            goto LABEL_26;
          }
          v9 |= 0x80u;
        }
        else
        {
          v9 |= 0x44u;
        }
      }
      else
      {
        v9 |= 0x22u;
      }
    }
    else
    {
      v9 |= 0x10u;
    }
    DWORD2(Src) = v9;
LABEL_26:
    if ( v26 )
    {
      v12 = *(_DWORD *)&v25[4 * v26];
    }
    else
    {
      v12 = 0;
    }
    --v11;
  }
  while ( v11 );
  if ( (v9 & 0x80) != 0 )
  {
    v10 = 4;
  }
  else if ( (v9 & 0x40) != 0 )
  {
    v10 = 3;
  }
  else if ( (v9 & 0x20) == 0 )
  {
    v10 = (BYTE8(Src) >> 4) & 1;
  }
  if ( !v26 && v10 )
  {
    for ( i = 4; i >= 1; --i )
    {
      if ( *(_DWORD *)&v25[8] && *(int *)&v25[8] <= v10 )
      {
        break;
      }
    }
  }
  *(_DWORD *)&v21[36] = i;
  if ( (unsigned int)v5 < 0x38 )
  {
    if ( a4 )
    {
      memmove(a4, &Src, v5);
    }
    goto LABEL_39;
  }
  if ( a4 )
  {
    v17 = *(_OWORD *)v21;
    *a4 = Src;
    v18 = *(_OWORD *)&v21[16];
    a4[1] = v17;
    *(_QWORD *)&v17 = *(_QWORD *)&v21[32];
    a4[2] = v18;
    *((_QWORD *)a4 + 6) = v17;
  }
  result = 0LL;
LABEL_40:
  *a5 = 56;
  return result;
}
