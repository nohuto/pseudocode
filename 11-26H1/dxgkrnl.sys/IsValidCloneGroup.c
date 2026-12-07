/*
 * XREFs of ?IsValidCloneGroup@@YAEPEAUD3DKMT_GETPATHSMODALITY@@I@Z
 * Callers:
 *     ?IsValidCloneConfiguration@@YAEPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?IsVirtualModeSupported@@YAEAEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 */

unsigned __int8 __fastcall IsValidCloneGroup(struct D3DKMT_GETPATHSMODALITY *a1, unsigned int a2)
{
  char v2; // bl
  char v3; // di
  __int64 v4; // r8
  int v5; // r9d
  __int64 v6; // r11
  int v7; // edx
  unsigned int i; // r10d
  __int64 v9; // rdx
  __int64 v10; // rdx

  v2 = 1;
  v3 = IsVirtualModeSupported((struct D3DKMT_GETPATHSMODALITY *)((char *)a1 + 296 * a2 + 56));
  for ( i = v7 + 1; i < *(unsigned __int16 *)(v4 + 20); i += v5 )
  {
    v9 = 296LL * i;
    if ( *(_DWORD *)(v6 + v4 + 240) == *(_DWORD *)(v4 + v9 + 240) )
    {
      v3 = IsVirtualModeSupported((struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v9 + v4 + 56)) ? v3 : 0;
      if ( *(_DWORD *)(v6 + v4 + 80) != *(_DWORD *)(v4 + v10 + 80)
        || *(_DWORD *)(v6 + v4 + 72) != *(_DWORD *)(v4 + v10 + 72)
        || *(_DWORD *)(v6 + v4 + 76) != *(_DWORD *)(v4 + v10 + 76) )
      {
        v2 = 0;
      }
      *(_QWORD *)(v4 + v10 + 56) |= 0x2000000000uLL;
    }
  }
  if ( !v3 && !v2 )
  {
    LOBYTE(v5) = 0;
  }
  return v5;
}
