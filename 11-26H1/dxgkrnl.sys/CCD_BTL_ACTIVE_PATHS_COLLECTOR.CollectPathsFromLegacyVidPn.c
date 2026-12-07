/*
 * XREFs of ?CollectPathsFromLegacyVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJPEAVDMMVIDPN@@@Z
 * Callers:
 *     ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??1AUTO_CCD_TOPOLOGY_CLEAR_RESERVED@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?SetUsedReservedFields@CCD_TOPOLOGY@@QEAA?AVAUTO_CCD_TOPOLOGY_CLEAR_RESERVED@@W4D3DKMT_PATHMODALITY_RESERVED_FIELD@@@Z
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::CollectPathsFromLegacyVidPn(
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this,
        struct DMMVIDPN *a2)
{
  int v4; // ebx
  unsigned int v5; // ebx
  __int64 v6; // r10
  __int64 v7; // r11
  int v8; // edx
  int v9; // r8d
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // r9d
  const struct _LUID *v14; // rdx
  __int64 v15; // rdi
  int v16; // r9d
  CCD_TOPOLOGY *v18; // [rsp+50h] [rbp+8h] BYREF

  CCD_TOPOLOGY::SetUsedReservedFields(*(_QWORD *)this, &v18, 96);
  v4 = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(this, a2, 0);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = *(_QWORD *)(*(_QWORD *)this + 64LL);
    if ( *(_WORD *)(v6 + 20) )
    {
      do
      {
        if ( (((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(*(_DWORD *)(296LL * v5 + v6 + 188)) - 1) & 0xFFFFFFFD) != 0 )
        {
          v8 = *(_DWORD *)(v7 + v6 + 156);
          v9 = *(_DWORD *)(v7 + v6 + 152);
        }
        else
        {
          v8 = *(_DWORD *)(v7 + v6 + 152);
          v9 = *(_DWORD *)(v7 + v6 + 156);
        }
        v10 = *(_DWORD *)(v7 + v6 + 152);
        v11 = *(_DWORD *)(v7 + v6 + 156);
        *(_DWORD *)(v7 + v6 + 212) = v9;
        *(_DWORD *)(v7 + v6 + 208) = v8;
        v12 = *(_QWORD *)(v7 + v6 + 56);
        *(_DWORD *)(v7 + v6 + 232) = v10;
        *(_QWORD *)(v7 + v6 + 224) = 0LL;
        *(_DWORD *)(v7 + v6 + 236) = v11;
        *(_QWORD *)(v7 + v6 + 56) = v12 | 0x820000;
        if ( (v12 & 0x4000000000000LL) == 0 && v5 < *(unsigned __int16 *)(v6 + 20) )
        {
          v13 = v5;
          v14 = (const struct _LUID *)(v7 + v6 + 72);
          do
          {
            v15 = 296LL * v13;
            if ( CCD_TOPOLOGY::IsMatchingSource(
                   (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v15 + v6 + 56),
                   v14,
                   *(_DWORD *)(v7 + v6 + 80)) )
            {
              *(_QWORD *)(v6 + v15 + 56) |= 0x4000000000000uLL;
              *(_DWORD *)(v6 + v15 + 240) = v5 | 0xFE570000;
            }
            v13 = v16 + 1;
          }
          while ( v13 < *(unsigned __int16 *)(v6 + 20) );
        }
        ++v5;
      }
      while ( v5 < *(unsigned __int16 *)(v6 + 20) );
    }
    v4 = 0;
  }
  AUTO_CCD_TOPOLOGY_CLEAR_RESERVED::~AUTO_CCD_TOPOLOGY_CLEAR_RESERVED(&v18);
  return (unsigned int)v4;
}
