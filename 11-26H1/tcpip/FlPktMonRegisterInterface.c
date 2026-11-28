/*
 * XREFs of FlPktMonRegisterInterface @ 0x14012DA28
 * Callers:
 *     FlpAddInterface @ 0x140107EC4 (FlpAddInterface.c)
 *     FlPktMonRegisterProvider @ 0x1401AABB0 (FlPktMonRegisterProvider.c)
 * Callees:
 *     PktMonClientComponentUnregister @ 0x1400CE7E8 (PktMonClientComponentUnregister.c)
 *     MediaTypeToPacketType @ 0x14012DC78 (MediaTypeToPacketType.c)
 *     PktMonClientComponentRegisterEx @ 0x14012DEFC (PktMonClientComponentRegisterEx.c)
 *     PktMonClientAddEdgeEx @ 0x1401BC55C (PktMonClientAddEdgeEx.c)
 *     PktMonClientSetCompProperty @ 0x1401BC918 (PktMonClientSetCompProperty.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlPktMonRegisterInterface(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // rdi
  __int64 v4; // r12
  _QWORD *v5; // r8
  int v6; // ebx
  __int64 i; // r14
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r8
  int v12; // r9d
  int v14; // [rsp+20h] [rbp-E0h]
  __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v18[2]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v19[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h] BYREF
  int v21; // [rsp+90h] [rbp-70h]
  __int128 v22; // [rsp+98h] [rbp-68h] BYREF
  int v23; // [rsp+A8h] [rbp-58h]
  _OWORD v24[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v25[2]; // [rsp+D0h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  v2 = (_QWORD *)(a1 + 152);
  v4 = *(_QWORD *)(v1 + 32);
  v23 = *(_DWORD *)L"s";
  v18[1] = &v22;
  v17[1] = v24;
  v22 = *(_OWORD *)L"tcpip.sys";
  v16[1] = v25;
  v21 = *(_DWORD *)L"r";
  v24[0] = *(_OWORD *)L"TCP/IPv4 - L2";
  v19[1] = &v20;
  v18[0] = 1310738LL;
  *(_OWORD *)((char *)v24 + 12) = *(_OWORD *)L"v4 - L2";
  v17[0] = 1835034LL;
  v16[0] = 1835034LL;
  v25[0] = *(_OWORD *)L"TCP/IPv6 - L2";
  v19[0] = 786442LL;
  *(_OWORD *)((char *)v25 + 12) = *(_OWORD *)L"v6 - L2";
  v20 = *(_QWORD *)L"Upper";
  v14 = MediaTypeToPacketType(*(unsigned int *)(v1 + 312));
  v5 = v16;
  if ( *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL) == 2 )
    v5 = v17;
  v6 = PktMonClientComponentRegisterEx((_DWORD)v2, (unsigned int)v18, (_DWORD)v5, 4, v14);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = PktMonClientSetCompProperty(v2, 2LL, v1 + 1096, 4LL);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = PktMonClientSetCompProperty(v2, 14LL, a1 + 96, 4LL);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = PktMonClientSetCompProperty(v2, 17LL, a1 + 104, 4LL);
  if ( v6 < 0 )
    goto LABEL_18;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 504); i = (unsigned int)(i + 1) )
  {
    v15 = __ROR2__(*(_WORD *)(v4 + 2 * i + 508), 8);
    v6 = PktMonClientSetCompProperty(v2, 7LL, &v15, 2LL);
    if ( v6 < 0 )
      goto LABEL_18;
  }
  v8 = *(_DWORD *)(v1 + 944);
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    v9 = 15LL;
    goto LABEL_15;
  }
  if ( v8 == 3 )
  {
    v9 = 16LL;
LABEL_15:
    v6 = PktMonClientSetCompProperty(v2, v9, v1 + 1100, 4LL);
  }
  if ( v6 < 0
    || (v10 = MediaTypeToPacketType(*(unsigned int *)(v1 + 312)),
        v6 = PktMonClientAddEdgeEx((_DWORD)v2, (unsigned int)v19, v11, v12, v10, v11),
        v6 < 0) )
  {
LABEL_18:
    PktMonClientComponentUnregister(v2);
  }
  return (unsigned int)v6;
}
