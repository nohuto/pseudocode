/*
 * XREFs of MiInvalidateCollidedIos
 * Callers:
 *     MiDeleteTransitionPte
 *     MiFinishHardFault
 * Callees:
 *     MiReadPteShadow
 *     MiReleaseInPageRefs
 *     MiSanitizeShadowPxe
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

__int64 __fastcall MiInvalidateCollidedIos(__int64 a1)
{
  int v2; // edx
  unsigned int v3; // ebp
  __int64 *v4; // rdi
  __int64 v5; // rbx
  _QWORD *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // r15
  ULONG_PTR v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 result; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // r10
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  __int64 *v22; // r8
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r10
  __int64 v25; // r11
  __int64 v26; // r14
  unsigned __int64 PteShadow; // rax
  unsigned __int64 updated; // r10
  __int64 v29; // r11
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // eax
  unsigned __int64 v33; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 80);
  if ( (*(_DWORD *)(a1 + 188) & 0x40) != 0 )
  {
    v13 = (_QWORD *)(a1 + 16);
    v14 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v14 + 8) != a1 + 16 || (v15 = *(_QWORD **)(a1 + 24), (_QWORD *)*v15 != v13) )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    v16 = *(_QWORD *)(a1 + 320);
    v17 = 48 * v16 - 0x220000000000LL;
    if ( v2 < 0 )
    {
      MiReleaseInPageRefs(48 * v16 - 0x220000000000LL);
      result = 0LL;
      *(_QWORD *)(a1 + 24) = v13;
      *v13 = v13;
      return result;
    }
    v5 = *(_QWORD *)(a1 + 328);
    v4 = (__int64 *)(*(_QWORD *)(v17 + 8) | 0x8000000000000000uLL);
    if ( (*(_DWORD *)(v5 + 188) & 0x400000) != 0 )
    {
      v18 = 0LL;
    }
    else
    {
      v18 = *(_QWORD *)(v5 + 208);
    }
    v19 = v5 + 272;
    v20 = 0LL;
    if ( v18 )
    {
      v19 = v18;
    }
    LOBYTE(v20) = (*(_DWORD *)(v5 + 184) & 0xFFF) != 0;
    v21 = v20 + ((unsigned __int64)*(unsigned int *)(v5 + 184) >> 12);
    v22 = (__int64 *)(v19 + 48);
    v23 = *(_QWORD *)(48LL * *(_QWORD *)(v19 + 48) - 0x220000000000LL + 8) | 0x8000000000000000uLL;
    if ( (unsigned __int64)v4 >= v23
      && (__int64)((__int64)v4 - v23) >> 3 < v21
      && (_mm_lfence(),
          v25 = *(_QWORD *)((((unsigned __int64)v4 - v23) & 0xFFFFFFFFFFFFFFF8uLL) + v19 + 48),
          v4 == (__int64 *)(*(_QWORD *)(48 * v25 - 0x220000000000LL + 8) | 0x8000000000000000uLL)) )
    {
LABEL_29:
      v26 = 6 * v25;
      PteShadow = *v4;
      if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(*(_QWORD *)(v17 + 8) | 0x8000000000000000uLL, *v4);
      }
      updated = MiUpdateTransitionPteFrame(PteShadow, v16);
      v33 = updated;
      v30 = updated;
      v31 = 0;
      if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v32 = MiSanitizeShadowPxe(0LL, (__int64)&v33);
        v30 = v33;
        v31 = v32;
      }
      *v4 = v30;
      if ( v31 )
      {
        MiWritePteShadow((__int64)v4, v30);
      }
      *(_QWORD *)(a1 + 168) = updated;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(8 * v26 - 0x220000000000LL + 16) ^ (*(_QWORD *)(v17 + 16) ^ *(_QWORD *)(8 * v26 - 0x220000000000LL + 16)) & 0xFFFFFFFFFFFFFC1FuLL;
      v3 = 1;
    }
    else
    {
      v24 = v19 + 8 * v21 + 40;
      while ( (unsigned __int64)v22 <= v24 )
      {
        v25 = *v22;
        if ( (__int64 *)(*(_QWORD *)(48 * *v22 - 0x220000000000LL + 8) | 0x8000000000000000uLL) == v4 )
        {
          goto LABEL_29;
        }
        ++v22;
      }
      v3 = 0;
      *(_DWORD *)(v5 + 180) = 1;
      v29 = v16;
    }
    MiReleaseInPageRefs(48 * v29 - 0x220000000000LL);
  }
  else
  {
    v3 = 1;
    v4 = 0LL;
    v5 = a1;
  }
  v6 = (_QWORD *)(v5 + 16);
  v7 = *(_QWORD **)(v5 + 16);
  if ( v7 != v6 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      v9 = 48LL * v7[38] - 0x220000000000LL;
      if ( (*(_DWORD *)(a1 + 188) & 0x40) == 0 || (__int64 *)(*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) == v4 )
      {
        MiReleaseInPageRefs(v9);
        v10 = (_QWORD *)*v7;
        if ( *(_QWORD **)(*v7 + 8LL) != v7 )
        {
          goto LABEL_22;
        }
        v11 = (_QWORD *)v7[1];
        if ( (_QWORD *)*v11 != v7 )
        {
          goto LABEL_22;
        }
        *v11 = v10;
        v10[1] = v11;
        v7[1] = v7;
        *v7 = v7;
      }
      v7 = v8;
    }
    while ( v8 != v6 );
  }
  return v3;
}
