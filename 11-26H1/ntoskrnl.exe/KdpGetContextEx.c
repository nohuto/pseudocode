/*
 * XREFs of KdpGetContextEx
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpGetContext
 *     KdpQuickMoveMemory
 */

__int64 __fastcall KdpGetContextEx(_DWORD *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  bool v7; // zf
  unsigned int v8; // ebx
  unsigned int v9; // esi
  unsigned int v10; // ebx
  int v11; // ecx
  _QWORD v13[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1[4];
  v4 = a1[5];
  v13[0] = 56LL;
  v13[1] = a1;
  KdpGetContext((__int64)a1, (__int64)a2, a3);
  v7 = a1[2] == 0;
  a1[6] = 0;
  if ( v7 )
  {
    v8 = *a2;
    v9 = v8;
    if ( v3 < v8 )
    {
      v9 = v3;
    }
    v10 = v8 - v9;
    if ( v4 <= v10 )
    {
      v10 = v4;
    }
    if ( v9 && v10 )
    {
      KdpQuickMoveMemory(*((char **)a2 + 1), (_BYTE *)(*((_QWORD *)a2 + 1) + v9), v10);
    }
    a1[4] = v9;
    a1[5] = *a2;
    a1[6] = v10;
    v11 = *a2;
    if ( v10 == v11 || v10 && v9 + v10 == v11 )
    {
      KdpContextSent = 1;
    }
    *a2 = v10;
  }
  return KdSendPacket(2LL, (__int64)v13, (__int64)a2, (__int64)&KdpContext);
}
