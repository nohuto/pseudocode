/*
 * XREFs of PciIdeInitCapability @ 0x14008310C
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciIdeDestroyCapability @ 0x1400830A4 (PciIdeDestroyCapability.c)
 */

__int64 __fastcall PciIdeInitCapability(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // eax
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rbp
  _DWORD *Pool2; // rax
  unsigned int v8; // ecx
  unsigned int *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbp
  _DWORD *v12; // rax
  unsigned int v13; // ebp
  unsigned int *v14; // rcx
  unsigned __int8 v16[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF
  int v18; // [rsp+30h] [rbp-18h]

  v1 = 0;
  v17 = 0LL;
  v18 = 0;
  v3 = *(unsigned __int16 *)(a1 + 2880);
  *(_DWORD *)v16 = 0;
  if ( !(_WORD)v3 )
  {
    v1 = -1073741637;
LABEL_11:
    PciIdeDestroyCapability(a1);
    return v1;
  }
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v17, v3, 0xCu);
  v4 = HIDWORD(v17);
  v5 = *(unsigned __int16 *)(a1 + 2880) + 12;
  if ( (v17 & 0x100000000LL) != 0 )
  {
    v6 = (unsigned int)(WORD2(v17) >> 13) + 1;
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 2 * v6 + 4, 1114202960LL);
    *(_QWORD *)(a1 + 2888) = Pool2;
    if ( !Pool2 )
    {
LABEL_10:
      v1 = -1073741670;
      goto LABEL_11;
    }
    *Pool2 = v6;
    v8 = 0;
    v9 = *(unsigned int **)(a1 + 2888);
    if ( *v9 )
    {
      do
      {
        v10 = v8++;
        *((_WORD *)v9 + v10 + 2) = v5;
        v5 += 8;
        v9 = *(unsigned int **)(a1 + 2888);
      }
      while ( v8 < *v9 );
    }
    v4 = HIDWORD(v17);
  }
  if ( (v4 & 2) != 0 )
  {
    v11 = (unsigned int)BYTE2(v4) + 1;
    v12 = (_DWORD *)ExAllocatePool2(64LL, 2 * v11 + 4, 1114202960LL);
    *(_QWORD *)(a1 + 2896) = v12;
    if ( !v12 )
      goto LABEL_10;
    *v12 = v11;
    v13 = 0;
    v14 = *(unsigned int **)(a1 + 2896);
    if ( *v14 )
    {
      do
      {
        *((_WORD *)v14 + v13 + 2) = v5;
        if ( v13 == **(_DWORD **)(a1 + 2896) - 1 )
          break;
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v16, v5, 4u);
        ++v13;
        v14 = *(unsigned int **)(a1 + 2896);
        v5 += 12 * (v16[0] & 0xF) + 20;
      }
      while ( v13 < *v14 );
    }
  }
  return v1;
}
