/*
 * XREFs of PciGetHPPParameters @ 0x140020020
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     PciSendIoctl @ 0x1400A3320 (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rdi
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rcx
  unsigned int i; // ecx
  unsigned int v7; // edx
  bool v8; // cc
  _BYTE InputBuffer[8]; // [rsp+48h] [rbp+10h] BYREF

  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 44LL, 1114202960LL);
  v3 = Pool2;
  if ( !Pool2 )
    return;
  v4 = *(_DEVICE_OBJECT **)(a1 + 312);
  qmemcpy(InputBuffer, "AeiB_HPP", sizeof(InputBuffer));
  if ( (int)PciSendIoctl(v4, 0x32C004u, InputBuffer, 8u, Pool2, 0x2Cu) < 0 )
  {
    v5 = *(_QWORD *)(a1 + 136);
    if ( v5 && (*(_BYTE *)(v5 + 1112) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 1132) = *(_DWORD *)(v5 + 1132);
      goto LABEL_17;
    }
    goto LABEL_18;
  }
  if ( v3[2] != 4 )
    goto LABEL_18;
  for ( i = 0; i < 4; ++i )
  {
    if ( LOWORD(v3[2 * i + 3]) )
      goto LABEL_18;
    v7 = v3[2 * i + 4];
    if ( i < 2 )
    {
      v8 = v7 <= 0xFF;
    }
    else
    {
      if ( i - 2 > 1 )
        continue;
      v8 = v7 <= 1;
    }
    if ( !v8 )
      goto LABEL_18;
  }
  *(_BYTE *)(a1 + 1132) = *((_BYTE *)v3 + 16);
  *(_BYTE *)(a1 + 1133) = *((_BYTE *)v3 + 24);
  *(_BYTE *)(a1 + 1134) = *((_BYTE *)v3 + 32);
  *(_BYTE *)(a1 + 1135) = *((_BYTE *)v3 + 40);
LABEL_17:
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 1uLL);
LABEL_18:
  ExFreePoolWithTag(v3, 0x42696350u);
}
