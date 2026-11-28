/*
 * XREFs of FlpInitializeFlsIndicationContext @ 0x1401333CC
 * Callers:
 *     FlpFlsInterceptReceivePackets @ 0x140133270 (FlpFlsInterceptReceivePackets.c)
 * Callees:
 *     NdisAppendNblQueueToNblQueueFast @ 0x140150FFC (NdisAppendNblQueueToNblQueueFast.c)
 */

__int64 __fastcall FlpInitializeFlsIndicationContext(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        char a4,
        char a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // r11
  char v9; // cl
  __int64 v10; // r10
  char v11; // al
  char v12; // r9
  char v13; // cl
  __int64 result; // rax

  v8 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)a8 = 1767066694;
  *(_QWORD *)(a8 + 8) = a1;
  *(_BYTE *)(a8 + 16) = a5 & 1;
  if ( !a4 || *(_DWORD *)(v8 + 944) )
    v9 = 0;
  else
    v9 = 32;
  *(_BYTE *)(a8 + 16) = a5 & 1 | v9 | (2 * (a6 & 1)) | (4 * (a4 & 1)) | (a3 != 2054 ? 0 : 8) | (a3 != -31011 ? 0 : 0x10);
  *(_DWORD *)(a8 + 20) = a7;
  *(_OWORD *)(a8 + 400) = 0LL;
  *(_OWORD *)(a8 + 412) = 0LL;
  *(_QWORD *)(a8 + 360) = 0LL;
  *(_QWORD *)(a8 + 384) = 0LL;
  *(_QWORD *)(a8 + 392) = 0LL;
  *(_QWORD *)(a8 + 368) = 0LL;
  *(_QWORD *)(a8 + 376) = a8 + 368;
  NdisAppendNblQueueToNblQueueFast(a8 + 368, a2);
  v11 = *(_BYTE *)(v10 + 392);
  *(_DWORD *)(v10 + 24) = 0x80000;
  v13 = v11 ^ (v12 ^ v11) & 1;
  result = v10 + 40;
  *(_QWORD *)(v10 + 32) = v10 + 40;
  *(_BYTE *)(v10 + 392) = v13;
  return result;
}
