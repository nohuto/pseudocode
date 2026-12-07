/*
 * XREFs of ?FillFunctionalizePacket@CCD_TOPOLOGY@@QEAAXPEAU_DXGK_DIAG_CCD_FUNCTIONALIZE_PACKET3@@I@Z
 * Callers:
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 * Callees:
 *     memset
 */

void __fastcall CCD_TOPOLOGY::FillFunctionalizePacket(
        CCD_TOPOLOGY *this,
        struct _DXGK_DIAG_CCD_FUNCTIONALIZE_PACKET3 *a2,
        unsigned int a3)
{
  unsigned int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx

  memset(a2, 0, a3);
  *(_DWORD *)a2 = 36;
  v6 = 0;
  *((_DWORD *)a2 + 10) = 0;
  *((_QWORD *)a2 + 4) = 0LL;
  *((_DWORD *)a2 + 1) = a3;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  *((_DWORD *)a2 + 12) = *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL);
  v7 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v7 + 20) )
  {
    do
    {
      v8 = v6++;
      v9 = 296 * v8;
      v8 <<= 6;
      *(_DWORD *)((char *)a2 + v8 + 56) = *(_DWORD *)(v7 + v9 + 80);
      *(_DWORD *)((char *)a2 + v8 + 60) = *(_DWORD *)(v7 + v9 + 84);
      *(_QWORD *)((char *)a2 + v8 + 72) = *(_QWORD *)(v7 + v9 + 56);
      *(_QWORD *)((char *)a2 + v8 + 64) = *(_QWORD *)(v7 + v9 + 72);
      *(_DWORD *)((char *)a2 + v8 + 104) = *(_DWORD *)(v7 + v9 + 196);
      *(_QWORD *)((char *)a2 + v8 + 80) = *(_QWORD *)(v7 + v9 + 208);
      *(_OWORD *)((char *)a2 + v8 + 88) = *(_OWORD *)(v7 + v9 + 224);
      *(_DWORD *)((char *)a2 + v8 + 108) = *(_DWORD *)(v7 + v9 + 316);
      *(_DWORD *)((char *)a2 + v8 + 112) = *(_DWORD *)(v7 + v9 + 260);
      *(_DWORD *)((char *)a2 + v8 + 116) = *(_DWORD *)(v7 + v9 + 264);
      v7 = *((_QWORD *)this + 8);
    }
    while ( v6 < *(unsigned __int16 *)(v7 + 20) );
  }
}
