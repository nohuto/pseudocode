/*
 * XREFs of KdpSetContextEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyContext
 *     KdpQuickMoveMemory
 *     KdpSanitizeContextFlags
 */

__int64 __fastcall KdpSetContextEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0;
  v12[0] = 56LL;
  v12[1] = a1;
  v4 = *(unsigned __int16 *)(a1 + 6);
  if ( (unsigned __int16)v4 < 0x800u && KiProcessorBlock[v4] && KdpContextSent )
  {
    v6 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)v6 <= 0x3000
      && (v7 = *(unsigned int *)(a1 + 16), (unsigned int)v7 < (unsigned int)v6)
      && (v8 = *(unsigned int *)(a1 + 20), (_DWORD)v8)
      && (v9 = v7 + v8, v7 + v8 <= v6) )
    {
      KdpQuickMoveMemory((char *)&unk_140E5F0C8 + (unsigned int)v7, *(_BYTE **)(a2 + 8), v8);
      if ( v9 == v6 )
      {
        v10 = *(unsigned __int16 *)(a1 + 6);
        if ( (_WORD)v10 != (unsigned __int16)KeGetPcr()->Prcb.Number )
        {
          a3 = *(_QWORD *)(KiProcessorBlock[v10] + 36992);
        }
        KdpSanitizeContextFlags(&unk_140E5F0C8, v6, &v13);
        KdpCopyContext(a3, v13, (__int64)&unk_140E5F0C8);
      }
      *(_DWORD *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 24) = v8;
    }
    else
    {
      *(_DWORD *)(a1 + 8) = -1073741811;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = -1073741823;
  }
  return KdSendPacket(2LL, (__int64)v12, 0LL, (__int64)&KdpContext);
}
