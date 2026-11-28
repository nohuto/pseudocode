/*
 * XREFs of IPSecInitConf @ 0x14027A410
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x14027A8F4 (IPSecSetupEspInitInboundOperationState.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IPSecInitConf(__int64 a1, _QWORD *a2, const void *a3, int a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // esi
  size_t v13; // r8

  if ( !a7 )
  {
    *(_QWORD *)a6 = *(_QWORD *)(a1 + 40);
    v10 = *(unsigned __int8 *)(a1 + 1);
    if ( (unsigned __int8)(v10 - 6) <= 2u )
    {
      v11 = 6 * v10;
      v12 = (unsigned __int8)byte_14022C658[8 * v11];
      v13 = (unsigned __int8)byte_14022C658[8 * v11];
      *(_DWORD *)(a6 + 8) = *(_DWORD *)(*(unsigned __int16 *)(a1 + 8) + *(_QWORD *)(a1 + 16) - 4LL);
      memmove((void *)(a6 + 12), a3, v13);
      *(_QWORD *)(a6 + 40) = *a2;
      memset((void *)(a6 + 120), 0, 0x58uLL);
      *(_QWORD *)(a6 + 128) = a6 + 8;
      *(_DWORD *)(a6 + 136) = v12 + 4;
      *(_QWORD *)(a6 + 160) = a5;
      *(_QWORD *)(a6 + 144) = a6 + 40;
      *(_QWORD *)(a6 + 176) = a6 + 52;
      *(_DWORD *)(a6 + 120) = 88;
      *(_DWORD *)(a6 + 124) = 1;
      *(_DWORD *)(a6 + 152) = 8;
      *(_DWORD *)(a6 + 168) = a4;
      *(_DWORD *)(a6 + 184) = 64;
      *(_DWORD *)(a6 + 200) = 1;
    }
  }
}
