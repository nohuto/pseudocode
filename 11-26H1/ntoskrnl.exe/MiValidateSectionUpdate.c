/*
 * XREFs of MiValidateSectionUpdate
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SeReleaseImageValidationContext
 */

__int64 __fastcall MiValidateSectionUpdate(__int64 a1)
{
  int v2; // ecx
  unsigned __int64 i; // rbx
  signed __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  bool v8; // zf
  unsigned __int64 v9; // rax
  __int64 result; // rax
  unsigned __int64 v11; // rax
  int v12; // r14d

  v2 = *(_DWORD *)(a1 + 56);
  i = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 88);
  if ( v2 > 1 )
  {
    if ( v2 <= 3 )
    {
      i = v4 ^ (v4 ^ i) & 0xFFFFFFFFFFFFFFFCuLL;
    }
LABEL_9:
    *(_QWORD *)(a1 + 88) = v4;
    result = 0LL;
  }
  else
  {
    if ( i >> 3 > 0xFFFFFFFFFFFFFFFLL )
    {
      if ( v2 )
      {
        v5 = i & 0xFFFFFFFFFFFFFFFCuLL | 2;
      }
      else
      {
        v5 = i & 0xFFFFFFFFFFFFFFFCuLL | 1;
      }
    }
    else
    {
      v5 = 8 * i;
    }
    v6 = *(_QWORD *)(a1 + 96);
    v7 = v5 | 4;
    if ( *(char *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL) + 46LL) >= 0 )
    {
      v7 = v5;
    }
    for ( i = v7; ; i = i & 0xFFFFFFFFFFFFFFFCuLL | 2 )
    {
      while ( 1 )
      {
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 40), i, v4);
        v8 = v4 == v9;
        v4 = v9;
        if ( v8 )
        {
          goto LABEL_8;
        }
        v11 = v9 >> 3;
        if ( i >> 3 > 0xFFFFFFFFFFFFFFFLL )
        {
          break;
        }
        if ( v11 >= i >> 3 )
        {
          goto LABEL_23;
        }
      }
      if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      {
        break;
      }
      *(_QWORD *)(a1 + 88) = v4;
    }
    i &= 0xFFFFFFFFFFFFFFF8uLL;
    if ( qword_140F09BC0 )
    {
      v12 = guard_dispatch_icall_no_overrides(v4 & 0xFFFFFFFFFFFFFFF8uLL, i);
    }
    else
    {
      v12 = 0;
    }
    SeReleaseImageValidationContext((void *)i);
    if ( v12 >= 0 )
    {
LABEL_23:
      i = v4;
LABEL_8:
      v4 = i;
      goto LABEL_9;
    }
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 130;
    result = (unsigned int)v12;
    *(_QWORD *)(a1 + 88) = v4 & 0xFFFFFFFFFFFFFFF8uLL;
  }
  *(_QWORD *)(a1 + 80) = i;
  return result;
}
