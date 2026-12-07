/*
 * XREFs of ?CitpContextTrackingDataStart@@YAJPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     ?CitpResetTracking@@YAJXZ
 *     ?CitpStart@@YAJXZ
 * Callees:
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall CitpContextTrackingDataStart(struct _CIT_IMPACT_CONTEXT *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  const char *v5; // rdx
  __int64 v6; // r14
  char v7; // bp
  unsigned __int64 v8; // rcx
  PVOID v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int v12; // edx
  char *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  char *v16; // rax
  char **v17; // rcx
  char i; // cl
  char *v19; // rax
  char *v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx

  v4 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  if ( *(_BYTE *)(v6 + 25) )
  {
    v7 = -1;
    v8 = 96LL * *(unsigned int *)(v6 + 4);
    if ( v8 > 0xFFFFFFFF )
    {
      v10 = 3221225621LL;
      goto LABEL_27;
    }
    v9 = Win32AllocPoolZInitImpl(256LL, (unsigned int)v8, 1231254357LL);
    *(_QWORD *)a1 = v9;
    if ( !v9 )
    {
      v10 = 3221225626LL;
LABEL_27:
      v4 = v10;
      CitpLogFailureWorker(v10, v5);
      return v4;
    }
    v11 = *(unsigned int *)(v6 + 4);
    v12 = 0;
    if ( (_DWORD)v11 )
    {
      v13 = (char *)a1 + 8;
      do
      {
        v14 = *(_QWORD *)a1;
        v15 = 96LL * v12;
        *(_WORD *)(v15 + v14 + 32) = 1;
        *(_QWORD *)(v15 + v14) = 0LL;
        *(_OWORD *)(v15 + v14 + 40) = 0LL;
        *(_OWORD *)(v15 + v14 + 56) = 0LL;
        *(_QWORD *)(v15 + v14 + 72) = 0LL;
        v16 = (char *)(v15 + v14 + 16);
        v17 = (char **)*((_QWORD *)a1 + 2);
        if ( *v17 != v13 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v16 = v13;
        ++v12;
        *((_QWORD *)v16 + 1) = v17;
        *v17 = v16;
        *((_QWORD *)a1 + 2) = v16;
        v11 = *(unsigned int *)(v6 + 4);
      }
      while ( v12 < (unsigned int)v11 );
    }
    *((_DWORD *)a1 + 14) = v11;
    *((_DWORD *)a1 + 17) = v11 - ((unsigned int)v11 >> 2);
    if ( (((_DWORD)v11 - 1) & (unsigned int)v11) != 0 )
    {
      for ( i = -1; (_DWORD)v11; LODWORD(v11) = (unsigned int)v11 >> 1 )
      {
        ++i;
      }
      v11 = (unsigned int)(1 << i);
    }
    v19 = (char *)Win32AllocPoolZInitImpl(256LL, (unsigned int)(8 * v11), 1231254357LL);
    *((_QWORD *)a1 + 11) = v19;
    v20 = v19;
    if ( !v19 )
    {
      v10 = 3221225626LL;
      goto LABEL_27;
    }
    v21 = (unsigned __int64)a1 + 72;
    if ( (((_DWORD)v11 - 1) & (unsigned int)v11) != 0 )
    {
      for ( ; (_DWORD)v11; LODWORD(v11) = (unsigned int)v11 >> 1 )
      {
        ++v7;
      }
      v11 = (unsigned int)(1 << v7);
    }
    *(_DWORD *)v21 = 0;
    *((_QWORD *)a1 + 10) = v20;
    if ( (unsigned int)v11 > 0x4000000 )
    {
      v11 = 0x4000000LL;
    }
    *((_DWORD *)a1 + 19) = 32 * v11;
    v22 = v21 | 1;
    v23 = (unsigned int)v11;
    if ( v20 > &v20[8 * v11] )
    {
      v23 = 0LL;
    }
    if ( v23 )
    {
      memset64(v20, v22, v23);
    }
  }
  return v4;
}
