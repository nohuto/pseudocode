/*
 * XREFs of PopAdaptiveGetRemoteSessionState
 * Callers:
 *     PopAdaptiveGetSessionStateUnsafe
 * Callees:
 *     PopSetSessionUserStatus
 */

void __fastcall PopAdaptiveGetRemoteSessionState(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // edx
  char v6; // al

  *(_QWORD *)a3 = 0LL;
  *a4 = 256;
  *a5 = 256;
  if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                          * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                        - *(_QWORD *)a2)
     / 0x3E8 >= (unsigned int)PopInputTimeout
    && PopInputTimeout
    || !*(_DWORD *)(a2 + 24) )
  {
    v5 = 2;
    *(_DWORD *)(a3 + 8) = 0;
    v6 = 1;
  }
  else
  {
    v5 = 0;
    *(_DWORD *)(a3 + 8) = PopInputTimeout;
    v6 = 0;
  }
  *(_BYTE *)(a3 + 12) = v6;
  PopSetSessionUserStatus(a1, v5);
}
