/*
 * XREFs of ?vSrcTranCopyS8D32Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callers:
 *     ?vSrcTranCopyS8D32@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callees:
 *     ?vClearTypeLookupTableLoop@@YAXKPEAVSURFACE@@PEAUBLENDINFO@@KK@Z
 *     ?vGetBlendInfo@@YAXKPEAVSURFACE@@KPEAUBLENDINFO@@@Z
 */

void __fastcall vSrcTranCopyS8D32Unsafe(
        const unsigned __int8 *a1,
        __int64 a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        struct SURFACE *a11)
{
  const unsigned __int8 *v11; // rsi
  unsigned int *v12; // r14
  unsigned int v13; // r12d
  __int64 SessionState; // rax
  __int64 v15; // r13
  int v16; // r15d
  char v17; // di
  __int64 v18; // rdx
  __int64 v19; // rcx
  const unsigned __int8 *v20; // rdi
  unsigned int *v21; // rbx
  unsigned int *v22; // rsi
  __int64 v23; // rax
  unsigned int v24; // r15d
  __int64 v25; // r14
  unsigned __int8 *v26; // r10
  int v27; // r11d
  int v28; // r8d
  int v29; // edx
  int v30; // r9d
  const unsigned __int8 *v31; // [rsp+30h] [rbp-98h]
  __int128 v32; // [rsp+50h] [rbp-78h] BYREF
  __int128 v33; // [rsp+60h] [rbp-68h]
  __int128 v34; // [rsp+70h] [rbp-58h]
  __int128 v35; // [rsp+80h] [rbp-48h]
  unsigned int *v37; // [rsp+E8h] [rbp+20h]
  unsigned int v38; // [rsp+F8h] [rbp+30h]

  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v38 = a6 - a5;
  v11 = &a1[(int)a2];
  v31 = v11;
  v12 = (unsigned int *)&a4[4 * a5];
  v37 = v12;
  v13 = *v12;
  SessionState = W32GetSessionState(a1, a2);
  v15 = *(_QWORD *)(SessionState + 96) + 4864LL;
  if ( *(_QWORD *)a11 != *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 5328LL)
    || v13 != *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 5340LL) )
  {
    v16 = a9;
LABEL_5:
    v17 = 0;
    goto LABEL_6;
  }
  v16 = a9;
  if ( a9 != *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 5336LL)
    || *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 13448LL) != *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 5348LL) )
  {
    goto LABEL_5;
  }
  v17 = 1;
LABEL_6:
  vGetBlendInfo(4, a11, v16, (struct BLENDINFO *)&v32);
  if ( !v17 )
  {
    vClearTypeLookupTableLoop(4LL, a11, (struct BLENDINFO *)&v32, v16, v13);
  }
  v19 = a8;
  while ( (_DWORD)v19 )
  {
    v20 = v11;
    v21 = v12;
    v22 = &v12[v38];
    while ( v21 < v22 )
    {
      v23 = *v20;
      if ( (_BYTE)v23 )
      {
        if ( (_BYTE)v23 == 114 )
        {
          *v21 = v16;
        }
        else
        {
          v24 = *v21;
          v25 = 4 * v23;
          if ( *v21 == v13 )
          {
            *v21 = *(_DWORD *)(v25 + v15);
          }
          else
          {
            v26 = (unsigned __int8 *)(v25 + *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v19, v18) + 96) + 13456LL));
            v27 = *(unsigned __int8 *)((unsigned __int8)((unsigned __int64)((v24 & DWORD2(v33)) << v32) >> SBYTE4(v32))
                                     + (_QWORD)v35);
            v28 = *(unsigned __int8 *)((unsigned __int8)((unsigned __int64)((v24 & HIDWORD(v33)) << SBYTE8(v32)) >> SBYTE12(v32))
                                     + (_QWORD)v35);
            v29 = *(unsigned __int8 *)((unsigned __int8)((unsigned __int64)((v24 & (unsigned int)v34) << v33) >> SBYTE4(v33))
                                     + (_QWORD)v35);
            v30 = HIDWORD(v33) & ((unsigned int)(*(unsigned __int8 *)((unsigned int)(v28
                                                                                   + ((dword_140363878[v26[1]]
                                                                                     * (DWORD2(v34) - v28)
                                                                                     + 0x80000) >> 20))
                                                                    + *((_QWORD *)&v35 + 1)) << SBYTE12(v32)) >> SBYTE8(v32)) | v34 & ((unsigned int)(*(unsigned __int8 *)((unsigned int)(v29 + ((dword_140363878[v26[2]] * (HIDWORD(v34) - v29) + 0x80000) >> 20)) + *((_QWORD *)&v35 + 1)) << SBYTE4(v33)) >> v33);
            v19 = (unsigned int)v32;
            v18 = DWORD2(v33) & ((unsigned int)(*(unsigned __int8 *)((unsigned int)(v27
                                                                                  + ((dword_140363878[*v26]
                                                                                    * (DWORD1(v34) - v27)
                                                                                    + 0x80000) >> 20))
                                                                   + *((_QWORD *)&v35 + 1)) << SBYTE4(v32)) >> v32);
            *v21 = v18 | v30;
          }
          v16 = a9;
        }
      }
      ++v21;
      ++v20;
    }
    v19 = --a8;
    v11 = &v31[a3];
    v31 = v11;
    v12 = (unsigned int *)((char *)v37 + a7);
    v37 = v12;
  }
}
