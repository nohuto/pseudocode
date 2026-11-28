/*
 * XREFs of USBPORT_AllocateControllerCommonBuffers @ 0x18002A01C
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x180028590 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x18002A7CC (USBPORT_FreeControllerCommonBuffers.c)
 */

__int64 __fastcall USBPORT_AllocateControllerCommonBuffers(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // edx
  _QWORD *CommonBuffer; // rax
  _QWORD *v8; // rax
  __int64 v9; // r14
  unsigned int v10; // r14d
  unsigned int v11; // esi
  unsigned int v12; // edx
  _QWORD *v13; // rax

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 0;
  *(_QWORD *)(v2 + 2160) = 0LL;
  *(_QWORD *)(v2 + 2168) = 0LL;
  *(_OWORD *)(v2 + 2176) = 0LL;
  *(_OWORD *)(v2 + 2192) = 0LL;
  *(_OWORD *)(v2 + 2208) = 0LL;
  *(_OWORD *)(v2 + 2224) = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 1096) + 92LL);
  if ( v6 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v6);
    if ( !CommonBuffer )
    {
LABEL_3:
      v5 = -1073741670;
LABEL_17:
      USBPORT_FreeControllerCommonBuffers(a1);
      return v5;
    }
    *(_QWORD *)(v2 + 2168) = CommonBuffer;
    *(_QWORD *)(a2 + 56) = CommonBuffer[6];
    *(_DWORD *)(a2 + 64) = *((_DWORD *)CommonBuffer + 14);
  }
  v8 = USBPORT_HalAllocateCommonBuffer(a1, 0xFC0u);
  if ( !v8 )
    goto LABEL_3;
  v9 = *(_QWORD *)(v2 + 1096);
  *(_QWORD *)(v2 + 2160) = v8;
  if ( *(_DWORD *)(v9 + 32) >= 0x12Cu )
  {
    v10 = *(_DWORD *)(v9 + 648);
    v11 = 0;
    if ( v10 > 8 )
      v10 = 8;
    *(_DWORD *)(a2 + 76) = v10;
    while ( v11 < v10 )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(v2 + 1096) + 4LL * v11 + 652);
      if ( v12 )
      {
        v13 = USBPORT_HalAllocateCommonBuffer(a1, v12);
        if ( !v13 )
        {
          v5 = -1073741670;
          break;
        }
        *(_QWORD *)(v2 + 8LL * v11 + 2176) = v13;
        *(_QWORD *)(a2 + 8LL * v11 + 80) = v13[6];
        *(_DWORD *)(a2 + 4LL * v11 + 144) = *((_DWORD *)v13 + 14);
      }
      ++v11;
    }
  }
  if ( (v5 & 0xC0000000) == 0xC0000000 )
    goto LABEL_17;
  return v5;
}
