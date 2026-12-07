/*
 * XREFs of KdpFillMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyMemoryChunks
 */

__int64 __fastcall KdpFillMemory(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // edi
  __int16 v6; // r8
  int v7; // r13d
  __int64 v8; // r14
  int v9; // ebp
  __int64 v10; // rsi
  __int64 v11; // r12
  __int64 v12; // r15
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+90h] [rbp+18h] BYREF

  v2 = a1;
  v3 = 0;
  v4 = *(unsigned __int16 *)(a1 + 30);
  v5 = 0;
  v14 = 0LL;
  v6 = *(_WORD *)(v2 + 28);
  if ( (v6 & 2) != 0 )
  {
    v7 = 7;
  }
  else
  {
    v7 = 5;
    if ( (v6 & 1) == 0 )
    {
      v3 = -1073741811;
    }
  }
  if ( (_WORD)v4 && *(_WORD *)a2 >= (unsigned __int16)v4 )
  {
    if ( v3 >= 0 )
    {
      v8 = *(_QWORD *)(a2 + 8);
      v9 = *(_DWORD *)(v2 + 24);
      v10 = v8;
      v11 = *(_QWORD *)(v2 + 16);
      v12 = v8 + v4;
      if ( v9 )
      {
        do
        {
          v3 = KdpCopyMemoryChunks(v11, v10, 1u, 0, v7, &v16, v14);
          if ( v3 < 0 )
          {
            break;
          }
          ++v11;
          if ( ++v10 == v12 )
          {
            v10 = v8;
          }
          ++v5;
          --v9;
        }
        while ( v9 );
        v2 = a1;
        if ( v5 )
        {
          v3 = 0;
        }
      }
    }
  }
  else
  {
    v3 = -1073741811;
  }
  *(_DWORD *)(v2 + 8) = v3;
  *(_DWORD *)(v2 + 24) = v5;
  LOWORD(v14) = 56;
  *((_QWORD *)&v14 + 1) = v2;
  return KdSendPacket(2LL, (__int64)&v14, 0LL, (__int64)&KdpContext);
}
