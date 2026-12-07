/*
 * XREFs of HdlspGetLine
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 *     HdlspPutMore
 * Callees:
 *     HdlspSendStringAtBaud
 *     InbvPortGetByte
 *     InbvPortPollOnly
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     sprintf_s
 *     strcpy_s
 */

char __fastcall HdlspGetLine(void *a1, size_t Size)
{
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx
  int v6; // edx
  __int64 v8; // rdx
  PKSPIN_LOCK v9; // r10
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  KSPIN_LOCK v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  PKSPIN_LOCK v16; // rdx
  KSPIN_LOCK v17; // rax
  char *v18; // rcx
  __int64 v19; // rax
  char *v20; // r9
  char v21; // r8
  PKSPIN_LOCK v22; // rbx
  size_t v23; // r8
  const void *v24; // rdx
  unsigned __int8 v25; // [rsp+40h] [rbp+18h] BYREF

  v25 = 0;
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    v4 = -1;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v5 = HeadlessGlobals;
  v6 = *((_DWORD *)HeadlessGlobals + 12);
  if ( (v6 & 0x10) != 0 )
  {
    if ( v4 != 0xFF )
    {
      KeReleaseSpinLock(HeadlessGlobals, v4);
    }
    return 0;
  }
  else
  {
    *((_DWORD *)HeadlessGlobals + 12) = v6 | 0x10;
    if ( v4 != 0xFF )
    {
      KeReleaseSpinLock(v5, v4);
    }
    if ( (HeadlessGlobals[6] & 0x20) == 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14))
            && InbvPortGetByte(*((_DWORD *)HeadlessGlobals + 14), &v25) )
          {
            LOBYTE(v8) = v25;
          }
          else
          {
            LOBYTE(v8) = 0;
            v25 = 0;
          }
          if ( !(_BYTE)v8 )
          {
            goto LABEL_32;
          }
          v9 = HeadlessGlobals;
          *(_BYTE *)(HeadlessGlobals[4] + HeadlessGlobals[11]) = v8;
          if ( !*((_BYTE *)v9 + 117) || v25 != 10 )
          {
            break;
          }
          *((_BYTE *)v9 + 117) = 0;
        }
        *((_BYTE *)v9 + 117) = v25 == 13;
        if ( v25 == 10 || v25 == 13 )
        {
          break;
        }
        switch ( v25 )
        {
          case 8u:
          case 0x7Fu:
            if ( v9[11] )
            {
              HdlspSendStringAtBaud("\b \b", v8);
              --HeadlessGlobals[11];
            }
            break;
          case 3u:
            ++v9[11];
            goto LABEL_35;
          case 9u:
          case 0x1Bu:
            HdlspSendStringAtBaud("\a", v8);
LABEL_32:
            *((_DWORD *)HeadlessGlobals + 12) &= ~0x10u;
            return 0;
          default:
            v10 = (char *)v9[3];
            if ( v9[11] == 78 )
            {
              sprintf_s(v10, 0x50uLL, "\b%c", v25);
              HdlspSendStringAtBaud((_BYTE *)HeadlessGlobals[3], v11);
            }
            else
            {
              sprintf_s(v10, 0x50uLL, "%c", v25);
              HdlspSendStringAtBaud((_BYTE *)HeadlessGlobals[3], v12);
              ++HeadlessGlobals[11];
            }
            break;
        }
      }
      HdlspSendStringAtBaud("\r\n", v8);
      v9 = HeadlessGlobals;
LABEL_35:
      *(_BYTE *)(v9[11] + v9[4]) = 0;
      v13 = v9[11]++;
      if ( v9[11] != 1 )
      {
        do
        {
          v14 = *(unsigned __int8 *)(v13 + v9[4]);
          if ( (unsigned __int8)v14 > 0x20u )
          {
            break;
          }
          v15 = 0x100000201LL;
          if ( !_bittest64(&v15, v14) )
          {
            break;
          }
          --v13;
        }
        while ( v13 );
      }
      v16 = HeadlessGlobals;
      v17 = HeadlessGlobals[4];
      if ( *(_BYTE *)(v17 + v13) )
      {
        *(_BYTE *)(v17 + v13 + 1) = 0;
      }
      v18 = (char *)v16[4];
      v19 = 0LL;
      if ( *v18 )
      {
        do
        {
          v20 = &v18[v19];
          v21 = v18[v19];
          if ( v21 != 9 && v21 != 32 )
          {
            break;
          }
          ++v19;
        }
        while ( v20[1] );
        if ( v19 )
        {
          strcpy_s(v18, 0x50uLL, &v18[v19]);
        }
      }
    }
    v22 = HeadlessGlobals;
    v23 = HeadlessGlobals[11];
    v24 = (const void *)HeadlessGlobals[4];
    if ( Size < v23 )
    {
      memmove(a1, v24, Size);
      memmove((void *)v22[4], (const void *)(v22[4] + Size), v22[11] - Size);
      *((_DWORD *)v22 + 12) |= 0x20u;
      v22[11] -= Size;
    }
    else
    {
      memmove(a1, v24, v23);
      *((_DWORD *)v22 + 12) &= ~0x20u;
      v22[11] = 0LL;
    }
    *((_DWORD *)v22 + 12) &= ~0x10u;
    return 1;
  }
}
