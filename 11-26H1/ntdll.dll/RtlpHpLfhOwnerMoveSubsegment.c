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
  __int64 *v16; // rax
  __int64 **v17; // rcx
  bool v18; // zf
  __int64 **v20; // rcx
  __int64 **v21; // rax
  __int64 *v22; // rax
  char *v23; // [rsp+0h] [rbp-40h]
  _QWORD v24[5]; // [rsp+8h] [rbp-38h]
  __int128 v25; // [rsp+30h] [rbp-10h]
  signed __int64 v26; // [rsp+88h] [rbp+48h]
  signed __int64 v27; // [rsp+90h] [rbp+50h]

  v24[2] = 0LL;
  v23 = a2 + 24;
  v24[4] = 0LL;
  v24[0] = a2 + 1;
  v24[1] = a2 + 40;
  v7 = 2LL * a4;
  v24[3] = a2 + 40;
  v8 = a3[2];
  v9 = *a2;
  v10 = 1;
  v11 = 2LL * BYTE6(v8);
  v25 = 0LL;
  HIDWORD(v27) = HIDWORD(v8);
  v26 = v8;
  v12 = v9 & 1;
  if ( v12 )
  {
    v14 = 0LL;
    v13 = 0LL;
  }
  else
  {
    v13 = (_BYTE *)v24[2 * a4];
    v14 = (_BYTE *)v24[2 * BYTE6(v8)];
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
    LODWORD(v27) = 0;
    v8 = v27;
    goto LABEL_6;
  }
  if ( a4 != 3 )
  {
LABEL_6:
    v15 = WORD2(v26);
    goto LABEL_7;
  }
  v15 = 0;
  WORD2(v26) = 0;
LABEL_7:
  if ( BYTE6(v27) == 3 )
  {
    v15 = (unsigned __int64)&a2[-a1] >> 6;
    WORD2(v26) = v15;
  }
  BYTE6(v26) = a4;
  if ( a4 == 1 )
  {
    v27 = _InterlockedCompareExchange64(a3 + 2, v26, v8);
    v18 = (_DWORD)v27 == 0;
  }
  else
  {
    if ( (a5 & 1) == 0 )
    {
      if ( *((_WORD *)a3 + 16) == *((_WORD *)a3 + 17) )
      {
        a3[2] = v26;
      }
      else
      {
        WORD2(v27) = _InterlockedExchange((volatile __int32 *)a3 + 5, SHIDWORD(v26));
      }
      goto LABEL_13;
    }
    if ( BYTE6(v8) == 2 )
    {
      return 0;
    }
    v18 = HIDWORD(v8) == _InterlockedCompareExchange((volatile signed __int32 *)a3 + 5, SHIDWORD(v26), SHIDWORD(v8));
  }
  if ( !v18 )
  {
    return 0;
  }
LABEL_13:
  if ( WORD2(v27) != v15 )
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
  if ( v24[v11 - 1] )
  {
    v16 = (__int64 *)*a3;
    if ( *(__int64 **)(*a3 + 8) != a3 || (v17 = (__int64 **)a3[1], *v17 != a3) )
    {
LABEL_17:
      __fastfail(3u);
    }
    *v17 = v16;
    v16[1] = (__int64)v17;
    if ( v14 )
    {
      --*v14;
    }
  }
  v20 = (__int64 **)v24[v7 - 1];
  if ( v20 )
  {
    if ( *((_WORD *)a3 + 16) == *((_WORD *)a3 + 17) )
    {
      v21 = (__int64 **)v20[1];
      if ( *v21 != (__int64 *)v20 )
      {
        goto LABEL_17;
      }
      *a3 = (__int64)v20;
      a3[1] = (__int64)v21;
      *v21 = a3;
      v20[1] = a3;
    }
    else
    {
      v22 = *v20;
      if ( (__int64 **)(*v20)[1] != v20 )
      {
        goto LABEL_17;
      }
      *a3 = (__int64)v22;
      a3[1] = (__int64)v20;
      v22[1] = (__int64)a3;
      *v20 = a3;
    }
    if ( v13 )
    {
      ++*v13;
    }
  }
  return v10;
}
