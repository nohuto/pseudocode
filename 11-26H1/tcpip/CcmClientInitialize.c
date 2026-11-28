/*
 * XREFs of CcmClientInitialize @ 0x1400EE4F0
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1400EE160 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     Bbr2Init @ 0x1400EE974 (Bbr2Init.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x140151658 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall CcmClientInitialize(__int64 a1)
{
  int v2; // eax
  int v3; // r12d
  char v4; // si
  int v5; // r13d
  int v6; // r15d
  int v7; // edx
  __int16 v8; // r14
  int v9; // eax
  __int64 result; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  _QWORD v16[2]; // [rsp+40h] [rbp-48h] BYREF

  v2 = *(_BYTE *)(a1 + 792) & 7;
  if ( v2 == 1 )
    goto LABEL_2;
  v11 = v2 - 2;
  if ( !v11 )
    goto LABEL_2;
  v12 = v11 - 1;
  if ( !v12 )
  {
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    goto LABEL_6;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = *(_DWORD *)(a1 + 140);
    *(_WORD *)(a1 + 214) = 0;
    *(_QWORD *)(a1 + 220) = 0LL;
    *(_QWORD *)(a1 + 230) = 0LL;
    *(_QWORD *)(a1 + 238) = 0LL;
    *(_WORD *)(a1 + 246) = 0;
    *(_WORD *)(a1 + 228) = LedbatTargetDelay;
    *(_WORD *)(a1 + 208) = LedbatTargetDelay;
    *(_DWORD *)(a1 + 216) = v15;
    *(_DWORD *)(a1 + 210) = 2147450879;
    *(_DWORD *)(a1 + 248) = 2147450879;
    *(_DWORD *)(a1 + 252) = 2147450879;
    *(_DWORD *)(a1 + 256) = 2147450879;
    *(_DWORD *)(a1 + 260) = 2147450879;
    goto LABEL_6;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
      Bbr2Init();
  }
  else
  {
LABEL_2:
    v3 = *(_DWORD *)(a1 + 196);
    v4 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 221LL);
    v5 = *(_DWORD *)(a1 + 200);
    v6 = *(_DWORD *)(a1 + 140);
    memset((void *)(a1 + 208), 0, 0x40uLL);
    v8 = 0;
    if ( !v4 )
      v8 = 2;
    *(_DWORD *)(a1 + 256) = 1;
    if ( !v4 && dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236822 < 0 )
    {
      v16[1] = 0LL;
      v16[0] = a1;
      McTemplateK0phqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v7,
        (unsigned int)v16,
        a1,
        v8,
        v3,
        v5);
    }
    v9 = *(_DWORD *)(a1 + 252);
    *(_WORD *)(a1 + 244) = v8;
    *(_DWORD *)(a1 + 240) = v6;
    *(_DWORD *)(a1 + 248) = v9;
    *(_DWORD *)(a1 + 252) = -1;
    *(_WORD *)(a1 + 246) = 0;
    *(_DWORD *)(a1 + 256) = 1;
  }
LABEL_6:
  result = 512LL;
  *(_WORD *)(a1 + 804) |= 0x200u;
  return result;
}
