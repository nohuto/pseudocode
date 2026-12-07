/*
 * XREFs of StorQueryAndUpdateCachedMFNDOperationInfo
 * Callers:
 *     StorInitializeMFND
 * Callees:
 *     memset_0
 *     StorLogMFNDQueryOperationInfo
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryAndUpdateCachedMFNDOperationInfo(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // esi
  unsigned int v4; // ecx
  char v6; // [rsp+28h] [rbp-80h]
  _OWORD v7[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+88h] [rbp-20h]
  unsigned int v9; // [rsp+B8h] [rbp+10h] BYREF
  int v10; // [rsp+C0h] [rbp+18h] BYREF

  memset_0(v7, 0, 0x40uLL);
  v10 = 0;
  v9 = 0;
  v8 = v8 & 0xFFFFFF00 | 0xD1;
  LODWORD(v7[0]) = 10;
  v2 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v7, v6, 0, 0, 0, &v9, &v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    StorLogMFNDQueryOperationInfo(a1, -1, -1, v10, v2);
  }
  else
  {
    v4 = v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 36LL) = (v9 & 1) != 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 32LL) = (v4 >> 1) & 1;
  }
  return v3;
}
