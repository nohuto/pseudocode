/*
 * XREFs of RtlpHpLfhOwnerGetSubsegment
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 * Callees:
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 */

unsigned __int64 __fastcall RtlpHpLfhOwnerGetSubsegment(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // r8
  int v7; // edx
  unsigned __int16 v8; // ax
  unsigned __int64 *v9; // rcx
  unsigned __int64 *v10; // rax
  _QWORD *v11; // rcx
  unsigned __int64 *v12; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 *v15; // rcx
  unsigned __int64 *v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 *v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v21; // [rsp+28h] [rbp-20h]
  _QWORD *v22; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 *v23; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a2 + 24);
  v23 = (unsigned __int64 *)&v22;
  v3 = a2 + 24;
  v22 = &v22;
  v21 = &v20;
  v20 = (unsigned __int64)&v20;
  while ( v2 != v3 )
  {
    v6 = *(_QWORD *)v2;
    v7 = *(unsigned __int16 *)(v2 + 18) + *(unsigned __int16 *)(v2 + 32);
    if ( v7 )
    {
      if ( v7 != *(unsigned __int16 *)(v2 + 34) )
      {
        v8 = *(_WORD *)(v2 + 18);
        if ( v8 && v8 >= *(_WORD *)(v2 + 32) )
        {
          goto LABEL_7;
        }
        goto LABEL_8;
      }
      v17 = *(_QWORD *)v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
      {
        goto LABEL_18;
      }
      v18 = *(unsigned __int64 **)(v2 + 8);
      if ( *v18 != v2 )
      {
        goto LABEL_18;
      }
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      v19 = v20;
      if ( *(unsigned __int64 **)(v20 + 8) != &v20 )
      {
        goto LABEL_18;
      }
      *(_QWORD *)v2 = v20;
      *(_QWORD *)(v2 + 8) = &v20;
      *(_QWORD *)(v19 + 8) = v2;
      v20 = v2;
      v2 = v6;
    }
    else
    {
      v14 = *(_QWORD *)v2;
      if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2
        || (v15 = *(unsigned __int64 **)(v2 + 8), *v15 != v2)
        || (*v15 = v14, *(_QWORD *)(v14 + 8) = v15, v16 = v23, (_QWORD **)*v23 != &v22) )
      {
LABEL_18:
        __fastfail(3u);
      }
      *(_QWORD *)(v2 + 8) = v23;
      *(_QWORD *)v2 = &v22;
      *v16 = v2;
      v23 = (unsigned __int64 *)v2;
      v2 = v6;
    }
  }
  v2 = v20;
  if ( (unsigned __int64 *)v20 == &v20 )
  {
    v2 = 0LL;
  }
  else if ( *(_WORD *)(v20 + 18) )
  {
LABEL_7:
    RtlpHpLfhSubsegmentDelayFreeListProcess(a1, v2, _InterlockedExchange((volatile __int32 *)(v2 + 16), 0));
  }
LABEL_8:
  if ( (unsigned __int64 *)v20 != &v20 )
  {
    v9 = *(unsigned __int64 **)(a2 + 32);
    *v9 = v20;
    v10 = v21;
    *(_QWORD *)(a2 + 32) = v21;
    *v10 = v3;
    *(_QWORD *)(v20 + 8) = v9;
  }
  if ( v22 != &v22 )
  {
    v11 = *(_QWORD **)(a2 + 32);
    *v11 = v22;
    v12 = v23;
    *(_QWORD *)(a2 + 32) = v23;
    *v12 = v3;
    v22[1] = v11;
  }
  return v2;
}
