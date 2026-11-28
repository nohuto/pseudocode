/*
 * XREFs of TcpWsdSetAllParameters @ 0x1C012B478
 * Callers:
 *     TcpWsdInitialize @ 0x1C008F8CC (TcpWsdInitialize.c)
 *     TcpSetAllWsdParameters @ 0x1C0119F70 (TcpSetAllWsdParameters.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qqqq @ 0x1C012B930 (Template_qqqq.c)
 *     Template_qqqqqqq @ 0x1C012B9B0 (Template_qqqqqqq.c)
 */

__int64 __fastcall TcpWsdSetAllParameters(int *a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  bool v4; // si
  int v5; // r8d
  int *v6; // rcx
  int v7; // r9d
  int v8; // eax
  ULONG MaximumProcessorCount; // r15d
  ULONG v10; // esi
  __int64 v11; // r14
  char *v12; // r13
  unsigned int v13; // ebp
  int v14; // r8d
  KIRQL v15; // r12
  char *v16; // rdi

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  if ( (unsigned int)(*a1 - 2) > 0xFFFFFFFC && (v5 = a1[2]) != 0 )
  {
    v6 = (int *)TcpWsdCache;
    v7 = *(_DWORD *)TcpWsdCache;
    if ( *(_DWORD *)TcpWsdCache )
      v4 = v1 == 0;
    if ( (v7 != v1 || *((_DWORD *)TcpWsdCache + 2) != v5)
      && dword_1C01C00E4 == 1
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      Template_qqqq(
        (_DWORD)TcpWsdCache,
        (unsigned int)&TCP_WSD_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v7,
        v1,
        *((_DWORD *)TcpWsdCache + 2),
        v5);
      v6 = (int *)TcpWsdCache;
    }
    if ( *a1 != -1 )
      *v6 = *a1;
    v8 = a1[2];
    if ( v8 != -1 )
      v6[2] = v8;
    if ( v4 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v10 = 0;
      if ( MaximumProcessorCount )
      {
        v11 = 0LL;
        do
        {
          v12 = (char *)TcpWsdCache;
          v13 = 0;
          v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)TcpWsdCache + v11 + 256));
          v16 = &v12[v11 + 296];
          do
          {
            if ( *(_DWORD *)v16 != 6 )
            {
              if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
                Template_qqqqqqq(
                  *(_DWORD *)v16,
                  (unsigned int)&TCP_WSD_CACHE_ENTRY_STATE_CHANGE,
                  v14,
                  10,
                  v10,
                  v13,
                  *(_DWORD *)v16,
                  0,
                  *((_DWORD *)v16 + 4),
                  *((_DWORD *)v16 + 5));
              memset(v16 - 32, 0, 0x48uLL);
            }
            ++v13;
            v16 += 72;
          }
          while ( v13 < 0xA );
          KeReleaseSpinLock((PKSPIN_LOCK)&v12[v11 + 256], v15);
          ++v10;
          v11 += 768LL;
        }
        while ( v10 < MaximumProcessorCount );
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
