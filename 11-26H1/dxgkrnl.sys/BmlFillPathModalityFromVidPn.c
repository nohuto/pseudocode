/*
 * XREFs of ?BmlFillPathModalityFromVidPn@@YAJPEBVDMMVIDPN@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 * Callees:
 *     ??$_BmlFillOnePathModalityFromVidPn@UD3DKMT_PATHMODALITY_DESCRIPTOR@@@@YAXPEBVDMMVIDPNPRESENTPATH@@PEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall BmlFillPathModalityFromVidPn(const struct DMMVIDPN *a1, struct D3DKMT_GETPATHSMODALITY *a2)
{
  VIDPN_MGR *v2; // r13
  char *v3; // r12
  const struct DMMVIDPN *v4; // rax
  __int64 v5; // r14
  unsigned int i; // ebx
  __int64 v8; // rbp
  __int64 v9; // rbx
  char v10; // r15
  struct DMMVIDPNTARGETMODESET *v11; // rdi
  __int64 v12; // rax
  struct DMMVIDPNTARGETMODESET *v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  char *v16; // rcx
  unsigned int v18; // [rsp+74h] [rbp+Ch]

  v2 = (VIDPN_MGR *)*((_QWORD *)a1 + 6);
  v3 = (char *)a1 + 120;
  v4 = (const struct DMMVIDPN *)*((_QWORD *)a1 + 15);
  v5 = 0LL;
  if ( v4 != (const struct DMMVIDPN *)((char *)a1 + 120) )
  {
    v5 = (__int64)v4 - 8;
  }
  while ( v5 )
  {
    for ( i = 0; i < *((unsigned __int16 *)a2 + 10); ++i )
    {
      v8 = 296LL * i;
      if ( (*(_QWORD *)((_BYTE *)a2 + v8 + 56) & 0x700000000000LL) == 0x700000000000LL )
      {
        if ( *(_DWORD *)((char *)a2 + v8 + 72) == *((_DWORD *)VIDPN_MGR::GetContainingAdapter(v2) + 103)
          && *(_DWORD *)((char *)a2 + v8 + 76) == *((_DWORD *)VIDPN_MGR::GetContainingAdapter(v2) + 104)
          && *(_DWORD *)((char *)a2 + v8 + 80) == *(_DWORD *)(*(_QWORD *)(v5 + 88) + 24LL)
          && *(_DWORD *)((char *)a2 + v8 + 84) == *(_DWORD *)(*(_QWORD *)(v5 + 96) + 24LL) )
        {
          LODWORD(v9) = 0;
          v10 = 0;
          v18 = 0;
          if ( (*((_DWORD *)a2 + 6) & 1) != 0 && (*(_DWORD *)((_BYTE *)a2 + v8 + 56) & 0x100LL) != 0 )
          {
            v9 = *(_QWORD *)((char *)a2 + v8 + 152);
            v10 = 1;
            v18 = HIDWORD(v9);
          }
          _BmlFillOnePathModalityFromVidPn<D3DKMT_PATHMODALITY_DESCRIPTOR>(v5, (__int64)a2 + v8 + 56);
          v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(v5 + 88));
          v12 = *((_QWORD *)v11 + 18);
          if ( v12 )
          {
            *((_BYTE *)a2 + v8 + 184) = (unsigned int)(*(_DWORD *)(v12 + 72) - 3) <= 1;
          }
          v13 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(v5 + 96));
          v14 = *((_QWORD *)v13 + 18);
          if ( v14 )
          {
            *(_DWORD *)((char *)a2 + v8 + 260) = *(_DWORD *)(v14 + 132);
            v15 = *(_DWORD *)(v14 + 136);
            *(_QWORD *)((char *)a2 + v8 + 56) |= 8uLL;
          }
          else
          {
            *(_DWORD *)((char *)a2 + v8 + 260) = 0;
            v15 = 4;
          }
          *(_DWORD *)((char *)a2 + v8 + 264) = v15;
          if ( v10 && *(_QWORD *)((char *)a2 + v8 + 152) != __PAIR64__(v18, v9) )
          {
            *(_QWORD *)((char *)a2 + v8 + 56) &= ~0x20000uLL;
          }
          ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v13 + 88));
          ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v11 + 88));
          break;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, i, (__int64)a2);
        WdLogGlobalForLineNumber = 5358;
      }
    }
    v16 = *(char **)(v5 + 8);
    v5 = (__int64)(v16 - 8);
    if ( v16 == v3 )
    {
      v5 = 0LL;
    }
  }
  return 0LL;
}
