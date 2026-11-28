/*
 * XREFs of OlmNotifyUpdate @ 0x1C0123EF4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     OlmNotifyUploadIndicate @ 0x1C012401C (OlmNotifyUploadIndicate.c)
 */

__int64 __fastcall OlmNotifyUpdate(PKSPIN_LOCK SpinLock, int a2, int a3, KIRQL a4)
{
  KSPIN_LOCK v6; // rcx
  int v7; // r10d
  __int64 result; // rax
  int v9; // edx
  int v10; // edx
  KIRQL v11; // dl
  KSPIN_LOCK *v12; // rcx
  bool v13; // zf

  v6 = SpinLock[84];
  if ( !v6 )
    return 0LL;
  v7 = *(_DWORD *)(v6 + 80);
  if ( (v7 & 2) != 0 )
    return 0LL;
  if ( a2 == 6 && a3 == 11 )
  {
    if ( (unsigned int)DoStateBasedProcessing((__int64 *)v6, a4) == 2 )
      KeAcquireSpinLockRaiseToDpc(SpinLock);
    return 0LL;
  }
  v9 = *(_DWORD *)(v6 + 16);
  if ( !v9 )
    return 0LL;
  if ( a2 != 0xFFFF )
  {
    if ( a2 == 65532 )
    {
      if ( a3 == -1744830460 )
        goto LABEL_11;
    }
    else
    {
      if ( a2 != 6 )
      {
        if ( a2 && a2 != 41 )
          return 0LL;
        if ( (*((_DWORD *)SpinLock + 145) & 0x200000) != 0 )
        {
          v13 = v9 == 2;
          v12 = SpinLock;
          v11 = a4;
          if ( v13 )
          {
            OlmNotifyUploadIndicate(SpinLock);
            return 2LL;
          }
LABEL_17:
          KeReleaseSpinLock(v12, v11);
          return 2LL;
        }
        goto LABEL_12;
      }
      switch ( a3 )
      {
        case 3:
          goto LABEL_11;
        case 5:
          *(_WORD *)(v6 + 84) |= 2u;
          goto LABEL_12;
        case 1:
          goto LABEL_12;
      }
    }
    return 0LL;
  }
  if ( a3 != 8 )
  {
    if ( a3 == 4098 )
    {
      *(_WORD *)(v6 + 84) |= 4u;
      goto LABEL_12;
    }
    return 0LL;
  }
LABEL_11:
  *(_WORD *)(v6 + 84) |= 1u;
LABEL_12:
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_15;
  if ( v10 != 1 )
  {
LABEL_16:
    v11 = a4;
    v12 = SpinLock;
    goto LABEL_17;
  }
  if ( (v7 & 0x400) != 0 )
  {
LABEL_15:
    *(_DWORD *)(v6 + 80) = v7 | 0x200;
    goto LABEL_16;
  }
  result = 1LL;
  *(_DWORD *)(v6 + 80) = v7 | 0x400;
  return result;
}
