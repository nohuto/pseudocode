/*
 * XREFs of TcpMppEvaluateFootprint @ 0x14016847C
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppCheckNewEpisode @ 0x1400FDBC0 (TcpMppCheckNewEpisode.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     WPP_SF_DDIIII @ 0x140169698 (WPP_SF_DDIIII.c)
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // rbp
  __int64 v1; // r14
  __int64 v2; // r15
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  ULONG ActiveProcessorCount; // eax
  char v6; // si
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  signed __int32 v17; // ecx
  unsigned __int64 v18; // rbx

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v7 = v3[16];
    v8 = 0LL;
    do
    {
      v9 = 3 * v8;
      v8 = (unsigned int)(v8 + 1);
      v9 <<= 6;
      v0 += *(_QWORD *)(v7 + v9 + 80);
      v2 += *(int *)(v7 + v9 + 16);
      v1 += *(_QWORD *)(v7 + v9 + 88);
    }
    while ( (unsigned int)v8 < ActiveProcessorCount );
  }
  if ( v4 && ActiveProcessorCount )
  {
    v10 = v4[16];
    v11 = 0LL;
    do
    {
      v12 = 3 * v11;
      v11 = (unsigned int)(v11 + 1);
      v12 <<= 6;
      v0 += *(_QWORD *)(v10 + v12 + 80);
      v2 += *(int *)(v10 + v12 + 16);
      v1 += *(_QWORD *)(v10 + v12 + 88);
    }
    while ( (unsigned int)v11 < ActiveProcessorCount );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
  v13 = (unsigned int)_InterlockedExchangeAdd(&dword_140235AA8, 0);
  if ( (_DWORD)v13 )
  {
    v14 = _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v15 = 0xFFFF
        * ((((v0 + v1 + v14 + 1208 * v2) & 0xFFF) != 0) + ((unsigned __int64)(v0 + v1 + v14 + 1208 * v2) >> 12))
        % (unsigned int)v13;
    v16 = 0xFFFF
        * ((((v0 + v1 + v14 + 1208 * v2) & 0xFFF) != 0) + ((unsigned __int64)(v0 + v1 + v14 + 1208 * v2) >> 12))
        / (unsigned int)v13;
    if ( v16 >= 0xFFFF )
      LODWORD(v16) = 0xFFFF;
    v17 = _InterlockedExchangeAdd(&dword_140235A98, 0);
    if ( v17 == -1 )
    {
      v15 = 0x63FF9C00uLL % (unsigned int)v13;
      v18 = 0x63FF9C00uLL / (unsigned int)v13;
    }
    else
    {
      v18 = (unsigned int)(v17 - _InterlockedExchangeAdd(&dword_140235A94, 0));
    }
    if ( v18 >= 0xFFFF )
      LODWORD(v18) = 0xFFFF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIII(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v13, (unsigned int)v16, v18, 1208 * v2, v1, v0);
    }
    return (unsigned int)v16 > (unsigned int)v18;
  }
  return v6;
}
