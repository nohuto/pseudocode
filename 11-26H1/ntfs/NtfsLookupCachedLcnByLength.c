/*
 * XREFs of NtfsLookupCachedLcnByLength @ 0x140143290
 * Callers:
 *     NtfsLookupCachedLcnByLengthInTier @ 0x140142F50 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x140143460 (NtfsPositionCachedLcnByLength.c)
 */

char NtfsLookupCachedLcnByLength(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _WORD *v4; // rdi
  char v5; // al
  unsigned __int16 v6; // r9
  char v7; // r10
  _QWORD *v8; // r8
  unsigned __int16 v10; // ax
  char v11; // si
  __int16 v12; // r11
  __int64 v13; // r8
  unsigned __int16 v14; // dx
  unsigned int v15; // ecx
  _WORD *v16; // rcx
  int v17; // eax
  int v18; // edx
  __int16 v19; // ax
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v22; // [rsp+70h] [rbp+28h]
  __int64 v23; // [rsp+78h] [rbp+30h]
  __int64 v24; // [rsp+80h] [rbp+38h] BYREF
  va_list va1; // [rsp+80h] [rbp+38h]
  _QWORD *v26; // [rsp+88h] [rbp+40h]
  _QWORD *v27; // [rsp+90h] [rbp+48h]
  unsigned __int16 *v28; // [rsp+98h] [rbp+50h]
  va_list va2; // [rsp+A0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, _QWORD *);
  v27 = va_arg(va2, _QWORD *);
  v28 = va_arg(va2, unsigned __int16 *);
  v4 = 0LL;
  LOWORD(v20) = 0;
  v5 = NtfsPositionCachedLcnByLength(a2, v22, (unsigned int)va1, 0, 1, (__int64)va);
  v6 = v20;
  v7 = v5;
  if ( v5 )
    goto LABEL_2;
  v10 = *(_WORD *)(a2 + 62);
  if ( (unsigned __int16)v20 >= v10 )
  {
    if ( !(_BYTE)v23 || !v10 )
      return v7;
    v6 = v10 - 1;
  }
  v7 = 1;
  if ( *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v6) != 0xFFFF )
  {
LABEL_2:
    v8 = (_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v6));
    *v26 = *v8;
    *v27 = v8[1];
    if ( v28 )
      *v28 = v6;
    return v7;
  }
  v11 = 0;
  v12 = *(_WORD *)(a2 + 66);
  v13 = *(_QWORD *)(a2 + 40);
  if ( v12 )
  {
    v14 = v12 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + (unsigned int)(unsigned __int16)v4) >> 1;
        if ( v6 >= *(_WORD *)(v13 + 4LL * (unsigned __int16)v15) )
          break;
        if ( (_WORD)v4 == v14 )
          goto LABEL_16;
        v14 = (v14 + (unsigned int)(unsigned __int16)v4) >> 1;
      }
      if ( v6 <= *(_WORD *)(v13 + 4LL * (unsigned __int16)v15 + 2) )
        break;
      LOWORD(v4) = v15 + 1;
      if ( (unsigned __int16)(v15 + 1) > v14 )
        goto LABEL_16;
    }
    v11 = 1;
    LOWORD(v4) = (v14 + (unsigned int)(unsigned __int16)v4) >> 1;
LABEL_16:
    if ( (_WORD)v4 == v12 )
    {
      LOWORD(v4) = v12 - 1;
    }
    else if ( (_WORD)v4 && !v11 )
    {
      v16 = (_WORD *)(v13 + 4LL * (unsigned __int16)v4);
      v17 = (unsigned __int16)*(v16 - 1);
      if ( v6 <= (unsigned __int16)v17 )
      {
        LOWORD(v4) = (_WORD)v4 - 1;
      }
      else
      {
        v18 = v6 - v17;
        v19 = (_WORD)v4 - 1;
        if ( (unsigned __int16)(*v16 - v6) <= v18 )
          v19 = (__int16)v4;
        LOWORD(v4) = v19;
      }
    }
    v4 = (_WORD *)(v13 + 4LL * (unsigned __int16)v4);
  }
  if ( *v4 )
  {
    v6 = *v4 - 1;
    goto LABEL_2;
  }
  return 0;
}
