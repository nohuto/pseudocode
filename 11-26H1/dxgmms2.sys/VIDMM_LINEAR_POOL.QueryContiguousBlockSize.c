/*
 * XREFs of ?QueryContiguousBlockSize@VIDMM_LINEAR_POOL@@QEAAXPEAXPEA_K1@Z
 * Callers:
 *     ?TrimAllocation@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_LINEAR_POOL::QueryContiguousBlockSize(
        VIDMM_LINEAR_POOL *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // r11
  char *v5; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r10
  unsigned __int64 *v9; // rax
  char *v10; // rcx
  __int64 v11; // rdx
  char *v12; // r8

  v4 = *a2;
  v5 = (char *)this + 48;
  v7 = a2[4];
  v8 = *a2 + a2[1];
  while ( (char *)v7 != v5 )
  {
    v9 = (unsigned __int64 *)(v7 - 24);
    v7 = *(_QWORD *)(v7 + 8);
    if ( *v9 + v9[1] != v4 )
    {
      break;
    }
    v4 = *v9;
  }
  v10 = (char *)a2[3];
  while ( v10 != v5 )
  {
    v11 = *((_QWORD *)v10 - 3);
    v12 = v10;
    v10 = *(char **)v10;
    if ( v11 != v8 )
    {
      break;
    }
    v8 = v11 + *((_QWORD *)v12 - 2);
  }
  *a3 = v8 - v4;
  *a4 = v4;
}
