/*
 * XREFs of IppFillPacketInfoCmsg
 * Callers:
 *     IppInternalQueryAncillaryData
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     memmove
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        const IN6_ADDR *a2,
        unsigned int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  char v8; // r12
  int v9; // edi
  unsigned int *v10; // rsi
  unsigned int v12; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // r13
  _QWORD *v16; // r15
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  unsigned int *v20; // r11
  int v21; // ecx
  int v22; // ecx
  SCOPE_ID ScopeId; // [rsp+78h] [rbp+20h] BYREF

  ScopeId.0 = a4;
  v8 = a5;
  v9 = 31;
  v10 = a7;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( !a5 )
  {
    v9 = 27;
  }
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
    {
      v18 = 19;
    }
    *(_DWORD *)(v17 + 12) = v18;
    v19 = 24LL;
    if ( !v8 )
    {
      v19 = 20LL;
    }
    *(_QWORD *)v17 = v12 + v19;
    memmove((void *)(v17 + 16), a2, v12);
    v20 = a7;
    *(unsigned int *)((char *)a7 + v15) = a3;
    if ( !v8 )
    {
      goto LABEL_20;
    }
    if ( *(_WORD *)(a1 + 28) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(a2, &ScopeId);
      v13 = ScopeId.0;
LABEL_19:
      *(unsigned int *)((char *)v20 + v15 + 4) = (unsigned int)v13;
LABEL_20:
      *v10 -= v14;
      *v16 += v14;
      return 0LL;
    }
    v21 = *(_DWORD *)a2->u.Byte;
    if ( *(_DWORD *)a2->u.Byte != -1 )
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
          if ( v22 == 14 || a2->u.Byte[0] == 127 )
          {
            v13 = 0;
          }
          if ( *(unsigned int *)&v13 >> 28 == v22 )
          {
            v13 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&v13 & 0xFFFFFFF);
          }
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
