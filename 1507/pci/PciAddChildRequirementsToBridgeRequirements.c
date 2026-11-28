/*
 * XREFs of PciAddChildRequirementsToBridgeRequirements @ 0x1C0046FA0
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C00046B8 (PciRequirementFromBar.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciProbeConfigRegistersRaw @ 0x1C000F9F8 (PciProbeConfigRegistersRaw.c)
 */

void __fastcall PciAddChildRequirementsToBridgeRequirements(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  unsigned int v5; // r14d
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rcx
  int v9; // [rsp+28h] [rbp-59h]
  size_t Size; // [rsp+30h] [rbp-51h]
  char v11[8]; // [rsp+40h] [rbp-41h] BYREF
  _DWORD v12[8]; // [rsp+48h] [rbp-39h] BYREF
  int v13[8]; // [rsp+68h] [rbp-19h] BYREF
  int v14[6]; // [rsp+88h] [rbp+7h] BYREF

  if ( a4 )
  {
    if ( a4 != 1 )
      return;
    v5 = 2;
  }
  else
  {
    v5 = 6;
  }
  LODWORD(Size) = 4 * v5;
  PciProbeConfigRegistersRaw(a1, a2, a3, (__int64)v14, v13, v9, Size);
  v6 = 0LL;
  v13[v5] = 0;
  v7 = 1;
  do
  {
    memset(v12, 0, sizeof(v12));
    if ( (int)PciRequirementFromBar(v13[v6], v13[v7], (__int64)v12, v11) < 0 )
      break;
    if ( v11[0] )
    {
      LODWORD(v6) = v6 + 1;
      ++v7;
    }
    if ( BYTE1(v12[0]) == 1 )
    {
      *(_QWORD *)(a5 + 72) += v12[2];
      if ( *(_QWORD *)(a5 + 80) < (unsigned __int64)v12[3] )
        *(_QWORD *)(a5 + 80) = v12[3];
    }
    else if ( BYTE1(v12[0]) == 3 || BYTE1(v12[0]) == 7 )
    {
      v8 = a5 + 32;
      if ( (v12[1] & 4) == 0 )
        v8 = a5;
      *(_QWORD *)(v8 + 8) += v12[2];
      if ( *(_QWORD *)(v8 + 16) < (unsigned __int64)v12[3] )
        *(_QWORD *)(v8 + 16) = v12[3];
    }
    v6 = (unsigned int)(v6 + 1);
    ++v7;
  }
  while ( (unsigned int)v6 < v5 );
}
