/*
 * XREFs of RtlpHpLfhOwnerMoveSubsegment
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhOwnerMoveSubsegment(__int64 a1, char *a2, __int64 *a3, int a4, char a5)
{
  __int64 v7; // r15
  signed __int64 v8; // rax
  char v9; // si
  unsigned int v10; // edx
  __int64 v11; // r14
  char v12; // si
  _BYTE *v13; // r10
  _BYTE *v14; // r11
  __int16 v15; // r9
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 **v18; // rcx
  __int64 **v19; // rcx
  __int64 **v20; // rax
  bool v21; // zf
  __int64 *v22; // rax
  char *v24; // [rsp+0h] [rbp-40h]
  _QWORD v25[5]; // [rsp+8h] [rbp-38h]
  __int128 v26; // [rsp+30h] [rbp-10h]
  signed __int64 v27; // [rsp+88h] [rbp+48h]
  signed __int64 v28; // [rsp+90h] [rbp+50h]

  v25[2] = 0LL;
  v24 = a2 + 24;
  v25[4] = 0LL;
  v25[0] = a2 + 1;
  v25[1] = a2 + 40;
  v7 = 2LL * a4;
  v25[3] = a2 + 40;
  v8 = a3[2];
  v9 = *a2;
  v10 = 1;
  v11 = 2LL * BYTE6(v8);
  v26 = 0LL;
  HIDWORD(v28) = HIDWORD(v8);
  v27 = v8;
  v12 = v9 & 1;
  if ( v12 )
  {
    v14 = 0LL;
    v13 = 0LL;
  }
  else
  {
    v13 = (_BYTE *)v25[2 * a4];
    v14 = (_BYTE *)v25[2 * BYTE6(v8)];
  }
  if ( !a4 )
  {
    if ( !v12 && *v13 >= 8u )
    {
      return 0;
    }
    goto LABEL_6;
  }
  if ( a4 == 1 )
  {
    LODWORD(v28) = 0;
    v8 = v28;
    goto LABEL_6;
  }
  if ( a4 != 3 )
  {
LABEL_6:
    v15 = WORD2(v27);
    goto LABEL_7;
  }
  v15 = 0;
  WORD2(v27) = 0;
LABEL_7:
  if ( BYTE6(v28) == 3 )
  {
    v15 = (unsigned __int64)&a2[-a1] >> 6;
    WORD2(v27) = v15;
  }
  BYTE6(v27) = a4;
  if ( a4 == 1 )
  {
    v28 = _InterlockedCompareExchange64(a3 + 2, v27, v8);
    v21 = (_DWORD)v28 == 0;
    goto LABEL_24;
  }
  if ( (a5 & 1) != 0 )
  {
    if ( BYTE6(v8) == 2 )
    {
      return 0;
    }
    v21 = HIDWORD(v8) == _InterlockedCompareExchange((volatile signed __int32 *)a3 + 5, SHIDWORD(v27), SHIDWORD(v8));
LABEL_24:
    if ( v21 )
    {
      goto LABEL_13;
    }
    return 0;
  }
  if ( *((_WORD *)a3 + 16) == *((_WORD *)a3 + 17) )
  {
    a3[2] = v27;
  }
  else
  {
    WORD2(v28) = _InterlockedExchange((volatile __int32 *)a3 + 5, SHIDWORD(v27));
  }
LABEL_13:
  v16 = v25[v11 - 1];
  if ( WORD2(v28) != v15 )
  {
    if ( v15 )
    {
      if ( (*a2 & 1) == 0 )
      {
        *((_WORD *)a3 + 23) = *((_WORD *)a2 + 2);
      }
    }
    else
    {
      *((_WORD *)a3 + 23) = 0;
    }
  }
  if ( v16 )
  {
    v17 = (__int64 *)*a3;
    if ( *(__int64 **)(*a3 + 8) != a3 )
    {
      goto LABEL_22;
    }
    v18 = (__int64 **)a3[1];
    if ( *v18 != a3 )
    {
      goto LABEL_22;
    }
    *v18 = v17;
    v17[1] = (__int64)v18;
    if ( v14 )
    {
      --*v14;
    }
  }
  v19 = (__int64 **)v25[v7 - 1];
  if ( !v19 )
  {
    return v10;
  }
  if ( *((_WORD *)a3 + 16) == *((_WORD *)a3 + 17) )
  {
    v20 = (__int64 **)v19[1];
    if ( *v20 != (__int64 *)v19 )
    {
      goto LABEL_22;
    }
    *a3 = (__int64)v19;
    a3[1] = (__int64)v20;
    *v20 = a3;
    v19[1] = a3;
    goto LABEL_37;
  }
  v22 = *v19;
  if ( (__int64 **)(*v19)[1] != v19 )
  {
LABEL_22:
    __fastfail(3u);
  }
  *a3 = (__int64)v22;
  a3[1] = (__int64)v19;
  v22[1] = (__int64)a3;
  *v19 = a3;
LABEL_37:
  if ( v13 )
  {
    ++*v13;
  }
  return v10;
}
