/*
 * XREFs of SeCaptureUnicodeStringStructures
 * Callers:
 *     SepCaptureUnicodeStringArray
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall SeCaptureUnicodeStringStructures(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  SIZE_T v7; // rbx
  int v8; // edi
  char *Pool2; // rsi
  unsigned int i; // r15d
  __int64 v11; // rbx
  __int128 v13; // [rsp+28h] [rbp-40h]

  *a4 = 0LL;
  if ( !a1 && a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a1 )
  {
    return 0;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    *a4 = a1;
    return 0;
  }
  v7 = 16LL * a2;
  if ( is_mul_ok(0x10uLL, a2) )
  {
    v8 = 0;
  }
  else
  {
    v7 = -1LL;
    v8 = -1073741675;
  }
  if ( v8 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'sUeS');
    if ( Pool2 )
    {
      if ( v7 && (a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      for ( i = 0; i < a2; ++i )
      {
        v11 = 16LL * i;
        DWORD1(v13) = 0;
        LODWORD(v13) = RtlReadULongFromUser((unsigned int *)(v11 + a1));
        *((_QWORD *)&v13 + 1) = RtlReadULong64FromUser(a1 + (v11 | 8));
        *(_OWORD *)&Pool2[v11] = v13;
      }
      *a4 = Pool2;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v8;
}
