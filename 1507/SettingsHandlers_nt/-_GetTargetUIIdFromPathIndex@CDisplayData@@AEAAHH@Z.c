/*
 * XREFs of ?_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800CF9F8
 * Callers:
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800CE3E4 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x1800CC378 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800CC3E8 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDisplayData::_GetTargetUIIdFromPathIndex(CDisplayData *this, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbp
  int v5; // eax
  HDSA *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-38h]
  struct _LUID v12; // [rsp+30h] [rbp-28h] BYREF
  __int128 v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  v12.LowPart = 0;
  v12.HighPart = 0;
  v3 = -1;
  v13 = 0LL;
  v14 = 0LL;
  v4 = 9LL * a2;
  v12 = *(struct _LUID *)(*((_QWORD *)this + 7) + 72LL * a2 + 20);
  v5 = CDSA_Base<_AdapterInfo>::Search((HDSA *)this + 9, &v12);
  if ( v5 >= 0 )
  {
    v6 = (HDSA *)((char *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), v5) + 16);
    v11 = *(unsigned int *)(*((_QWORD *)this + 7) + 8 * v4 + 28);
    v9 = CDSA_Base<_TargetInfo>::Search(v6, v11, v7, v8, v11);
    if ( v9 >= 0 )
      return *((unsigned int *)g_pfn_DSA_GetItemPtr(*v6, v9) + 1);
  }
  return v3;
}
