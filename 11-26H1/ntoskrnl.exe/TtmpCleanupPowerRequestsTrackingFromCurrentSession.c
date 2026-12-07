/*
 * XREFs of TtmpCleanupPowerRequestsTrackingFromCurrentSession
 * Callers:
 *     TtmCleanupCurrentSession
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall TtmpCleanupPowerRequestsTrackingFromCurrentSession(__int64 a1)
{
  _QWORD **v1; // rdi
  _QWORD **i; // rbx
  _QWORD *v4; // rdx
  _QWORD **v5; // r14
  _QWORD **v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  void *v9; // rcx

  v1 = *(_QWORD ***)(a1 + 280);
  i = v1;
  while ( i )
  {
    v4 = *i;
    if ( ((unsigned __int8)*i & 1) != 0 )
    {
      break;
    }
LABEL_8:
    if ( !v4 )
    {
      goto LABEL_22;
    }
    for ( i = v1; ((unsigned __int8)*i & 1) == 0; i = (_QWORD **)*i )
    {
      if ( *i == v4 )
      {
        v5 = (_QWORD **)v4;
        *i = (_QWORD *)*v4;
        --*(_DWORD *)(a1 + 272);
        *v4 |= 0x8000000000000002uLL;
        goto LABEL_15;
      }
    }
    i = (_QWORD **)v4;
    v5 = 0LL;
LABEL_15:
    v6 = v5 + 6;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == v6 )
      {
        break;
      }
      if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
      {
        __fastfail(3u);
      }
      *v6 = v8;
      v8[1] = v6;
      ExFreePoolWithTag(v7 - 1, 'RPtT');
    }
    ExFreePoolWithTag(v5, 'RPtT');
  }
  for ( ++v1; (unsigned __int64)v1 < *(_QWORD *)(a1 + 280) + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 276) >> 5); ++v1 )
  {
    v4 = *v1;
    if ( ((unsigned __int8)*v1 & 1) == 0 )
    {
      goto LABEL_8;
    }
  }
LABEL_22:
  v9 = *(void **)(a1 + 280);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RPtT');
  }
}
