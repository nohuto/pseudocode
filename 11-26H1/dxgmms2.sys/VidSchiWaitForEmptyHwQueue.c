/*
 * XREFs of VidSchiWaitForEmptyHwQueue
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchiSwitchFromSuspendedDevices
 * Callees:
 *     memset
 *     VidSchiProfilePerformanceTick
 *     VidSchWaitForCompletionEvent
 */

__int64 __fastcall VidSchiWaitForEmptyHwQueue(__int64 a1)
{
  __int64 i; // rbx
  _KEVENT **v3; // rcx
  _KEVENT *v4; // rsi
  __int64 result; // rax
  _DWORD v6[40]; // [rsp+40h] [rbp-A8h] BYREF

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 88); i = (unsigned int)(i + 1) )
  {
    v3 = *(_KEVENT ***)(a1 + 696);
    if ( (unsigned int)i < *(_DWORD *)(a1 + 768) )
    {
      v3 += i;
    }
    v4 = *v3;
    memset(v6, 0, sizeof(v6));
    v6[8] |= 0x40u;
    v6[5] = 1;
    v6[12] = i;
    v4[11].Header.WaitListHead.Blink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
    KeResetEvent(v4 + 10);
    while ( 1 )
    {
      result = (unsigned int)v4[126].Header.Lock;
      if ( !(_DWORD)result )
      {
        break;
      }
      VidSchiProfilePerformanceTick(16LL, a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      VidSchWaitForCompletionEvent(a1, (__int64)v6, 0xFFFFFFFFLL);
      VidSchiProfilePerformanceTick(17LL, a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
