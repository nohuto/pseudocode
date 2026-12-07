/*
 * XREFs of ?CitpContextReinitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 * Callees:
 *     ?CitpProgDataReinitialize@@YAXPEAU_CIT_PROG_DATA@@@Z
 */

void __fastcall CitpContextReinitialize(struct _CIT_IMPACT_CONTEXT *a1, int a2, __int64 a3)
{
  char *v3; // r14
  unsigned __int64 v6; // rax
  void *v7; // rdi
  __int64 v8; // rdx
  char i; // cl
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned int j; // esi
  __int64 v14; // rcx
  char *v15; // rdi
  char **v16; // rax

  v3 = (char *)a1 + 8;
  *((_QWORD *)a1 + 2) = (char *)a1 + 8;
  *((_QWORD *)a1 + 1) = (char *)a1 + 8;
  *((_QWORD *)a1 + 4) = (char *)a1 + 24;
  *((_QWORD *)a1 + 3) = (char *)a1 + 24;
  *((_DWORD *)a1 + 15) = 0;
  *((_QWORD *)a1 + 6) = (char *)a1 + 40;
  *((_QWORD *)a1 + 5) = (char *)a1 + 40;
  v6 = (unsigned __int64)a1 + 72;
  v7 = (void *)*((_QWORD *)a1 + 11);
  v8 = *((_DWORD *)a1 + 19) >> 5;
  *((_DWORD *)a1 + 16) = 0;
  if ( (((_DWORD)v8 - 1) & (unsigned int)v8) != 0 )
  {
    for ( i = -1; (_DWORD)v8; LODWORD(v8) = (unsigned int)v8 >> 1 )
    {
      ++i;
    }
    v8 = (unsigned int)(1 << i);
  }
  *(_DWORD *)v6 = 0;
  *(_QWORD *)(v6 + 8) = v7;
  if ( (unsigned int)v8 > 0x4000000 )
  {
    v8 = 0x4000000LL;
  }
  *(_DWORD *)(v6 + 4) = 32 * v8;
  v10 = v6 | 1;
  v11 = (unsigned int)v8;
  v12 = (unsigned __int64)v7 + 8 * v8;
  if ( (unsigned __int64)v7 > v12 )
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    memset64(v7, v10, v11);
  }
  for ( j = 0; j < *((_DWORD *)a1 + 14); *((_QWORD *)v3 + 1) = v15 )
  {
    v14 = *(_QWORD *)a1 + 96LL * j;
    v15 = (char *)(v14 + 16);
    *(_QWORD *)(v14 + 24) = v14 + 16;
    *(_QWORD *)(v14 + 16) = v14 + 16;
    *(_QWORD *)v14 = 0LL;
    CitpProgDataReinitialize((struct _CIT_PROG_DATA *)v14, v12, a3);
    v16 = (char **)*((_QWORD *)v3 + 1);
    if ( *v16 != v3 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v15 = v3;
    ++j;
    *((_QWORD *)v15 + 1) = v16;
    *v16 = v15;
  }
  *((_DWORD *)a1 + 34) = a2;
  *((_DWORD *)a1 + 72) = a2;
  *((_QWORD *)a1 + 35) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
