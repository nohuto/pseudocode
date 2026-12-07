/*
 * XREFs of ?DefragmentRange@VIDMM_LINEAR_POOL@@QEAAXPEAUVIDMM_DEFRAGMENT_ARGS@@@Z
 * Callers:
 *     ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 *     ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_K@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EE@Z
 * Callees:
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     ?PatchGapsWithFreeBlocks@VIDMM_LINEAR_POOL@@QEAAX_K0@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_LINEAR_POOL::DefragmentRange(VIDMM_LINEAR_POOL *this, struct VIDMM_DEFRAGMENT_ARGS *a2)
{
  unsigned __int64 v2; // r10
  struct VIDMM_DEFRAGMENT_ARGS *v3; // rdi
  struct VIDMM_DEFRAGMENT_ARGS *v4; // r13
  struct VIDMM_DEFRAGMENT_ARGS *v5; // rbx
  int v6; // r12d
  VIDMM_LINEAR_POOL *v7; // r8
  _QWORD *v8; // r9
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  struct VIDMM_DEFRAGMENT_ARGS **v11; // rsi
  unsigned __int64 v12; // rcx
  struct VIDMM_DEFRAGMENT_ARGS *v13; // rbp
  unsigned __int64 v14; // rax
  int v15; // eax
  char v16; // al
  struct VIDMM_DEFRAGMENT_ARGS *v17; // r13
  char v18; // r14
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  struct VIDMM_DEFRAGMENT_ARGS *v25; // rdx
  struct VIDMM_DEFRAGMENT_ARGS *v26; // rax
  struct VIDMM_DEFRAGMENT_ARGS *v27; // [rsp+30h] [rbp-58h]
  char v29; // [rsp+98h] [rbp+10h]
  unsigned __int64 v30; // [rsp+A0h] [rbp+18h]
  char *v31; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)a2;
  v3 = a2;
  v4 = (struct VIDMM_DEFRAGMENT_ARGS *)*((_QWORD *)a2 + 1);
  v5 = *(struct VIDMM_DEFRAGMENT_ARGS **)a2;
  v6 = *((_DWORD *)a2 + 4);
  v7 = this;
  v30 = *(_QWORD *)a2;
  v27 = v4;
  if ( v6 )
  {
    v5 = (struct VIDMM_DEFRAGMENT_ARGS *)*((_QWORD *)a2 + 1);
  }
  if ( (struct VIDMM_DEFRAGMENT_ARGS *)v2 == v4 )
  {
    goto LABEL_18;
  }
  v8 = (_QWORD *)((char *)this + 80);
  v31 = (char *)this + 80;
  if ( v6 )
  {
    v9 = (_QWORD *)*((_QWORD *)this + 11);
  }
  else
  {
    v9 = (_QWORD *)*v8;
  }
  while ( 1 )
  {
    v10 = v9;
    if ( v9 == v8 )
    {
      break;
    }
    v11 = (struct VIDMM_DEFRAGMENT_ARGS **)(v9 - 5);
    if ( v6 )
    {
      v9 = (_QWORD *)v9[1];
    }
    else
    {
      v9 = (_QWORD *)*v9;
    }
    v12 = (unsigned __int64)*v11;
    v13 = (struct VIDMM_DEFRAGMENT_ARGS *)((char *)v11[1] + (_QWORD)*v11);
    if ( (unsigned __int64)v13 > v2 )
    {
      if ( v12 < (unsigned __int64)v4 )
      {
        if ( !v6 )
        {
          v12 = (unsigned __int64)v11[1] + (_QWORD)*v11;
        }
        *((_QWORD *)v3 + 10) = v12;
        if ( *((_BYTE *)v11 + 56) == 2 )
        {
LABEL_67:
          if ( v13 == v4 )
          {
            v5 = v4;
            if ( *v11 == (struct VIDMM_DEFRAGMENT_ARGS *)v2 )
            {
              goto LABEL_18;
            }
          }
          v22 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
          {
            goto LABEL_75;
          }
          v23 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v23 != v10
            || (*v23 = v22,
                *(_QWORD *)(v22 + 8) = v23,
                v24 = v11 + 3,
                *v10 = 0LL,
                v10[1] = 0LL,
                v25 = v11[3],
                *((struct VIDMM_DEFRAGMENT_ARGS ***)v25 + 1) != v11 + 3)
            || (v26 = v11[4], *(_QWORD **)v26 != v24) )
          {
LABEL_75:
            __fastfail(3u);
          }
          *(_QWORD *)v26 = v25;
          *((_QWORD *)v25 + 1) = v26;
          *v24 = 0LL;
          v11[4] = 0LL;
          VIDMM_LINEAR_POOL::FreeBlock(v7, (struct _VIDMM_POOL_BLOCK *)v11);
          v7 = this;
          v8 = v31;
          v2 = v30;
        }
        else
        {
          if ( *((_BYTE *)v11 + 56) != 3 && *((_BYTE *)v11 + 56) != 4 )
          {
            if ( *((_BYTE *)v11 + 56) == 5 || (unsigned int)*((unsigned __int8 *)v11 + 56) - 6 < 2 )
            {
              goto LABEL_40;
            }
            if ( !g_IsInternalRelease )
            {
              goto LABEL_37;
            }
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
            WdLogGlobalForLineNumber = 217;
          }
          v16 = (*((__int64 (__fastcall **)(struct VIDMM_DEFRAGMENT_ARGS *, struct VIDMM_DEFRAGMENT_ARGS *, VIDMM_LINEAR_POOL *))v3
                 + 4))(
                  v11[2],
                  a2,
                  v7);
          if ( v16 != 0 )
          {
            v17 = v11[2];
            v18 = 0;
            v29 = 0;
            if ( !(*((unsigned __int8 (__fastcall **)(struct VIDMM_DEFRAGMENT_ARGS *))v3 + 5))(v17) )
            {
              goto LABEL_51;
            }
            if ( v6 )
            {
              if ( v5 - v11[1] >= (unsigned __int64)v13 )
              {
                goto LABEL_51;
              }
              if ( (*((_DWORD *)v3 + 16) & 1) == 0 )
              {
                v5 = v13;
                goto LABEL_51;
              }
            }
            else
            {
              if ( (char *)v11[1] + (unsigned __int64)v5 <= (char *)*v11 )
              {
                goto LABEL_51;
              }
              if ( (*((_DWORD *)v3 + 16) & 1) == 0 )
              {
                v5 = *v11;
                goto LABEL_51;
              }
            }
            v18 = 1;
LABEL_51:
            v19 = (*((__int64 (__fastcall **)(struct VIDMM_DEFRAGMENT_ARGS *))v3 + 7))(v17);
            v20 = v19 - 1LL;
            if ( v19 )
            {
              v21 = ~v20;
              if ( v6 )
              {
                v5 = (struct VIDMM_DEFRAGMENT_ARGS *)((char *)v11[1] + (v21 & (v5 - v11[1])));
              }
              else
              {
                v5 = (struct VIDMM_DEFRAGMENT_ARGS *)(v21 & ((unsigned __int64)v5 + v20));
              }
            }
            if ( (*((_DWORD *)v3 + 16) & 1) != 0
              && (*((unsigned __int8 (__fastcall **)(struct VIDMM_DEFRAGMENT_ARGS *, __int64))v3 + 6))(v17, v20)
              && (v5 != *v11 || (*((_DWORD *)v3 + 16) & 2) != 0) )
            {
              v2 = v30;
              *((_QWORD *)v3 + 11) = v17;
              *((_QWORD *)v3 + 12) = *v11;
              *((_BYTE *)v3 + 112) = v18;
              *((_QWORD *)v3 + 13) = v5;
              goto LABEL_18;
            }
            a2 = *v11;
            if ( v6 )
            {
              v5 = (struct VIDMM_DEFRAGMENT_ARGS *)((char *)v5 - (unsigned __int64)v11[1]);
              if ( a2 != v5 )
              {
                *v11 = v5;
                a2 = v5;
                v29 = 1;
              }
            }
            else
            {
              if ( a2 != v5 )
              {
                *v11 = v5;
                a2 = v5;
                v29 = 1;
              }
              v5 = (struct VIDMM_DEFRAGMENT_ARGS *)((char *)v5 + (_QWORD)v11[1]);
            }
            v7 = this;
            v2 = v30;
            v8 = (_QWORD *)((char *)this + 80);
            if ( v29 )
            {
              (*((void (__fastcall **)(struct VIDMM_DEFRAGMENT_ARGS *, struct VIDMM_DEFRAGMENT_ARGS *, VIDMM_LINEAR_POOL *, _QWORD *))v3
               + 3))(
                v17,
                a2,
                this,
                v8);
              v7 = this;
              v8 = v31;
              v2 = v30;
            }
            v4 = v27;
          }
          else
          {
            v7 = this;
            v2 = v30;
            if ( v16 )
            {
              if ( -(v16 != 0) == 1 )
              {
                goto LABEL_67;
              }
              v8 = v31;
LABEL_37:
              if ( g_IsInternalRelease )
              {
                g_DxgMmsBugcheckExportIndex = 1;
                WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
                WdLogGlobalForLineNumber = 217;
                goto LABEL_39;
              }
            }
            else
            {
LABEL_39:
              v8 = v31;
LABEL_40:
              v5 = *v11;
              if ( !v6 )
              {
                v5 = (struct VIDMM_DEFRAGMENT_ARGS *)((char *)v5 + (_QWORD)v11[1]);
              }
            }
          }
        }
      }
      else if ( !v6 )
      {
LABEL_14:
        if ( v9 != v8 )
        {
          goto LABEL_16;
        }
        break;
      }
    }
    else if ( v6 )
    {
      goto LABEL_14;
    }
  }
  *((_QWORD *)v3 + 10) = *((_QWORD *)v7 + 1);
LABEL_16:
  v14 = *((_QWORD *)v3 + 1);
  if ( *((_QWORD *)v3 + 10) > v14 )
  {
    *((_QWORD *)v3 + 10) = v14;
  }
LABEL_18:
  v15 = *((_DWORD *)v3 + 16);
  *((_QWORD *)v3 + 9) = v5;
  if ( (v15 & 4) != 0 )
  {
    VIDMM_LINEAR_POOL::PatchGapsWithFreeBlocks(this, v2, *((_QWORD *)this + 1));
  }
}
