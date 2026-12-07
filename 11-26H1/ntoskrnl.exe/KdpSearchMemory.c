/*
 * XREFs of KdpSearchMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     __security_check_cookie
 *     KdpQuickMoveMemory
 *     MmDbgCopyMemory
 */

__int64 __fastcall KdpSearchMemory(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r14
  __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r13d
  unsigned __int64 v6; // r15
  int v8; // r8d
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // rax
  _BYTE *v13; // r14
  int v14; // r12d
  char v16[4]; // [rsp+30h] [rbp-39h] BYREF
  int v17; // [rsp+34h] [rbp-35h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-31h]
  unsigned __int64 v19; // [rsp+40h] [rbp-29h]
  _BYTE *v20; // [rsp+48h] [rbp-21h]
  _DWORD v21[4]; // [rsp+50h] [rbp-19h]
  __int128 v22; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp+7h]
  _DWORD Destination[4]; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(_BYTE **)(a2 + 8);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = -1;
  v5 = *(_DWORD *)(a1 + 32);
  v6 = v3 + *(_QWORD *)(a1 + 24);
  v20 = v2;
  v23 = v6;
  v17 = 0;
  v16[0] = 0;
  *(_DWORD *)(a1 + 8) = -2147483622;
  v22 = 0LL;
  if ( v5 <= 3 )
  {
    v4 = 0xFFFFFFFF >> (32 - 8 * v5);
  }
  v21[0] = v4;
  v21[1] = v4 << 8;
  Destination[0] = 0;
  v8 = 4;
  v21[3] = v4 << 24;
  if ( v5 < 5 )
  {
    v8 = v5;
  }
  v21[2] = v4 << 16;
  KdpQuickMoveMemory((char *)Destination, v2, v8);
  v9 = v3 & 3;
  Destination[1] = Destination[0] << 8;
  Destination[2] = Destination[0] << 16;
  v10 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
  Destination[3] = Destination[0] << 24;
LABEL_6:
  while ( v10 < v6 )
  {
    v11 = v10 + 4;
    v19 = v10 + 4;
    if ( (int)MmDbgCopyMemory(v10, (__int64)&v17, 4u, 4u, 4) >= 0 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v9 >= 4 )
        {
          v6 = v23;
          v10 = v11;
          v9 = 0LL;
          goto LABEL_6;
        }
        if ( (v17 & v21[v9]) == Destination[v9] )
        {
          if ( 4 - (int)v9 >= v5 || (v12 = v11, v13 = &v2[-(unsigned int)v9 + 4], v18 = v11, (v14 = v9 + v5 - 4) == 0) )
          {
LABEL_20:
            *(_DWORD *)(a1 + 8) = 0;
            *(_QWORD *)(a1 + 16) = v9 + v10;
            goto LABEL_21;
          }
          while ( (int)MmDbgCopyMemory(v12, (__int64)v16, 1u, 1u, 4) >= 0 )
          {
            if ( v16[0] == *v13 )
            {
              ++v13;
              v12 = ++v18;
              if ( --v14 )
              {
                continue;
              }
            }
            if ( !v14 )
            {
              goto LABEL_20;
            }
            break;
          }
          v2 = v20;
          v11 = v19;
        }
        v9 = (unsigned int)(v9 + 1);
      }
    }
    v10 += 4LL;
    v9 = 0LL;
  }
LABEL_21:
  LODWORD(v22) = 3670072;
  *((_QWORD *)&v22 + 1) = a1;
  return KdSendPacket(2LL, (__int64)&v22, 0LL, (__int64)&KdpContext);
}
