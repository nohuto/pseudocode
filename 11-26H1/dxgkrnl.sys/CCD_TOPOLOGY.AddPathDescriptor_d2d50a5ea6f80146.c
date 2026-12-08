/*
 * XREFs of ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 * Callers:
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 * Callees:
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 */

__int64 __fastcall CCD_TOPOLOGY::AddPathDescriptor(
        CCD_TOPOLOGY *this,
        const struct D3DKMT_PATHMODALITY_DESCRIPTOR *a2,
        struct D3DKMT_PATHMODALITY_DESCRIPTOR **a3)
{
  __int64 result; // rax
  char v5; // r9
  int v6; // r8d
  int v7; // r9d
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v8; // rcx
  char v9; // [rsp+20h] [rbp-48h]
  char v10; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+48h] [rbp-20h]
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v15; // [rsp+80h] [rbp+18h] BYREF

  v15 = a3;
  if ( _bittest64((const signed __int64 *)a2, 0x24u) && (*((_DWORD *)this + 21) & 1) == 0 )
  {
    return 0LL;
  }
  v5 = *((_BYTE *)a2 + 129);
  v14 = *((_DWORD *)a2 + 53);
  v13 = *((_DWORD *)a2 + 23);
  v12 = *((_DWORD *)a2 + 22);
  v11 = (v5 & 4) != 0;
  v6 = *((_DWORD *)a2 + 6);
  v10 = (v5 & 2) != 0;
  v9 = v5 & 1;
  v7 = *((_DWORD *)a2 + 7);
  v15 = 0LL;
  result = CCD_TOPOLOGY::AddPathDescriptor(
             (__int64)this,
             (_QWORD *)a2 + 2,
             v6,
             v7,
             v9,
             v10,
             v11,
             v12,
             v13,
             v14,
             (__int64 **)&v15);
  if ( (int)result >= 0 )
  {
    v8 = v15;
    *v15 = *(struct D3DKMT_PATHMODALITY_DESCRIPTOR **)a2;
    *((_OWORD *)v8 + 2) = *((_OWORD *)a2 + 2);
    *((_OWORD *)v8 + 3) = *((_OWORD *)a2 + 3);
    *((_OWORD *)v8 + 4) = *((_OWORD *)a2 + 4);
    v8[10] = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)*((_QWORD *)a2 + 10);
    *((_DWORD *)v8 + 22) = *((_DWORD *)a2 + 22);
    *((_DWORD *)v8 + 23) = *((_DWORD *)a2 + 23);
    *((_OWORD *)v8 + 6) = *((_OWORD *)a2 + 6);
    *((_OWORD *)v8 + 7) = *((_OWORD *)a2 + 7);
    *((_DWORD *)v8 + 33) = *((_DWORD *)a2 + 33);
    *((_DWORD *)v8 + 34) = *((_DWORD *)a2 + 34);
    *((_DWORD *)v8 + 35) = *((_DWORD *)a2 + 35);
    v8[18] = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)*((_QWORD *)a2 + 18);
    v8[19] = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)*((_QWORD *)a2 + 19);
    *(_OWORD *)(v8 + 21) = *(_OWORD *)((char *)a2 + 168);
    *((_DWORD *)v8 + 46) = *((_DWORD *)a2 + 46);
    *((_DWORD *)v8 + 47) = *((_DWORD *)a2 + 47);
    *((_DWORD *)v8 + 48) = *((_DWORD *)a2 + 48);
    *((_DWORD *)v8 + 51) = *((_DWORD *)a2 + 51);
    *((_DWORD *)v8 + 52) = *((_DWORD *)a2 + 52);
    v8[28] = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)*((_QWORD *)a2 + 28);
    *((_DWORD *)v8 + 60) = *((_DWORD *)a2 + 60);
    return (unsigned int)result;
  }
  return result;
}
