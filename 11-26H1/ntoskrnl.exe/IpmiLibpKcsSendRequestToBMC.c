/*
 * XREFs of IpmiLibpKcsSendRequestToBMC
 * Callers:
 *     IpmiLibpKcsBmcTransact
 * Callees:
 *     IpmiLibpHandleSendInterrupt
 *     IpmiLibpKcsSpinRegister
 *     IpmiLibReadOneByte
 *     IpmiLibWriteOneByte
 */

__int64 __fastcall IpmiLibpKcsSendRequestToBMC(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int8 OneByte; // al
  unsigned __int16 v10; // di
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  unsigned int v15; // r9d

  dword_140EFECB4 = 7;
  if ( (unsigned int)IpmiLibpKcsSpinRegister(a1, a4, 2u) )
  {
    goto LABEL_22;
  }
  IpmiLibReadOneByte(v7, 0);
  dword_140EFECB4 = 0;
  IpmiLibWriteOneByte(v8, 1u, 0x61u);
  if ( (dword_140EFEC80 & 1) != 0 )
  {
    if ( (unsigned int)IpmiLibpHandleSendInterrupt(v7, a4) )
    {
      goto LABEL_22;
    }
  }
  if ( (unsigned int)IpmiLibpKcsSpinRegister(v7, a4, 2u) )
  {
    goto LABEL_22;
  }
  OneByte = IpmiLibReadOneByte(v7, 1u);
  LOBYTE(v7) = OneByte >> 7;
  if ( OneByte >> 7 != 1 || (OneByte & 0x40) != 0 )
  {
    goto LABEL_22;
  }
  v10 = 0;
  IpmiLibReadOneByte(v7, 0);
  dword_140EFECB4 = 1;
  while ( a3 > 1u )
  {
    IpmiLibWriteOneByte(v11, 0, *(_BYTE *)(a2 + v10));
    if ( (dword_140EFEC80 & 1) != 0 && (unsigned int)IpmiLibpHandleSendInterrupt(v7, a4) )
    {
      goto LABEL_22;
    }
    if ( (unsigned int)IpmiLibpKcsSpinRegister(v7, a4, 2u) )
    {
      goto LABEL_22;
    }
    v12 = IpmiLibReadOneByte(v7, 1u);
    LOBYTE(v7) = v12 >> 7;
    if ( v12 >> 7 != 1 || (v12 & 0x40) != 0 )
    {
      goto LABEL_22;
    }
    IpmiLibReadOneByte(v7, 0);
    ++v10;
    --a3;
  }
  if ( (IpmiLibWriteOneByte(v11, 1u, 0x62u), dword_140EFECB4 = 2, (dword_140EFEC80 & 1) != 0)
    && (unsigned int)IpmiLibpHandleSendInterrupt(v7, a4)
    || (unsigned int)IpmiLibpKcsSpinRegister(v7, a4, 2u)
    || (v13 = IpmiLibReadOneByte(v7, 1u), LOBYTE(v7) = v13 >> 7, v13 >> 7 != 1)
    || (v13 & 0x40) != 0 )
  {
LABEL_22:
    IpmiLibWriteOneByte(v7, 1u, 0x60u);
  }
  else
  {
    IpmiLibReadOneByte(v7, 0);
    IpmiLibWriteOneByte(v14, 0, *(_BYTE *)(v10 + a2));
    v15 = 0;
    dword_140EFECB4 = 3;
  }
  return v15;
}
