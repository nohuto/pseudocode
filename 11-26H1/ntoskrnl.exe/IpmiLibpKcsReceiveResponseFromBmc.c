/*
 * XREFs of IpmiLibpKcsReceiveResponseFromBmc
 * Callers:
 *     IpmiLibpKcsBmcTransact
 * Callees:
 *     IpmiLibpHandleReadInterrupt
 *     IpmiLibpKcsSpinRegister
 *     IpmiLibReadOneByte
 *     IpmiLibWriteOneByte
 */

__int64 __fastcall IpmiLibpKcsReceiveResponseFromBmc(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  int v4; // ebp
  unsigned __int16 v5; // di
  unsigned int Interrupt; // eax
  unsigned int v10; // r9d
  signed __int8 OneByte; // al
  __int64 v12; // rcx
  char v13; // r9
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = a1;
  v4 = *a3;
  v5 = 0;
LABEL_2:
  LOWORD(v15) = v5;
  while ( 1 )
  {
    while ( (dword_140EFEC80 & 1) != 0 )
    {
      Interrupt = IpmiLibpHandleReadInterrupt(a1, a4, a2, v4, (unsigned __int16 *)&v15);
      v10 = Interrupt;
      if ( Interrupt != 261 )
      {
        if ( !Interrupt )
        {
          dword_140EFECB4 = 7;
          if ( (unsigned __int16)v15 >= 3u )
          {
            *a3 = v15;
            return v10;
          }
        }
        goto LABEL_18;
      }
      v5 = v15;
    }
    if ( (unsigned int)IpmiLibpKcsSpinRegister(a1, a4, 2u) )
    {
      goto LABEL_18;
    }
    OneByte = IpmiLibReadOneByte(a1, 1u);
    if ( OneByte < 0 )
    {
      goto LABEL_18;
    }
    if ( (OneByte & 0x40) == 0 )
    {
      break;
    }
    if ( (unsigned int)IpmiLibpKcsSpinRegister(a1, a4, 1u) )
    {
      goto LABEL_18;
    }
    IpmiLibReadOneByte(a1, 0);
    IpmiLibWriteOneByte(v12, 0, 0x68u);
    a1 = v5;
    if ( v5 <= v4 - 1 )
    {
      a1 = v5++;
      *(_BYTE *)(a2 + a1) = v13;
      goto LABEL_2;
    }
  }
  if ( !(unsigned int)IpmiLibpKcsSpinRegister(a1, a4, 1u) )
  {
    IpmiLibReadOneByte(a1, 0);
    dword_140EFECB4 = 7;
    if ( v5 >= 3u )
    {
      *a3 = v5;
      return 0;
    }
  }
LABEL_18:
  *a3 = 0;
  IpmiLibWriteOneByte(a1, 1u, 0x60u);
  return v10;
}
