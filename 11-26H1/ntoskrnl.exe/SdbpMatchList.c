/*
 * XREFs of SdbpMatchList
 * Callers:
 *     SdbpCheckForMatch
 *     SdbpMatchAll
 *     SdbpMatchEquality
 *     SdbpMatchOne
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslFree
 *     SdbFindFirstTag
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbpFindMatcher
 *     SdbpIsSdbCapabilityPresent
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpMatchList(
        int *a1,
        _DWORD *a2,
        __int64 a3,
        _RTL_RUN_ONCE *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v11; // rbx
  unsigned int v12; // edi
  int v13; // esi
  int v14; // r13d
  unsigned int i; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // ebx
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  __int128 v21; // kr00_16
  unsigned int v22; // r14d
  int v23; // eax
  __int64 v25; // [rsp+20h] [rbp-50h]
  int v26; // [rsp+40h] [rbp-30h]
  int v27; // [rsp+44h] [rbp-2Ch] BYREF
  int v28; // [rsp+48h] [rbp-28h] BYREF
  int v29; // [rsp+4Ch] [rbp-24h]
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  __int128 v31; // [rsp+58h] [rbp-18h] BYREF

  v28 = 0;
  v11 = a3;
  v30 = 0LL;
  v27 = 0;
  a9 = 1;
  v12 = 0;
  v29 = 1;
  v13 = 0;
  v26 = 0;
  v14 = 0;
  v31 = 0LL;
  for ( i = SdbGetFirstChild((__int64)a4, a5); ; i = SdbGetNextChild((__int64)a4, a5, v22) )
  {
    v22 = i;
    if ( !i )
    {
      v12 = 1;
      v18 = 1;
      goto LABEL_30;
    }
    if ( SdbpFindMatcher(&v30, &v27, v11, (__int64)a4, i) )
    {
      break;
    }
    switch ( v27 )
    {
      case 2:
        v17 = 1;
LABEL_7:
        a9 = v17;
        goto LABEL_11;
      case 3:
        v17 = 0;
        goto LABEL_7;
      case 4:
        *(_DWORD *)(a6 + 80) = 1;
        break;
    }
LABEL_27:
    ;
  }
  LODWORD(v25) = v22;
  v12 = guard_dispatch_icall_no_overrides((__int64)&a9, v11, a4, a5, v25, a6, v30);
  v18 = 1;
  if ( !v12 )
  {
    goto LABEL_30;
  }
LABEL_11:
  ++v14;
  if ( (unsigned int)SdbFindFirstTag((__int64)a4, v22, 4099) )
  {
    a9 = a9 == 0;
  }
  FirstTag = SdbFindFirstTag((__int64)a4, v22, 24636);
  if ( FirstTag )
  {
    StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a4, FirstTag);
    SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v31);
    v21 = v31;
    if ( !(_QWORD)v31 && *((_QWORD *)&v31 + 1) )
    {
      v18 = 1;
      goto LABEL_33;
    }
    SdbpIsSdbCapabilityPresent(&v28, a3, v31);
    if ( (_QWORD)v21 && (_QWORD)v21 != *((_QWORD *)&v21 + 1) )
    {
      AslFree(v16, (void *)v21);
    }
    v13 = v26;
    v31 = 0LL;
    if ( v28 )
    {
      a9 = a9 == 0;
    }
  }
  if ( a8 )
  {
    if ( v13 && v29 != a9 )
    {
      v12 = 1;
      v18 = 0;
      goto LABEL_30;
    }
    v13 = 1;
    v26 = 1;
    v29 = a9;
    goto LABEL_26;
  }
  if ( a9 != a7 )
  {
LABEL_26:
    v11 = a3;
    goto LABEL_27;
  }
  v12 = 1;
  v18 = 1;
LABEL_30:
  if ( (_QWORD)v31 && (_QWORD)v31 != *((_QWORD *)&v31 + 1) )
  {
    AslFree(v16, (void *)v31);
  }
LABEL_33:
  if ( v12 == 1 )
  {
    v23 = a9;
    if ( a8 )
    {
      v23 = v18;
    }
    *a1 = v23;
    if ( a2 )
    {
      *a2 = v14;
    }
  }
  return v12;
}
