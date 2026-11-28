/*
 * XREFs of ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800CF804
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800CEB84 (-_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z.c)
 *     ?_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z @ 0x1800D0064 (-_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z.c)
 * Callees:
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800CC3E8 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDisplayData::_GetTargetIndexFromPathIndex(CDisplayData *this, int a2, int *a3, int *a4)
{
  unsigned int v4; // edi
  char v5; // r15
  unsigned int v9; // esi
  int v10; // r9d
  int v11; // r8d
  int v12; // ebp
  __int64 v13; // rax
  struct _DSA *v14; // rbx
  __int64 v15; // rdi
  _DWORD *v16; // rax
  HDSA *ItemPtr; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int *v22; // rcx
  int v24; // [rsp+78h] [rbp+10h]
  int v25; // [rsp+80h] [rbp+18h]

  v4 = -1;
  v5 = 0;
  v25 = -1;
  v24 = -1;
  v9 = -1;
  v10 = -1;
  v11 = -1;
  if ( a2 >= 0 && a2 < *((_DWORD *)this + 6) )
  {
    v9 = 0;
    v12 = 0;
    v13 = *((_QWORD *)this + 7);
    v14 = *(struct _DSA **)(v13 + 72LL * a2);
    v15 = *(unsigned int *)(v13 + 72LL * a2 + 28);
    while ( 1 )
    {
      v16 = (_DWORD *)*((_QWORD *)this + 9);
      if ( v16 )
        LODWORD(v16) = *v16;
      if ( v12 >= (int)v16 || v5 )
      {
        v11 = v24;
        v4 = -1;
        v10 = v25;
        break;
      }
      ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), v12);
      if ( *ItemPtr == v14 )
      {
        v21 = CDSA_Base<_TargetInfo>::Search(ItemPtr + 2, v18, v19, v20, v15);
        if ( v21 < 0 )
          goto LABEL_15;
        v25 = v12;
        v5 = 1;
        v24 = v21;
      }
      else
      {
        v22 = (int *)*((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), v12) + 2);
        if ( v22 )
          v21 = *v22;
        else
          v21 = 0;
      }
      v9 += v21;
LABEL_15:
      ++v12;
    }
  }
  if ( a3 )
    *a3 = v10;
  if ( a4 )
    *a4 = v11;
  if ( v5 )
    return v9;
  return v4;
}
