/*
 * XREFs of NtfsAddDelWindow @ 0x140142720
 * Callers:
 *     NtfsInitializeCachedRuns @ 0x1401393E4 (NtfsInitializeCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x140139DF0 (NtfsReinitializeCachedRuns.c)
 *     NtfsGrowCachedRuns @ 0x140237804 (NtfsGrowCachedRuns.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x140140FE0 (NtfsCompactCachedRuns.c)
 */

void __fastcall NtfsAddDelWindow(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  char v5; // cl
  int v7; // esi
  int v8; // r14d
  unsigned __int16 v9; // di
  _WORD *v10; // r15
  _WORD *v11; // r12
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // r10
  char v17; // r13
  __int64 v18; // rax
  unsigned __int16 *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int16 v22; // r11
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // dx
  unsigned int v25; // ecx
  int v26; // r8d
  __int64 v27; // rcx
  unsigned __int16 v28; // bx
  __int64 v29; // rcx
  _WORD *v30; // rcx
  int v31; // eax
  unsigned __int16 v32; // di
  _WORD *v33; // rbx
  int v34; // r8d
  int v35; // edx
  __int64 v36; // rcx
  _QWORD *v37; // [rsp+30h] [rbp-38h]
  unsigned __int16 *v38; // [rsp+70h] [rbp+8h]

  v5 = a5;
  v7 = a4;
  v8 = a3;
  v9 = 0;
  if ( !a5 )
  {
    v10 = *(_WORD **)(a2 + 40);
    v11 = (_WORD *)(a2 + 66);
    v28 = a3;
    if ( a3 > a4 )
      goto LABEL_5;
    do
    {
      if ( v28 >= *(_WORD *)(a2 + 60) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      v29 = v28++;
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v29) = -1;
    }
    while ( v28 <= (unsigned __int16)v7 );
    goto LABEL_4;
  }
  v10 = *(_WORD **)(a2 + 32);
  v11 = (_WORD *)(a2 + 64);
  v12 = a3;
  if ( a3 <= a4 )
  {
    do
    {
      v13 = v12++;
      v14 = 3 * v13;
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v14 + 8) = 0LL;
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v14 + 16) = -1;
    }
    while ( v12 <= a4 );
LABEL_4:
    v5 = a5;
  }
LABEL_5:
  v15 = v7;
  while ( 1 )
  {
    v16 = (unsigned __int16)*v11;
    if ( !(_WORD)v16 )
      goto LABEL_32;
    v17 = 0;
    v18 = 32LL;
    v19 = 0LL;
    if ( !v5 )
      v18 = 40LL;
    v37 = (_QWORD *)(a2 + v18);
    v20 = *(_QWORD *)(a2 + v18);
    v21 = 64LL;
    if ( !v5 )
      v21 = 66LL;
    v38 = (unsigned __int16 *)(a2 + v21);
    v22 = *(_WORD *)(a2 + v21);
    if ( v22 )
    {
      v9 = 0;
      v23 = v22 - 1;
      v24 = v22 - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v25 = (v24 + (unsigned int)v9) >> 1;
          if ( (unsigned __int16)v7 >= *(_WORD *)(v20 + 4LL * (unsigned __int16)v25) )
            break;
          if ( v9 == v24 )
            goto LABEL_20;
          v24 = (v24 + (unsigned int)v9) >> 1;
        }
        if ( (unsigned __int16)v7 <= *(_WORD *)(v20 + 4LL * (unsigned __int16)v25 + 2) )
          break;
        v9 = v25 + 1;
        if ( (unsigned __int16)(v25 + 1) > v24 )
          goto LABEL_20;
      }
      v17 = 1;
      v9 = (v24 + (unsigned int)v9) >> 1;
LABEL_20:
      if ( v9 != v22 )
      {
        if ( !v9 || v17 )
          goto LABEL_23;
        v23 = v9 - 1;
        v30 = (_WORD *)(v20 + 4LL * v9);
        v31 = (unsigned __int16)*(v30 - 1);
        if ( (unsigned __int16)v8 > (unsigned __int16)v31 && (unsigned __int16)(*v30 - v7) <= v8 - v31 )
          v23 = v9;
      }
      v9 = v23;
LABEL_23:
      v15 = v7;
      v19 = (unsigned __int16 *)(v20 + 4LL * v9);
    }
    v26 = v19[1];
    if ( v26 == v8 - 1 )
      break;
    v27 = (unsigned int)(v7 + 1);
    v15 = v7;
    if ( *v19 == (_DWORD)v27 )
    {
      *v19 = v8;
      if ( v9 && *(v19 - 1) == v8 - 1 )
      {
        v33 = v38;
        *(v19 - 1) = v26;
        v34 = v9;
        v35 = *v38;
        if ( v9 < v35 - 1 )
        {
          v36 = *v37 + 4LL * v9;
LABEL_47:
          memmove((void *)v36, (const void *)(v36 + 4), 4LL * (v35 - v34 - 1));
        }
        goto LABEL_48;
      }
      return;
    }
    if ( (unsigned __int16)v26 < (unsigned __int16)v8 )
      ++v9;
    if ( (_DWORD)v16 != 64 )
    {
      v10 += 2 * v9;
      if ( v9 < (unsigned __int16)v16 )
        memmove(v10 + 2, v10, 4 * (v16 - v9));
LABEL_32:
      *v10 = v8;
      v10[1] = v7;
      ++*v11;
      return;
    }
    NtfsCompactCachedRuns(v27, a2, v8, v7, a5);
    v5 = a5;
  }
  v19[1] = v7;
  if ( v9 < (unsigned __int16)*v11 - 1 && v19[2] == v15 + 1 )
  {
    v32 = v9 + 1;
    v33 = v38;
    v19[1] = v19[3];
    v34 = v32;
    v35 = *v38;
    if ( v32 < v35 - 1 )
    {
      v36 = *v37 + 4LL * v32;
      goto LABEL_47;
    }
LABEL_48:
    --*v33;
  }
}
