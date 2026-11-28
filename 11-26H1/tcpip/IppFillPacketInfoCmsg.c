/*
 * XREFs of IppFillPacketInfoCmsg @ 0x1400820C0
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140082260 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        int *a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  char v8; // r12
  int v9; // edi
  unsigned int *v10; // rsi
  unsigned int v12; // edx
  unsigned int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // r13
  _QWORD *v16; // r15
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  unsigned int *v20; // r11
  int v21; // ecx
  int v22; // ecx
  unsigned int v25; // [rsp+78h] [rbp+20h] BYREF

  v25 = a4;
  v8 = a5;
  v9 = 31;
  v10 = a7;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( !a5 )
    v9 = 27;
  v13 = a4;
  v14 = (v12 + v9) & 0xFFFFFFF8;
  if ( *a7 >= v14 )
  {
    v15 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    v16 = a6;
    v17 = *a6;
    *(_DWORD *)(v17 + 8) = *(_DWORD *)(a1 + 24);
    v18 = 51;
    a7 = (unsigned int *)(v17 + 16);
    if ( !v8 )
      v18 = 19;
    *(_DWORD *)(v17 + 12) = v18;
    v19 = 24LL;
    if ( !v8 )
      v19 = 20LL;
    *(_QWORD *)v17 = v12 + v19;
    memmove((void *)(v17 + 16), a2, v12);
    v20 = a7;
    *(unsigned int *)((char *)a7 + v15) = a3;
    if ( !v8 )
      goto LABEL_20;
    if ( *(_WORD *)(a1 + 28) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(a2, &v25);
      v13 = v25;
LABEL_19:
      *(unsigned int *)((char *)v20 + v15 + 4) = v13;
LABEL_20:
      *v10 -= v14;
      *v16 += v14;
      return 0LL;
    }
    v21 = *a2;
    if ( *a2 != -1 )
    {
      if ( (v21 & 0xF0) == 0xE0 )
      {
        if ( (v21 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v21 == 0xFFEF )
          {
            v22 = 4;
          }
          else
          {
            if ( (_BYTE)v21 != 0xEF )
            {
LABEL_14:
              v22 = 14;
              goto LABEL_15;
            }
            v22 = 5;
          }
LABEL_15:
          if ( v22 == 14 || *(_BYTE *)a2 == 127 )
            v13 = 0;
          if ( v13 >> 28 == v22 )
            v13 &= 0xFFFFFFFu;
          goto LABEL_19;
        }
      }
      else if ( (_BYTE)v21 != 127 && (_WORD)v21 != 0xFEA9 )
      {
        goto LABEL_14;
      }
    }
    v22 = 2;
    goto LABEL_15;
  }
  return 3221225507LL;
}
