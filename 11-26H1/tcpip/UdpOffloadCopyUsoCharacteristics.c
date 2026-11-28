/*
 * XREFs of UdpOffloadCopyUsoCharacteristics @ 0x140123018
 * Callers:
 *     UdpOffloadUpdateInterface @ 0x140122674 (UdpOffloadUpdateInterface.c)
 *     UdpOffloadAddInterface @ 0x140130B50 (UdpOffloadAddInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall UdpOffloadCopyUsoCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // al
  bool v4; // zf
  __int16 v5; // ax
  bool v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  bool v9; // zf
  bool result; // al
  __int64 v11; // r8
  __int64 v12; // rcx

  v3 = *(_BYTE *)(a3 + 10);
  v4 = *(_BYTE *)(a2 + 86) == v3;
  *(_BYTE *)(a2 + 86) = v3;
  v5 = *(_WORD *)(a1 + 24);
  v6 = !v4;
  if ( v5 == 2 )
  {
    v7 = *(_QWORD *)(a3 + 32);
    v8 = *(_QWORD *)(a2 + 48) - *(_QWORD *)v7;
    if ( !v8 )
      v8 = *(unsigned int *)(a2 + 56) - (unsigned __int64)*(unsigned int *)(v7 + 8);
    v9 = v8 == 0;
    *(_QWORD *)(a2 + 48) = *(_QWORD *)v7;
    *(_DWORD *)(a2 + 56) = *(_DWORD *)(v7 + 8);
  }
  else
  {
    if ( v5 != 23 )
      return !v4;
    v11 = *(_QWORD *)(a3 + 32);
    v12 = *(_QWORD *)(a2 + 60) - *(_QWORD *)(v11 + 12);
    if ( !v12 )
      v12 = *(_QWORD *)(a2 + 68) - *(_QWORD *)(v11 + 20);
    v9 = v12 == 0;
    *(_OWORD *)(a2 + 60) = *(_OWORD *)(v11 + 12);
  }
  result = v6;
  if ( !v9 )
    return 1;
  return result;
}
