/*
 * XREFs of RtlpConstructImportRelocationFixup
 * Callers:
 *     MiApplyDynamicRelocationFixups
 *     RtlApplyImportRelocationToImage
 *     RtlApplyImportRelocationToPage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall RtlpConstructImportRelocationFixup(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        char a6,
        __int64 a7)
{
  unsigned __int64 v11; // rax
  int v12; // ebp
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  __int64 result; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdi
  unsigned int v20; // ecx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdi
  int v25; // edx
  int v26; // edi
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx

  *(_QWORD *)a7 = 0LL;
  *(_DWORD *)(a7 + 8) = 0;
  *(_WORD *)(a7 + 12) = 0;
  v11 = 0xCCCCCCCCCCCCCCCCuLL;
  if ( (*a4 & 0x1000) != 0 )
  {
    v11 = 0x9090909090909090uLL;
  }
  v12 = a5;
  *(_QWORD *)(a7 + 2) = v11;
  v13 = 0x80000000LL;
  *(_DWORD *)(a7 + 10) = v11;
  v14 = 0xFFFFFFFFLL;
  if ( !a5 )
  {
    goto LABEL_4;
  }
  if ( (a6 & 1) != 0 )
  {
    v17 = *a4;
    if ( *a4 >> 13 != 0x7FFFF )
    {
      v18 = *(_QWORD *)(a2 + 16);
      if ( v18 )
      {
        v19 = *(int *)(v18 + 4 * ((unsigned __int64)(unsigned int)v17 >> 13));
      }
      else
      {
        v29 = *(_QWORD *)(a2 + 24);
        if ( !v29 )
        {
          goto LABEL_28;
        }
        v31 = *(_QWORD *)(v29 + 8 * (v17 >> 13));
        v19 = v31 - *(_QWORD *)(a2 + 32);
        if ( *(_QWORD *)(a2 + 40) )
        {
          if ( !(unsigned int)guard_dispatch_icall_no_overrides(v31, v29, 0x80000000LL, 0xFFFFFFFFLL) )
          {
            goto LABEL_28;
          }
          v13 = 0x80000000LL;
          v14 = 0xFFFFFFFFLL;
        }
      }
      if ( v19 && v19 - (unsigned __int64)(unsigned int)(a1 + 12) + 0x80000000 <= 0xFFFFFFFF )
      {
        goto LABEL_15;
      }
    }
LABEL_28:
    v12 = 0;
  }
LABEL_15:
  if ( v12 )
  {
    *(_DWORD *)a7 = -1957953529;
    *(_BYTE *)(a7 + 4) = 21;
    v20 = *a4;
    if ( *a4 >> 13 != 0x7FFFF )
    {
      v13 = *(unsigned int *)(a2 + 4);
      if ( (_DWORD)v13 )
      {
        *(_WORD *)a7 = 127;
        v21 = 8 * ((unsigned __int64)v20 >> 13) - (unsigned int)(a1 + 7);
        *(_WORD *)(a7 + 5) = v21 + v13;
        *(_BYTE *)(a7 + 8) = (unsigned int)(v21 + v13) >> 24;
        *(_BYTE *)(a7 + 7) = (unsigned int)(v21 + v13) >> 16;
      }
    }
    v22 = *a4;
    if ( *a4 >> 13 != 0x7FFFF )
    {
      v23 = *(_QWORD *)(a2 + 16);
      if ( v23 )
      {
        v24 = *(int *)(v23 + 4 * ((unsigned __int64)(unsigned int)v22 >> 13));
        goto LABEL_22;
      }
      v30 = *(_QWORD *)(a2 + 24);
      if ( v30 )
      {
        v32 = *(_QWORD *)(v30 + 8 * (v22 >> 13));
        v24 = v32 - *(_QWORD *)(a2 + 32);
        if ( !*(_QWORD *)(a2 + 40) || (unsigned int)guard_dispatch_icall_no_overrides(v32, v30, v13, v14) )
        {
LABEL_22:
          if ( v24 )
          {
            v25 = a1 + 12;
            if ( v24 - (unsigned __int64)(unsigned int)(a1 + 12) + 0x80000000 <= 0xFFFFFFFF )
            {
              goto LABEL_24;
            }
          }
        }
      }
    }
    v25 = a1 + 12;
    LODWORD(v24) = *(_DWORD *)(a2 + 48) + *(_DWORD *)(a3 + 72);
LABEL_24:
    v26 = v24 - v25;
    *(_BYTE *)(a7 + 9) = -((*a4 & 0x1000) != 0) - 23;
    *(_BYTE *)(a7 + 11) = BYTE1(v26);
    *(_BYTE *)(a7 + 12) = BYTE2(v26);
    result = 3968LL;
    *(_BYTE *)(a7 + 10) = v26;
    *(_WORD *)a7 |= 0xF80u;
    *(_BYTE *)(a7 + 13) = HIBYTE(v26);
    return result;
  }
LABEL_4:
  if ( (a6 & 2) != 0 )
  {
    *(_WORD *)(a7 + 2) = -29876;
    *(_BYTE *)(a7 + 4) = 21;
    *(_WORD *)(a7 + 9) = -179;
    *(_BYTE *)(a7 + 11) = (*a4 & 0x1000) != 0 ? -46 : -30;
  }
  else
  {
    *(_WORD *)(a7 + 2) = -184;
    if ( (*a4 & 0x1000) != 0 )
    {
      *(_BYTE *)(a7 + 4) = 21;
      *(_DWORD *)(a7 + 9) = 4464399;
      *(_BYTE *)(a7 + 13) = 0;
    }
    else
    {
      *(_BYTE *)(a7 + 4) = 37;
    }
  }
  *(_WORD *)a7 = 3975;
  v15 = *a4;
  result = *a4 >> 13;
  if ( (_DWORD)result != 0x7FFFF )
  {
    v27 = *(unsigned int *)(a2 + 4);
    if ( (_DWORD)v27 )
    {
      *(_WORD *)a7 = 4095;
      v28 = 8 * (v15 >> 13) - (unsigned int)(a1 + 7);
      *(_WORD *)(a7 + 5) = v28 + v27;
      result = (v28 + v27) >> 16;
      *(_BYTE *)(a7 + 8) = (unsigned int)(v28 + v27) >> 24;
      *(_BYTE *)(a7 + 7) = (unsigned int)(v28 + v27) >> 16;
    }
  }
  return result;
}
