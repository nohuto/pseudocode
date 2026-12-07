/*
 * XREFs of ?PageInFaultedAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU2@@Z
 * Callers:
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

__int64 __fastcall VIDMM_GLOBAL::PageInFaultedAllocation(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        char a3,
        bool *a4,
        struct VIDMM_ALLOC **a5)
{
  int v8; // esi
  __int64 v9; // rbp
  __int64 *v10; // rax
  __int64 *v11; // rdx
  __int64 **v12; // rcx
  __int16 v13; // bx
  bool v14; // zf
  _BYTE *v15; // rdx
  int inited; // eax

  v8 = 0;
  *a5 = 0LL;
  v9 = **a2;
  v10 = (__int64 *)(a2 + 7);
  v11 = a2[7];
  if ( (__int64 *)v11[1] != v10 || (v12 = (__int64 **)v10[1], *v12 != v10) )
  {
    __fastfail(3u);
  }
  *v12 = v11;
  v11[1] = (__int64)v12;
  *((_DWORD *)a2 + 7) &= 0xFFFFFFFC;
  a2[8] = 0LL;
  *v10 = 0LL;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
  v13 = *((_WORD *)a2[12] + 4);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
  if ( v13 != 3 )
  {
    if ( (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    {
      v8 = -1071775466;
    }
    else
    {
      v8 = VIDMM_GLOBAL::PageInOneAllocation(
             (__int64)this,
             (__int64)a2,
             (**(_DWORD **)(v9 + 392) & 0x20000) != 0 ? 5 : 0,
             a3,
             a4,
             (__int64 *)a5,
             0,
             -1LL);
      if ( v8 != -1071775466 )
      {
        goto LABEL_6;
      }
    }
    if ( (*(_DWORD *)(v9 + 24) & 0x1000000) == 0 )
    {
      goto LABEL_11;
    }
    inited = VIDMM_GLOBAL::InitContextAllocation(this, (struct VIDMM_ALLOC *)a2, 0, a4, a5);
    *(_DWORD *)(v9 + 24) &= ~0x20000u;
    v8 = inited;
LABEL_6:
    if ( v8 >= 0 )
    {
      v14 = (*(_DWORD *)(v9 + 24) & 0x1000000) == 0;
      v15 = (_BYTE *)**a2;
      v15[46] = 1;
      if ( v14 && (*(_DWORD *)(*(_QWORD *)v15 + 64LL) & 0x10) != 0 )
      {
        v15[47] = 1;
      }
      return (unsigned int)v8;
    }
LABEL_11:
    WdLogSingleEntry2(3LL, (__int64)a2, v8);
    WdLogGlobalForLineNumber = 18883;
  }
  return (unsigned int)v8;
}
