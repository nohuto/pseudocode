/*
 * XREFs of UdpOffloadCopyUroCharacteristics @ 0x14012A188
 * Callers:
 *     UdpOffloadUpdateInterface @ 0x140122674 (UdpOffloadUpdateInterface.c)
 *     UdpOffloadAddInterface @ 0x140130B50 (UdpOffloadAddInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall UdpOffloadCopyUroCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // al
  bool v4; // zf
  bool v5; // cl
  __int64 v6; // rax
  char v8; // al

  v3 = *(_BYTE *)(a3 + 8);
  v4 = *(_BYTE *)(a2 + 89) == v3;
  *(_BYTE *)(a2 + 89) = v3;
  v5 = !v4;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL);
  if ( *(_WORD *)(v6 + 82) >= 0xD9u && *(_BYTE *)(v6 + 81) >= 8u )
  {
    v8 = *(_BYTE *)(v6 + 296);
    if ( v8 != *(_BYTE *)(a2 + 85) )
    {
      v5 = 1;
      *(_BYTE *)(a2 + 85) = v8;
    }
  }
  return v5;
}
