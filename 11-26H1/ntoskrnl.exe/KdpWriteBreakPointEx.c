/*
 * XREFs of KdpWriteBreakPointEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     __security_check_cookie
 *     KdpAddBreakpoint
 *     KdpCopyMemoryChunks
 *     KdpDeleteBreakpoint
 */

__int64 __fastcall KdpWriteBreakPointEx(_DWORD *a1, unsigned __int16 *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  unsigned int v6; // edi
  int v7; // ecx
  unsigned int i; // edi
  unsigned __int64 v9; // rcx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[64]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = a1[4];
  v14 = 0;
  v15[0] = 56LL;
  v15[1] = a1;
  if ( v2 > 0x20 || (v5 = 16LL * v2, *a2 != v5) )
  {
    a1[2] = -1073741823;
    goto LABEL_18;
  }
  KdpCopyMemoryChunks(*((_QWORD *)a2 + 1), (__int64)v16, 16 * v2, 0, 4, &v14);
  if ( v14 != v5 )
  {
    a1[2] = -1073741823;
LABEL_18:
    KdSendPacket(2LL, (__int64)v15, (__int64)a2, (__int64)&KdpContext);
    return (unsigned int)a1[2];
  }
  v6 = 0;
  a1[2] = 0;
  if ( v2 )
  {
    do
    {
      v7 = v16[2 * v6 + 1];
      if ( v7 )
      {
        if ( !KdpDeleteBreakpoint(v7) )
        {
          a1[2] = -1073741823;
        }
        LODWORD(v16[2 * v6 + 1]) = 0;
      }
      ++v6;
    }
    while ( v6 < v2 );
    for ( i = 0; i < v2; ++i )
    {
      v9 = v16[2 * i];
      if ( v9 )
      {
        v10 = KdpAddBreakpoint(v9, 204LL, 1u, 0, v12, v13);
        LODWORD(v16[2 * i + 1]) = v10;
        if ( !v10 )
        {
          a1[2] = -1073741823;
        }
      }
    }
  }
  KdpCopyMemoryChunks(*((_QWORD *)a2 + 1), (__int64)v16, 16 * v2, 0, 5, &v14);
  KdSendPacket(2LL, (__int64)v15, (__int64)a2, (__int64)&KdpContext);
  return (unsigned int)a1[5];
}
